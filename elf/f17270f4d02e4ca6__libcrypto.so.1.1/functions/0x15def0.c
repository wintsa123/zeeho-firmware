// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509_get0_pubkey、FUN_0015de10、X509_verify，操作全局量 LAB_0015df8a、LAB_0015dff4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0015def0
// 地址：0x15def0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0015def0(int param_1)

{
  int iVar1;
  X509 *a;
  int iVar2;
  X509 *pXVar3;
  EVP_PKEY *r;
  undefined4 uVar4;
  int iVar5;
  X509 *pXVar6;

  iVar1 = OPENSSL_sk_num(*(undefined4 *)(param_1 + 0x50));
  iVar5 = iVar1 + -1;
  a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar5);
  if (*(int *)(param_1 + 0x84) != 0) {
    pXVar6 = (X509 *)0x0;
    goto LAB_0015df8a;
  }
  iVar2 = (**(code **)(param_1 + 0x24))(param_1,a,a);
  if (iVar2 == 0) {
    if ((*(uint *)(*(int *)(param_1 + 0x10) + 0xc) & 0x80000) != 0) goto LAB_0015dff4;
    if (iVar5 < 1) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      if (a == (X509 *)0x0) {
        a = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),0);
      }
      *(X509 **)(param_1 + 100) = a;
      *(undefined4 *)(param_1 + 0x60) = 0x15;
                    /* WARNING: Could not recover jumptable at 0x0015e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (**(code **)(param_1 + 0x1c))(0,param_1);
      return uVar4;
    }
    iVar1 = iVar1 + -2;
    *(int *)(param_1 + 0x5c) = iVar1;
    pXVar3 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1);
    pXVar6 = a;
    a = pXVar3;
    if (-1 < iVar1) goto LAB_0015dfba;
  }
  else {
    iVar1 = iVar5;
    if (-1 < iVar5) {
      do {
        iVar5 = iVar1;
        if (*(int *)(*(int *)(param_1 + 0x10) + 0xc) << 0x11 < 0) {
          r = (EVP_PKEY *)X509_get0_pubkey(a);
          pXVar6 = a;
          if (r == (EVP_PKEY *)0x0) goto LAB_0015df62;
          goto LAB_0015dfd0;
        }
LAB_0015dff4:
        pXVar6 = a;
LAB_0015df8a:
        iVar1 = FUN_0015de10(param_1,a,iVar5);
        if (iVar1 == 0) {
          return 0;
        }
        *(X509 **)(param_1 + 0x68) = pXVar6;
        *(X509 **)(param_1 + 100) = a;
        *(int *)(param_1 + 0x5c) = iVar5;
        iVar1 = (**(code **)(param_1 + 0x1c))(1,param_1);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = iVar5 + -1;
        if (iVar1 < 0) {
          return 1;
        }
        pXVar3 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1);
        pXVar6 = a;
        a = pXVar3;
LAB_0015dfba:
        if (pXVar6 != a) {
          r = (EVP_PKEY *)X509_get0_pubkey(pXVar6);
          if (r != (EVP_PKEY *)0x0) goto code_r0x0015dfca;
LAB_0015df62:
          *(int *)(param_1 + 0x5c) = iVar5;
          pXVar3 = pXVar6;
          if (pXVar6 == (X509 *)0x0) {
            pXVar3 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar5);
          }
          *(X509 **)(param_1 + 100) = pXVar3;
          *(undefined4 *)(param_1 + 0x60) = 6;
          iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
          iVar5 = iVar1;
          goto joined_r0x0015df7e;
        }
        a = pXVar6;
      } while( true );
    }
  }
  return 1;
code_r0x0015dfca:
LAB_0015dfd0:
  iVar2 = X509_verify(a,r);
  iVar5 = iVar1;
  if (iVar2 < 1) {
    *(int *)(param_1 + 0x5c) = iVar1;
    pXVar3 = a;
    if (a == (X509 *)0x0) {
      pXVar3 = (X509 *)OPENSSL_sk_value(*(undefined4 *)(param_1 + 0x50),iVar1);
    }
    *(X509 **)(param_1 + 100) = pXVar3;
    *(undefined4 *)(param_1 + 0x60) = 7;
    iVar2 = (**(code **)(param_1 + 0x1c))(0,param_1);
joined_r0x0015df7e:
    if (iVar2 == 0) {
      return 0;
    }
  }
  goto LAB_0015df8a;
}
