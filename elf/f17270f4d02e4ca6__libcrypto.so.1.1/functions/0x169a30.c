// 功能：实现 X509v3_asid_validate_resource_set：检查条件或比较数据并返回判断结果；调用 block、OPENSSL_sk_num、X509v3_asid_inherits、OPENSSL_sk_value、X509v3_asid_is_canonical，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：X509v3_asid_validate_resource_set
// 地址：0x169a30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001693b8) */
/* WARNING: Removing unreachable block (ram,0x00169454) */
/* WARNING: Removing unreachable block (ram,0x0016946c) */
/* WARNING: Removing unreachable block (ram,0x0016947c) */
/* WARNING: Removing unreachable block (ram,0x00169576) */
/* WARNING: Removing unreachable block (ram,0x0016957e) */
/* WARNING: Removing unreachable block (ram,0x0016958e) */
/* WARNING: Removing unreachable block (ram,0x0016959e) */
/* WARNING: Removing unreachable block (ram,0x00169554) */
/* WARNING: Removing unreachable block (ram,0x0016956c) */
/* WARNING: Removing unreachable block (ram,0x001693f8) */
/* WARNING: Removing unreachable block (ram,0x0016940a) */
/* WARNING: Removing unreachable block (ram,0x001693ce) */
/* WARNING: Removing unreachable block (ram,0x00169340) */
/* WARNING: Removing unreachable block (ram,0x00169398) */
/* WARNING: Removing unreachable block (ram,0x001693aa) */
/* WARNING: Removing unreachable block (ram,0x0016951e) */
/* WARNING: Removing unreachable block (ram,0x00169416) */
/* WARNING: Removing unreachable block (ram,0x0016942e) */
/* WARNING: Removing unreachable block (ram,0x00169582) */
/* WARNING: Removing unreachable block (ram,0x001695a0) */
/* WARNING: Removing unreachable block (ram,0x0016952c) */
/* WARNING: Removing unreachable block (ram,0x00169544) */
/* WARNING: Removing unreachable block (ram,0x0016958a) */
/* WARNING: Removing unreachable block (ram,0x00169440) */

undefined4 X509v3_asid_validate_resource_set(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iStack_2c;

  if (param_2 == (undefined4 *)0x0) {
    return 1;
  }
  if ((((param_1 == 0) || (iVar4 = OPENSSL_sk_num(), iVar4 == 0)) ||
      ((param_3 == 0 && (iVar4 = X509v3_asid_inherits(param_2), iVar4 != 0)))) ||
     (iVar4 = OPENSSL_sk_num(param_1), iVar4 < 1)) {
    return 0;
  }
  iVar6 = 0;
  iVar4 = 0;
  if (param_2 == (undefined4 *)0x0) {
    iVar4 = OPENSSL_sk_value(param_1,0);
    param_2 = *(undefined4 **)(iVar4 + 0xac);
    if (param_2 == (undefined4 *)0x0) {
      return 1;
    }
    iVar6 = 1;
  }
  iVar2 = X509v3_asid_is_canonical(param_2);
  if (iVar2 == 0) {
    return 0;
  }
  piVar8 = (int *)*param_2;
  if (piVar8 == (int *)0x0) {
    iVar2 = 0;
    bVar1 = false;
  }
  else if (*piVar8 == 0) {
    bVar1 = true;
    iVar2 = 0;
  }
  else {
    if (*piVar8 != 1) {
      piVar8 = (int *)param_2[1];
      iVar2 = 0;
      bVar1 = false;
      goto joined_r0x001692f4;
    }
    iVar2 = piVar8[1];
    bVar1 = false;
  }
  piVar8 = (int *)param_2[1];
joined_r0x001692f4:
  if (piVar8 == (int *)0x0) {
    iVar7 = 0;
    iStack_2c = iVar7;
  }
  else if (*piVar8 == 0) {
    iStack_2c = 1;
    iVar7 = 0;
  }
  else if (*piVar8 == 1) {
    iVar7 = piVar8[1];
    iStack_2c = 0;
  }
  else {
    iStack_2c = 0;
    iVar7 = 0;
  }
  iVar3 = OPENSSL_sk_num(param_1);
  if (iVar6 < iVar3) {
    do {
      iVar4 = OPENSSL_sk_value(param_1,iVar6);
      if (iVar4 == 0) {
        return 0;
      }
      if (*(int *)(iVar4 + 0xac) == 0) {
        if (iVar2 != 0 || iVar7 != 0) {
          return 0;
        }
        iVar7 = 0;
        iVar2 = 0;
      }
      else {
        iVar3 = X509v3_asid_is_canonical();
        if (iVar3 == 0) {
          return 0;
        }
        puVar5 = *(undefined4 **)(iVar4 + 0xac);
        piVar8 = (int *)*puVar5;
        if (piVar8 == (int *)0x0) {
          if (iVar2 != 0) {
            return 0;
          }
        }
        else if (*piVar8 == 1) {
          if (!bVar1) {
            iVar2 = FUN_00168c20(piVar8[1],iVar2);
            if (iVar2 == 0) {
              return 0;
            }
            puVar5 = *(undefined4 **)(iVar4 + 0xac);
            piVar8 = (int *)*puVar5;
          }
          iVar2 = piVar8[1];
          bVar1 = false;
        }
        piVar8 = (int *)puVar5[1];
        if (piVar8 == (int *)0x0) {
          if (iVar7 != 0) {
            return 0;
          }
        }
        else if (*piVar8 == 1) {
          if (iStack_2c == 0) {
            iVar7 = FUN_00168c20(piVar8[1],iVar7);
            if (iVar7 == 0) {
              return 0;
            }
            piVar8 = *(int **)(*(int *)(iVar4 + 0xac) + 4);
          }
          iVar7 = piVar8[1];
          iStack_2c = 0;
        }
      }
      iVar6 = iVar6 + 1;
      iVar3 = OPENSSL_sk_num(param_1);
    } while (iVar6 < iVar3);
  }
  if (iVar4 != 0) {
    puVar5 = *(undefined4 **)(iVar4 + 0xac);
    if (puVar5 == (undefined4 *)0x0) {
      return 1;
    }
    if (((int *)*puVar5 == (int *)0x0) || (*(int *)*puVar5 != 0)) {
      if ((int *)puVar5[1] == (int *)0x0) {
        return 1;
      }
      if (*(int *)puVar5[1] != 0) {
        return 1;
      }
    }
  }
  return 0;
}
