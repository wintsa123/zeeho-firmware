// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、X509_CRL_free、X509_get_issuer_name、FUN_001e44c8，操作全局量 LAB_001e4b0a、LAB_001e4a9a，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e4a24
// 地址：0x1e4a24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001e4a24(int param_1)

{
  X509 *a;
  int iVar1;
  int iVar2;
  int iVar3;
  X509_NAME *pXVar4;
  _STACK *st;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  X509_CRL *a_00;
  int iVar8;
  X509_CRL *local_40;
  X509_CRL *local_3c;
  X509_CRL *local_38;
  undefined4 local_34;
  X509_CRL *local_30;
  X509_CRL *local_2c [2];

  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 0xc);
  if (iVar5 << 0x1d < 0) {
    if (iVar5 << 0x1c < 0) {
      iVar5 = sk_num(*(_STACK **)(param_1 + 0x54));
      iVar5 = iVar5 + -1;
      if (iVar5 < 0) {
        return 1;
      }
    }
    else {
      if (*(int *)(param_1 + 0x7c) != 0) {
        return 1;
      }
      iVar5 = 0;
    }
    iVar8 = 0;
    do {
      *(int *)(param_1 + 0x60) = iVar8;
      local_40 = (X509_CRL *)0x0;
      a = sk_value(*(_STACK **)(param_1 + 0x54),iVar8);
      uVar7 = a->ex_flags;
      *(X509 **)(param_1 + 0x68) = a;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x78) = 0;
      if ((uVar7 & 0x400) == 0) {
        pcVar6 = *(code **)(param_1 + 0x30);
        iVar3 = 0;
        iVar1 = 0;
        if (pcVar6 == (code *)0x0) goto LAB_001e4b0a;
LAB_001e4a9a:
        iVar1 = (*pcVar6)(param_1,&local_40,a);
        if (iVar1 != 0) {
          *(X509_CRL **)(param_1 + 0x70) = local_40;
          iVar2 = (**(code **)(param_1 + 0x34))(param_1);
          iVar1 = iVar3;
          if (iVar2 == 0) {
            a_00 = (X509_CRL *)0x0;
          }
          else {
LAB_001e4ad2:
            a_00 = (X509_CRL *)0x0;
            while (iVar3 = (**(code **)(param_1 + 0x38))(param_1,local_40,a), iVar3 != 0) {
              do {
                X509_CRL_free(local_40);
                X509_CRL_free(a_00);
                iVar3 = *(int *)(param_1 + 0x78);
                local_40 = (X509_CRL *)0x0;
                if (iVar3 == iVar1) goto LAB_001e4bc0;
                if (iVar3 == 0x807f) {
                  X509_CRL_free((X509_CRL *)0x0);
                  X509_CRL_free((X509_CRL *)0x0);
                  *(undefined4 *)(param_1 + 0x70) = 0;
                  goto joined_r0x001e4c08;
                }
                pcVar6 = *(code **)(param_1 + 0x30);
                iVar1 = iVar3;
                if (pcVar6 != (code *)0x0) goto LAB_001e4a9a;
LAB_001e4b0a:
                local_3c = (X509_CRL *)0x0;
                local_38 = local_3c;
                local_30 = local_3c;
                local_2c[0] = local_3c;
                pXVar4 = X509_get_issuer_name(a);
                local_34 = *(undefined4 *)(param_1 + 0x78);
                iVar3 = FUN_001e44c8(param_1,&local_30,local_2c,&local_3c,&local_38,&local_34,
                                     *(undefined4 *)(param_1 + 0x10));
                if (iVar3 == 0) {
                  st = (_STACK *)(**(code **)(param_1 + 0x44))(param_1,pXVar4);
                  if ((st != (_STACK *)0x0) || (local_30 == (X509_CRL *)0x0)) {
                    FUN_001e44c8(param_1,&local_30,local_2c,&local_3c,&local_38,&local_34,st);
                    sk_pop_free(st,X509_CRL_free);
                    goto LAB_001e4b74;
                  }
                }
                else {
LAB_001e4b74:
                  if (local_30 == (X509_CRL *)0x0) goto LAB_001e4bc0;
                }
                a_00 = local_2c[0];
                *(X509_CRL **)(param_1 + 0x6c) = local_3c;
                *(X509_CRL **)(param_1 + 0x70) = local_30;
                *(X509_CRL **)(param_1 + 0x74) = local_38;
                *(undefined4 *)(param_1 + 0x78) = local_34;
                local_40 = local_30;
                iVar3 = (**(code **)(param_1 + 0x34))(param_1,local_30);
                if (iVar3 == 0) goto LAB_001e4ab6;
                if (a_00 == (X509_CRL *)0x0) goto LAB_001e4ad2;
                iVar3 = (**(code **)(param_1 + 0x34))(param_1,a_00);
                if ((iVar3 == 0) ||
                   (iVar3 = (**(code **)(param_1 + 0x38))(param_1,a_00,a), iVar3 == 0))
                goto LAB_001e4ab6;
              } while (iVar3 == 2);
            }
          }
LAB_001e4ab6:
          X509_CRL_free(local_40);
          X509_CRL_free(a_00);
          *(undefined4 *)(param_1 + 0x70) = 0;
          return 0;
        }
LAB_001e4bc0:
        *(undefined4 *)(param_1 + 100) = 3;
        iVar3 = (**(code **)(param_1 + 0x20))(0,param_1);
        X509_CRL_free(local_40);
        X509_CRL_free((X509_CRL *)0x0);
        *(undefined4 *)(param_1 + 0x70) = 0;
        if (iVar3 == 0) {
          return 0;
        }
      }
joined_r0x001e4c08:
      iVar8 = iVar8 + 1;
    } while (iVar8 <= iVar5);
  }
  return 1;
}
