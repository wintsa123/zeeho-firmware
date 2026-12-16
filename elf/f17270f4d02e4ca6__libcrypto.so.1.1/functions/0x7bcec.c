// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、memcpy、BIO_read、BIO_copy_next_retry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007bcec
// 地址：0x7bcec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

size_t FUN_0007bcec(BIO *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  bio_st *pbVar2;
  size_t sVar3;
  size_t len;
  size_t __n;
  bool bVar4;

  if (param_2 == (void *)0x0) {
    return 0;
  }
  pbVar2 = param_1->next_bio;
  if (pbVar2 == (bio_st *)0x0) {
    return 0;
  }
  if (param_1->prev_bio == (bio_st *)0x0) {
    return 0;
  }
  BIO_clear_flags(param_1,0xf);
  sVar1 = pbVar2->init;
  sVar3 = 0;
  while( true ) {
    len = param_3;
    if (sVar1 != 0) {
      __n = param_3;
      if ((int)sVar1 <= (int)param_3) {
        __n = sVar1;
      }
      memcpy(param_2,pbVar2->cb_arg + pbVar2->shutdown,__n);
      sVar3 = sVar3 + __n;
      param_2 = (void *)((int)param_2 + __n);
      len = param_3 - __n;
      pbVar2->shutdown = pbVar2->shutdown + __n;
      pbVar2->init = pbVar2->init - __n;
      if ((int)param_3 <= (int)sVar1) {
        return sVar3;
      }
    }
    if ((int)pbVar2->method < (int)len) {
      do {
        sVar1 = BIO_read(param_1->prev_bio,param_2,len);
        param_2 = (void *)((int)param_2 + sVar1);
        if ((int)sVar1 < 1) {
          BIO_copy_next_retry(param_1);
          if (sVar1 == 0 || 0 < (int)sVar3) {
            sVar1 = sVar3;
          }
          return sVar1;
        }
        bVar4 = len != sVar1;
        sVar3 = sVar3 + sVar1;
        len = len - sVar1;
      } while (bVar4);
      return sVar3;
    }
    sVar1 = BIO_read(param_1->prev_bio,pbVar2->cb_arg,(int)pbVar2->method);
    if ((int)sVar1 < 1) break;
    pbVar2->init = sVar1;
    pbVar2->shutdown = 0;
    param_3 = len;
  }
  BIO_copy_next_retry(param_1);
  if (0 < (int)sVar3 || sVar1 == 0) {
    sVar1 = sVar3;
  }
  return sVar1;
}
