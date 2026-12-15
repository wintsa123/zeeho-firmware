// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_set_flags、ERR_put_error，使用字符串 "crypto/bio/bss_bio.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007e5c0
// 地址：0x7e5c0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0007e5c0(BIO *param_1,undefined4 *param_2)

{
  int iVar1;
  char *pcVar2;
  bio_st *pbVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;

  BIO_clear_flags(param_1,0xf);
  iVar1 = 0;
  if (param_1->shutdown != 0) {
    pbVar3 = param_1->next_bio;
    pbVar3->retry_reason = 0;
    if (pbVar3->callback == (_func_745 *)0x0) {
      pcVar4 = pbVar3->cb_arg;
      pcVar6 = (char *)pbVar3->shutdown;
      if (pcVar4 == pcVar6) {
        BIO_set_flags(param_1,10);
        iVar1 = -1;
      }
      else {
        pcVar2 = (char *)pbVar3->init;
        pcVar5 = pcVar4 + (int)pcVar2;
        if (pcVar5 < pcVar6) {
          pcVar2 = pcVar2 + (int)pcVar6;
        }
        else {
          pcVar5 = pcVar5 + -(int)pcVar6;
        }
        if (pcVar6 < pcVar2) {
          pcVar4 = pcVar5;
        }
        iVar1 = (int)pcVar6 - (int)pcVar4;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = pcVar5 + pbVar3->flags;
        }
      }
    }
    else {
      ERR_put_error(0x20,0x7a,0x7c,"crypto/bio/bss_bio.c",0x16d);
      iVar1 = -1;
    }
  }
  return iVar1;
}
