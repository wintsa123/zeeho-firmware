// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_check_email、OPENSSL_sk_value、X509_check_ip、OPENSSL_sk_num、CRYPTO_free，操作全局量 LAB_0015dc72、LAB_0015dcbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015dc14
// 地址：0x15dc14
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_0015dc14(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar5 = *(int *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 4);
  if (*(int *)(iVar5 + 0x24) == 0) {
LAB_0015dc72:
    if ((*(int *)(iVar5 + 0x30) != 0) &&
       (iVar2 = X509_check_email(uVar7,*(int *)(iVar5 + 0x30),*(undefined4 *)(iVar5 + 0x34),0),
       iVar2 < 1)) {
      iVar2 = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      if (iVar2 == 0) {
        iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
      }
      *(int *)(param_1 + 100) = iVar2;
      *(undefined4 *)(param_1 + 0x60) = 0x3f;
      iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
      if (iVar2 == 0) goto LAB_0015dcbc;
    }
    if ((*(int *)(iVar5 + 0x38) != 0) &&
       (iVar5 = X509_check_ip(uVar7,*(int *)(iVar5 + 0x38),*(undefined4 *)(iVar5 + 0x3c),0),
       iVar5 < 1)) {
      iVar5 = *(int *)(param_1 + 4);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      if (iVar5 == 0) {
        iVar5 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
      }
      *(int *)(param_1 + 100) = iVar5;
      *(undefined4 *)(param_1 + 0x60) = 0x40;
      iVar5 = (**(code **)(param_1 + 0x1c))(0,param_1);
      return iVar5 != 0;
    }
    bVar1 = true;
  }
  else {
    iVar2 = OPENSSL_sk_num();
    if (*(void **)(iVar5 + 0x2c) != (void *)0x0) {
      CRYPTO_free(*(void **)(iVar5 + 0x2c));
      *(undefined4 *)(iVar5 + 0x2c) = 0;
    }
    if (iVar2 < 1) {
      if (iVar2 == 0) goto LAB_0015dc72;
    }
    else {
      iVar6 = 0;
      do {
        uVar3 = OPENSSL_sk_value(*(undefined4 *)(iVar5 + 0x24),iVar6);
        iVar6 = iVar6 + 1;
        iVar4 = X509_check_host(uVar7,uVar3,0,*(undefined4 *)(iVar5 + 0x28),iVar5 + 0x2c);
        if (0 < iVar4) goto LAB_0015dc72;
      } while (iVar2 != iVar6);
    }
    iVar2 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x5c) = 0;
    if (iVar2 == 0) {
      iVar2 = OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50));
    }
    *(int *)(param_1 + 100) = iVar2;
    *(undefined4 *)(param_1 + 0x60) = 0x3e;
    iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
    if (iVar2 != 0) goto LAB_0015dc72;
LAB_0015dcbc:
    bVar1 = false;
  }
  return bVar1;
}
