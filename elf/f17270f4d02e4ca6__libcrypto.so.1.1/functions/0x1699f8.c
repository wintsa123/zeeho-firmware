// 功能：实现 X509v3_asid_validate_path：检查条件或比较数据并返回判断结果；调用 OPENSSL_sk_num、OPENSSL_sk_value、X509v3_asid_is_canonical、FUN_00168c20，操作全局量 LAB_00169518、LAB_00169366，根据条件分支处理，包含循环遍历。
// 名称：X509v3_asid_validate_path
// 地址：0x1699f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int X509v3_asid_validate_path(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int local_30;
  int local_2c;

  if (((((*(int *)(param_1 + 0x50) == 0) || (iVar3 = OPENSSL_sk_num(), iVar3 == 0)) ||
       (*(int *)(param_1 + 0x1c) == 0)) ||
      ((iVar3 = *(int *)(param_1 + 0x50), iVar3 == 0 || (iVar4 = OPENSSL_sk_num(iVar3), iVar4 < 1)))
      ) || (*(int *)(param_1 + 0x1c) == 0)) {
    *(undefined4 *)(param_1 + 0x60) = 1;
    return 0;
  }
  iVar4 = OPENSSL_sk_value(iVar3,0,0,param_4);
  puVar5 = *(undefined4 **)(iVar4 + 0xac);
  if (puVar5 == (undefined4 *)0x0) {
    return 1;
  }
  iVar6 = 1;
  iVar1 = X509v3_asid_is_canonical(puVar5);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0x29;
    *(int *)(param_1 + 100) = iVar4;
    iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = 1;
  }
  piVar8 = (int *)*puVar5;
  if (piVar8 == (int *)0x0) {
    iVar9 = 0;
    local_30 = 0;
  }
  else if (*piVar8 == 0) {
    local_30 = 1;
    iVar9 = 0;
  }
  else {
    if (*piVar8 != 1) {
      piVar8 = (int *)puVar5[1];
      iVar9 = 0;
      local_30 = 0;
      goto joined_r0x001692f4;
    }
    iVar9 = piVar8[1];
    local_30 = 0;
  }
  piVar8 = (int *)puVar5[1];
joined_r0x001692f4:
  if (piVar8 == (int *)0x0) {
    iVar7 = 0;
    local_2c = iVar7;
  }
  else if (*piVar8 == 0) {
    local_2c = 1;
    iVar7 = 0;
  }
  else if (*piVar8 == 1) {
    iVar7 = piVar8[1];
    local_2c = 0;
  }
  else {
    local_2c = 0;
    iVar7 = 0;
  }
  iVar2 = OPENSSL_sk_num(iVar3);
  if (1 < iVar2) {
    do {
      iVar4 = OPENSSL_sk_value(iVar3,iVar6);
      if (iVar4 == 0) goto LAB_00169518;
      if (*(int *)(iVar4 + 0xac) == 0) {
        if (iVar9 == 0 && iVar7 == 0) {
          iVar7 = 0;
          iVar9 = 0;
        }
        else {
          if (param_1 == 0) {
            return 0;
          }
          *(int *)(param_1 + 0x5c) = iVar6;
          *(undefined4 *)(param_1 + 0x60) = 0x2e;
          *(int *)(param_1 + 100) = iVar4;
          iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
          if (iVar1 == 0) {
            return 0;
          }
        }
      }
      else {
        iVar2 = X509v3_asid_is_canonical();
        if (iVar2 == 0) {
          if (param_1 == 0) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x60) = 0x29;
          *(int *)(param_1 + 0x5c) = iVar6;
          *(int *)(param_1 + 100) = iVar4;
          iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
          if (iVar1 == 0) {
            return 0;
          }
        }
        puVar5 = *(undefined4 **)(iVar4 + 0xac);
        piVar8 = (int *)*puVar5;
        if (piVar8 == (int *)0x0) {
          if (iVar9 == 0) goto LAB_00169366;
          if (param_1 == 0) {
            return 0;
          }
          *(undefined4 *)(param_1 + 0x60) = 0x2e;
          *(int *)(param_1 + 0x5c) = iVar6;
          *(int *)(param_1 + 100) = iVar4;
          iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
          if (iVar1 == 0) {
            return 0;
          }
          piVar8 = (int *)**(undefined4 **)(iVar4 + 0xac);
          if ((piVar8 != (int *)0x0) && (*piVar8 == 1)) {
            iVar9 = FUN_00168c20(piVar8[1],0);
            if (iVar9 != 0) goto LAB_001694fe;
            iVar9 = 0;
LAB_0016952c:
            *(undefined4 *)(param_1 + 0x60) = 0x2e;
            *(int *)(param_1 + 0x5c) = iVar6;
            *(int *)(param_1 + 100) = iVar4;
            iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
            if (iVar1 == 0) {
              return 0;
            }
            puVar5 = *(undefined4 **)(iVar4 + 0xac);
            local_30 = 0;
            goto LAB_00169366;
          }
          iVar9 = 0;
          piVar8 = (int *)(*(undefined4 **)(iVar4 + 0xac))[1];
          local_30 = iVar9;
          if (piVar8 != (int *)0x0) goto LAB_0016936c;
LAB_0016944a:
          if (iVar7 != 0) {
            if (param_1 == 0) {
              return 0;
            }
            *(undefined4 *)(param_1 + 0x60) = 0x2e;
            *(int *)(param_1 + 0x5c) = iVar6;
            *(int *)(param_1 + 100) = iVar4;
            iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
            if (iVar1 == 0) {
              return 0;
            }
            piVar8 = *(int **)(*(int *)(iVar4 + 0xac) + 4);
            if (piVar8 == (int *)0x0) {
              iVar7 = 0;
              local_2c = 0;
            }
            else if (*piVar8 == 1) {
              iVar7 = FUN_00168c20(piVar8[1],0);
              if (iVar7 != 0) goto LAB_00169510;
              iVar7 = 0;
LAB_00169554:
              *(undefined4 *)(param_1 + 0x60) = 0x2e;
              *(int *)(param_1 + 0x5c) = iVar6;
              *(int *)(param_1 + 100) = iVar4;
              iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
              if (iVar1 == 0) {
                return 0;
              }
              local_2c = 0;
            }
            else {
              iVar7 = 0;
              local_2c = 0;
            }
          }
        }
        else {
          if (*piVar8 == 1) {
            if (local_30 == 0) {
              iVar2 = FUN_00168c20(piVar8[1],iVar9);
              if (iVar2 == 0) {
                if (param_1 == 0) {
                  return 0;
                }
                goto LAB_0016952c;
              }
LAB_001694fe:
              puVar5 = *(undefined4 **)(iVar4 + 0xac);
              piVar8 = (int *)*puVar5;
            }
            iVar9 = piVar8[1];
            local_30 = 0;
          }
LAB_00169366:
          piVar8 = (int *)puVar5[1];
          if (piVar8 == (int *)0x0) goto LAB_0016944a;
LAB_0016936c:
          if (*piVar8 != 1) goto LAB_00169374;
          if (local_2c == 0) {
            iVar2 = FUN_00168c20(piVar8[1],iVar7);
            if (iVar2 == 0) {
              if (param_1 == 0) {
                return 0;
              }
              goto LAB_00169554;
            }
LAB_00169510:
            piVar8 = *(int **)(*(int *)(iVar4 + 0xac) + 4);
          }
          local_2c = 0;
          iVar7 = piVar8[1];
        }
      }
LAB_00169374:
      iVar6 = iVar6 + 1;
      iVar2 = OPENSSL_sk_num(iVar3);
    } while (iVar6 < iVar2);
  }
  if (iVar4 != 0) {
    puVar5 = *(undefined4 **)(iVar4 + 0xac);
    if (puVar5 == (undefined4 *)0x0) {
      return iVar1;
    }
    if (((int *)*puVar5 != (int *)0x0) && (*(int *)*puVar5 == 0)) {
      if (param_1 == 0) {
        return 0;
      }
      *(int *)(param_1 + 0x5c) = iVar6;
      *(int *)(param_1 + 100) = iVar4;
      *(undefined4 *)(param_1 + 0x60) = 0x2e;
      iVar1 = (**(code **)(param_1 + 0x1c))(0,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      puVar5 = *(undefined4 **)(iVar4 + 0xac);
    }
    if ((int *)puVar5[1] == (int *)0x0) {
      return iVar1;
    }
    if (*(int *)puVar5[1] != 0) {
      return iVar1;
    }
    if (param_1 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x5c) = iVar6;
    *(int *)(param_1 + 100) = iVar4;
    *(undefined4 *)(param_1 + 0x60) = 0x2e;
                    /* WARNING: Could not recover jumptable at 0x001693ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar3 = (**(code **)(param_1 + 0x1c))(0,param_1);
    return iVar3;
  }
LAB_00169518:
  if (param_1 == 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x60) = 1;
  return 0;
}
