// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、RAND_priv_bytes、BIO_set_flags、BIO_read、BIO_copy_next_retry，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c8e8
// 地址：0x7c8e8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007c8e8(BIO *param_1,void *param_2,uint param_3)

{
  int iVar1;
  byte local_19 [5];

  iVar1 = 0;
  if ((param_2 != (void *)0x0) && (iVar1 = 0, param_1->prev_bio != (bio_st *)0x0)) {
    BIO_clear_flags(param_1,0xf);
    iVar1 = RAND_priv_bytes(local_19,1);
    if (iVar1 < 1) {
      iVar1 = -1;
    }
    else {
      if ((int)(local_19[0] & 7) <= (int)param_3) {
        param_3 = local_19[0] & 7;
      }
      if ((local_19[0] & 7) == 0) {
        BIO_set_flags(param_1,9);
        iVar1 = -1;
      }
      else {
        iVar1 = BIO_read(param_1->prev_bio,param_2,param_3);
        if (iVar1 < 0) {
          BIO_copy_next_retry(param_1);
          return iVar1;
        }
      }
    }
  }
  return iVar1;
}
