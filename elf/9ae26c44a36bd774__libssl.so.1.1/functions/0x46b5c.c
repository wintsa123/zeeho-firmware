// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、FUN_00051e64、FUN_00051608、FUN_00046938、ERR_put_error，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_000469a8，根据条件分支处理。
// 名称：FUN_00046b5c
// 地址：0x46b5c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00046b5c(SSL *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  X509 *local_18;
  EVP_PKEY *local_14;

  if (param_1->init_msg != (void *)0x7) {
    FUN_00042048(param_1,0x50,0x251,0x44);
    return 0;
  }
  local_18 = (X509 *)0x0;
  local_14 = (EVP_PKEY *)0x0;
  if (param_2 == 3) {
    pcVar3 = *(code **)(param_1[2].error + 0xe8);
    if (pcVar3 != (code *)0x0) {
      iVar1 = (*pcVar3)(param_1,*(undefined4 *)(param_1[2].error + 0xec));
      if (iVar1 < 0) {
        param_1->bbio = (BIO *)0x4;
        return 3;
      }
      if (iVar1 == 0) {
        FUN_00042048(param_1,0x50,0x168,0xea,"ssl/statem/statem_clnt.c",0xd82);
        return 0;
      }
      param_1->bbio = (BIO *)0x1;
    }
    iVar1 = FUN_00051e64(param_1,0);
    if (((iVar1 == 0) || (*(int *)(param_1->mac_flags + 0x260) == 0)) ||
       (((*(uint *)(param_1[2].error + 0x10) & 0x30001) != 0 &&
        (iVar1 = FUN_00051608(param_1,0,0,0,0xfffffffe), iVar1 == 0)))) goto LAB_000469a8;
LAB_00046a64:
    iVar1 = param_1[3].client_version;
    goto joined_r0x00046a6a;
  }
  if (param_2 != 4) {
    FUN_00042048(param_1,0x50,0x168,0x44,"ssl/statem/statem_clnt.c",0xdc1);
    return 0;
  }
LAB_000469a8:
  iVar1 = FUN_00046938(param_1,&local_18,&local_14);
  if (iVar1 < 0) {
    param_1->bbio = (BIO *)0x4;
    return 4;
  }
  param_1->bbio = (BIO *)0x1;
  if (iVar1 == 1) {
    if ((local_14 == (EVP_PKEY *)0x0) || (local_18 == (X509 *)0x0)) {
      ERR_put_error(0x14,0x168,0x6a,"ssl/statem/statem_clnt.c",0xda5);
    }
    else {
      iVar1 = SSL_use_certificate(param_1,local_18);
      if ((iVar1 != 0) && (iVar1 = SSL_use_PrivateKey(param_1,local_14), iVar1 != 0)) {
        X509_free(local_18);
        EVP_PKEY_free(local_14);
        goto LAB_00046a9c;
      }
    }
    X509_free(local_18);
    EVP_PKEY_free(local_14);
    iVar1 = param_1->mac_flags;
  }
  else {
    X509_free(local_18);
    EVP_PKEY_free(local_14);
    if (iVar1 != 0) {
LAB_00046a9c:
      iVar2 = FUN_00051e64(param_1,0);
      iVar1 = param_1->mac_flags;
      if ((iVar2 == 0) || (*(int *)(iVar1 + 0x260) == 0)) goto LAB_000469d2;
      if (((*(uint *)(param_1[2].error + 0x10) & 0x30001) == 0) ||
         (iVar1 = FUN_00051608(param_1,0,0,0,0xfffffffe), iVar1 != 0)) goto LAB_00046a64;
    }
    iVar1 = param_1->mac_flags;
  }
LAB_000469d2:
  if (param_1->version == 0x300) {
    *(undefined4 *)(iVar1 + 0x218) = 0;
    FUN_0002d560(param_1,1,0x29);
    return 2;
  }
  *(undefined4 *)(iVar1 + 0x218) = 2;
  iVar1 = FUN_0002b418(param_1,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = param_1[3].client_version;
joined_r0x00046a6a:
  if (iVar1 == 4) {
    return 1;
  }
  return 2;
}
