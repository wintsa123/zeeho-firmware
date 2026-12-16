// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、X509_cmp_time、X509_get_pubkey、X509_verify，操作全局量 LAB_001e43f0、LAB_001e4400，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e434c
// 地址：0x1e434c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e434c(int param_1)

{
  int iVar1;
  X509 *x;
  int iVar2;
  EVP_PKEY *r;
  undefined4 uVar3;
  X509 *a;
  int iVar4;
  X509 *pXVar5;
  uint uVar6;
  time_t *t;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x20);
  iVar1 = sk_num(*(_STACK **)(param_1 + 0x54));
  iVar4 = iVar1 + -1;
  *(int *)(param_1 + 0x60) = iVar4;
  x = sk_value(*(_STACK **)(param_1 + 0x54),iVar4);
  iVar2 = (**(code **)(param_1 + 0x28))(param_1,x,x);
  if (iVar2 != 0) {
    a = x;
    goto LAB_001e43f0;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  uVar6 = *(uint *)(iVar2 + 0xc);
  if (-1 < (int)(uVar6 << 0xc)) {
    if (iVar4 < 1) {
      *(undefined4 *)(param_1 + 100) = 0x15;
      *(X509 **)(param_1 + 0x68) = x;
                    /* WARNING: Could not recover jumptable at 0x001e443c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)(0,param_1);
      return uVar3;
    }
    iVar4 = iVar1 + -2;
    *(int *)(param_1 + 0x60) = iVar4;
    a = sk_value(*(_STACK **)(param_1 + 0x54),iVar4);
    goto LAB_001e43f0;
  }
  pXVar5 = x;
  do {
    t = (time_t *)0x0;
    if ((uVar6 & 2) != 0) {
      t = (time_t *)(iVar2 + 4);
    }
    iVar1 = X509_cmp_time(x->cert_info->validity->notBefore,t);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 100) = 0xd;
      *(X509 **)(param_1 + 0x68) = x;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
joined_r0x001e43ae:
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (0 < iVar1) {
      *(undefined4 *)(param_1 + 100) = 9;
      *(X509 **)(param_1 + 0x68) = x;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      goto joined_r0x001e43ae;
    }
    iVar1 = X509_cmp_time(x->cert_info->validity->notAfter,t);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 100) = 0xe;
      *(X509 **)(param_1 + 0x68) = x;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
joined_r0x001e4496:
      if (iVar1 == 0) {
        return 0;
      }
    }
    else if (iVar1 < 0) {
      *(undefined4 *)(param_1 + 100) = 10;
      *(X509 **)(param_1 + 0x68) = x;
      iVar1 = (**(code **)(param_1 + 0x20))(0,param_1);
      goto joined_r0x001e4496;
    }
    *(X509 **)(param_1 + 0x6c) = pXVar5;
    *(X509 **)(param_1 + 0x68) = x;
    iVar1 = (*UNRECOVERED_JUMPTABLE)(1,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar4 = iVar4 + -1;
    if (iVar4 < 0) {
      return 1;
    }
    a = sk_value(*(_STACK **)(param_1 + 0x54),iVar4);
LAB_001e43f0:
    if (iVar4 < 0) {
      return 1;
    }
    iVar1 = a->valid;
    *(int *)(param_1 + 0x60) = iVar4;
    if (iVar1 == 0) {
      if (a != x) {
LAB_001e4400:
        r = X509_get_pubkey(x);
        if (r == (EVP_PKEY *)0x0) {
          *(undefined4 *)(param_1 + 100) = 6;
          *(X509 **)(param_1 + 0x68) = x;
          iVar1 = (*UNRECOVERED_JUMPTABLE)(0,param_1);
          if (iVar1 == 0) {
            return 0;
          }
        }
        else {
          iVar1 = X509_verify(a,r);
          if (iVar1 < 1) {
            *(undefined4 *)(param_1 + 100) = 7;
            *(X509 **)(param_1 + 0x68) = a;
            iVar1 = (*UNRECOVERED_JUMPTABLE)(0,param_1);
            if (iVar1 == 0) {
              EVP_PKEY_free(r);
              return 0;
            }
          }
        }
        EVP_PKEY_free(r);
        goto LAB_001e441e;
      }
      iVar2 = *(int *)(param_1 + 0x14);
      uVar6 = *(uint *)(iVar2 + 0xc);
      if ((int)(uVar6 << 0x11) < 0) goto LAB_001e4400;
    }
    else {
LAB_001e441e:
      iVar2 = *(int *)(param_1 + 0x14);
      uVar6 = *(uint *)(iVar2 + 0xc);
    }
    a->valid = 1;
    pXVar5 = x;
    x = a;
  } while( true );
}
