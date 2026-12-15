// 功能：实现 X509v3_addr_validate_path：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509v3_addr_is_canonical、OPENSSL_sk_set_cmp_func、OPENSSL_sk_dup，使用字符串 "crypto/x509v3/v3_addr.c"，并访问全局量 LAB_00166776，根据条件分支处理。
// 名称：X509v3_addr_validate_path
// 地址：0x167380
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509v3_addr_validate_path(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  int local_34;

  if (((((*(int *)(param_1 + 0x50) == 0) || (iVar6 = OPENSSL_sk_num(), iVar6 == 0)) ||
       (*(int *)(param_1 + 0x1c) == 0)) ||
      ((iVar6 = *(int *)(param_1 + 0x50), iVar6 == 0 || (iVar7 = OPENSSL_sk_num(iVar6), iVar7 < 1)))
      ) || (*(int *)(param_1 + 0x1c) == 0)) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    return 0;
  }
  iVar7 = OPENSSL_sk_value(iVar6,0,0,param_4);
  iVar2 = *(int *)(iVar7 + 0xa8);
  if (iVar2 == 0) {
    local_34 = 1;
    iVar2 = 0;
    goto LAB_00166776;
  }
  iVar9 = 1;
  iVar1 = X509v3_addr_is_canonical(iVar2);
  if (iVar1 == 0) {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x60) = 0x29;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(int *)(param_1 + 100) = iVar7;
      local_34 = (**(code **)(param_1 + 0x1c))(0,param_1);
      if (local_34 != 0) {
        OPENSSL_sk_set_cmp_func(iVar2,&LAB_00164c94_1);
        iVar2 = OPENSSL_sk_dup(iVar2);
        if (iVar2 == 0) {
          ERR_put_error(0x22,0xa6,0x41,"crypto/x509v3/v3_addr.c",0x4bb);
          goto LAB_001668b8;
        }
        goto LAB_0016661a;
      }
    }
  }
  else {
    OPENSSL_sk_set_cmp_func(iVar2,&LAB_00164c94_1);
    iVar2 = OPENSSL_sk_dup(iVar2);
    if (iVar2 != 0) {
      local_34 = 1;
LAB_0016661a:
      uVar11 = OPENSSL_sk_num(iVar6);
      iVar1 = (int)((ulonglong)uVar11 >> 0x20);
      if (1 < (int)uVar11) {
        do {
          iVar7 = OPENSSL_sk_value(iVar6,iVar9);
          iVar1 = X509v3_addr_is_canonical(*(undefined4 *)(iVar7 + 0xa8));
          if (iVar1 == 0) {
            if (param_1 == 0) {
LAB_00166864:
              local_34 = param_1;
            }
            else {
              *(undefined4 *)(param_1 + 0x60) = 0x29;
              *(int *)(param_1 + 0x5c) = iVar9;
              *(int *)(param_1 + 100) = iVar7;
              local_34 = (**(code **)(param_1 + 0x1c))(0,param_1);
              if (local_34 != 0) goto LAB_00166664;
            }
            goto LAB_00166776;
          }
LAB_00166664:
          if (*(int *)(iVar7 + 0xa8) == 0) {
            iVar1 = 0;
            do {
              iVar3 = OPENSSL_sk_num(iVar2);
              if (iVar3 <= iVar1) goto LAB_001666e0;
              iVar3 = OPENSSL_sk_value(iVar2,iVar1);
              iVar1 = iVar1 + 1;
            } while (**(int **)(iVar3 + 4) == 0);
            if (param_1 == 0) goto LAB_00166864;
            *(undefined4 *)(param_1 + 0x60) = 0x2e;
            *(int *)(param_1 + 0x5c) = iVar9;
LAB_001666d0:
            *(int *)(param_1 + 100) = iVar7;
            local_34 = (**(code **)(param_1 + 0x1c))(0,param_1);
            if (local_34 == 0) goto LAB_00166776;
          }
          else {
            OPENSSL_sk_set_cmp_func(*(int *)(iVar7 + 0xa8),&LAB_00164c94_1);
            for (iVar1 = 0; iVar3 = OPENSSL_sk_num(iVar2), iVar1 < iVar3; iVar1 = iVar1 + 1) {
              iVar3 = OPENSSL_sk_value(iVar2,iVar1);
              uVar4 = OPENSSL_sk_find(*(undefined4 *)(iVar7 + 0xa8),iVar3);
              iVar5 = OPENSSL_sk_value(*(undefined4 *)(iVar7 + 0xa8),uVar4);
              if (iVar5 == 0) {
                if (**(int **)(iVar3 + 4) == 1) {
                  if (param_1 == 0) goto LAB_00166864;
                  *(int *)(param_1 + 0x5c) = iVar9;
                  *(undefined4 *)(param_1 + 0x60) = 0x2e;
                  goto LAB_001666d0;
                }
              }
              else if (**(int **)(iVar5 + 4) == 1) {
                if (**(int **)(iVar3 + 4) != 0) {
                  iVar8 = (*(int **)(iVar3 + 4))[1];
                  iVar10 = (*(int **)(iVar5 + 4))[1];
                  X509v3_addr_get_afi(iVar3);
                  if ((iVar10 != iVar8 && iVar8 != 0) &&
                     ((iVar10 == 0 || (iVar3 = FUN_001655a0(iVar10), iVar3 == 0)))) {
                    if (param_1 != 0) {
                      *(undefined4 *)(param_1 + 0x60) = 0x2e;
                      *(int *)(param_1 + 0x5c) = iVar9;
                      *(int *)(param_1 + 100) = iVar7;
                      local_34 = (**(code **)(param_1 + 0x1c))(0,param_1);
                      if (local_34 != 0) goto LAB_00166682;
                      goto LAB_00166776;
                    }
                    goto LAB_00166864;
                  }
                }
                OPENSSL_sk_set(iVar2,iVar1,iVar5);
              }
LAB_00166682:
            }
          }
LAB_001666e0:
          iVar9 = iVar9 + 1;
          uVar11 = OPENSSL_sk_num(iVar6);
          iVar1 = (int)((ulonglong)uVar11 >> 0x20);
        } while (iVar9 < (int)uVar11);
      }
      iVar6 = *(int *)(iVar7 + 0xa8);
      if (iVar6 != 0) {
        iVar3 = 0;
        if (param_1 == 0) {
          iVar1 = 0;
          while( true ) {
            iVar6 = OPENSSL_sk_num(iVar6);
            if (iVar6 <= iVar1) break;
            iVar6 = OPENSSL_sk_value(*(undefined4 *)(iVar7 + 0xa8),iVar1);
            if ((**(int **)(iVar6 + 4) == 0) && (iVar6 = OPENSSL_sk_find(iVar2,iVar6), -1 < iVar6))
            {
              local_34 = 0;
              break;
            }
            iVar6 = *(int *)(iVar7 + 0xa8);
            iVar1 = iVar1 + 1;
          }
        }
        else {
          while( true ) {
            iVar6 = OPENSSL_sk_num(iVar6,iVar1);
            if (iVar6 <= iVar3) break;
            uVar11 = OPENSSL_sk_value(*(undefined4 *)(iVar7 + 0xa8),iVar3);
            iVar1 = (int)((ulonglong)uVar11 >> 0x20);
            if (**(int **)((int)uVar11 + 4) == 0) {
              iVar6 = OPENSSL_sk_find(iVar2,(int)uVar11);
              iVar1 = param_1;
              if (-1 < iVar6) {
                *(int *)(param_1 + 0x5c) = iVar9;
                *(undefined4 *)(param_1 + 0x60) = 0x2e;
                *(int *)(param_1 + 100) = iVar7;
                uVar11 = (**(code **)(param_1 + 0x1c))(0);
                iVar1 = (int)((ulonglong)uVar11 >> 0x20);
                local_34 = (int)uVar11;
                if (local_34 == 0) break;
              }
            }
            iVar6 = *(int *)(iVar7 + 0xa8);
            iVar3 = iVar3 + 1;
          }
        }
      }
      goto LAB_00166776;
    }
    ERR_put_error(0x22,0xa6,0x41,"crypto/x509v3/v3_addr.c",0x4bb);
    if (param_1 != 0) {
LAB_001668b8:
      local_34 = 0;
      iVar2 = 0;
      *(undefined4 *)(param_1 + 0x60) = 0x11;
      goto LAB_00166776;
    }
  }
  local_34 = 0;
  iVar2 = 0;
LAB_00166776:
  OPENSSL_sk_free(iVar2);
  return local_34;
}
