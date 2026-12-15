// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014164、FUN_00013f18、__cxa_type_match、FUN_00013d6c、FUN_000141b4，操作全局量 LAB_000143f0、LAB_000143aa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014250
// 地址：0x14250
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014250(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int local_38;
  int local_34;
  uint *local_30;
  undefined2 local_2c;

  uVar12 = param_1 & 3;
  local_30 = (uint *)(*(int **)(param_2 + 0x4c) + 1);
  local_34 = **(int **)(param_2 + 0x4c);
  if (param_4 == 0) {
    local_34 = local_34 << 8;
    local_2c = 3;
    puVar7 = local_30;
  }
  else {
    bVar1 = (byte)((uint)local_34 >> 0x10);
    local_34 = local_34 << 0x10;
    local_2c = CONCAT11(bVar1,2);
    puVar7 = local_30 + bVar1;
  }
  if (uVar12 == 2) {
    puVar7 = *(uint **)(param_2 + 0x38);
  }
  if (((*(uint *)(param_2 + 0x50) & 1) == 0) && (uVar10 = *puVar7, uVar10 != 0)) {
    bVar2 = false;
    do {
      if (param_4 == 2) {
        puVar6 = puVar7 + 2;
        uVar8 = puVar7[1];
      }
      else {
        puVar6 = puVar7 + 1;
        uVar8 = (uint)*(ushort *)((int)puVar7 + 2);
        uVar10 = (uint)(ushort)*puVar7;
      }
      uVar11 = (uVar8 & 0xfffffffe) + *(int *)(param_2 + 0x48);
      uVar4 = FUN_00014164(param_3,0xf);
      if ((uVar4 < uVar11) || (uVar11 + (uVar10 & 0xfffffffe) <= uVar4)) {
        uVar10 = (uVar8 & 1) << 1 | uVar10 & 1;
        if (uVar10 == 1) {
          if (uVar12 != 0) goto LAB_000143f0;
          goto LAB_000143aa;
        }
        if (uVar10 == 2) {
          uVar10 = *puVar6;
          uVar8 = uVar10 & 0x7fffffff;
          if (uVar12 != 0) goto LAB_000143dc;
          goto LAB_00014394;
        }
        if (uVar10 != 0) {
          return 9;
        }
LAB_0001433a:
        puVar7 = puVar6 + 1;
      }
      else {
        uVar10 = (uVar8 & 1) << 1 | uVar10 & 1;
        if (uVar10 == 1) {
          if (uVar12 == 0) {
            if (puVar6[1] == 0xfffffffe) {
              return 9;
            }
            local_38 = param_2 + 0x58;
            if (puVar6[1] == 0xffffffff) {
              uVar5 = FUN_00014164(param_3,0xd,*puVar6 >> 0x1f);
              *(undefined4 *)(param_2 + 0x20) = uVar5;
            }
            else {
              uVar5 = FUN_00013f18(puVar6 + 1);
              iVar3 = __cxa_type_match(param_2,uVar5);
              if (iVar3 == 0) goto LAB_000143aa;
              uVar5 = FUN_00014164(param_3,0xd);
              *(undefined4 *)(param_2 + 0x20) = uVar5;
              if (iVar3 == 2) {
                *(int *)(param_2 + 0x2c) = local_38;
                *(int **)(param_2 + 0x24) = (int *)(param_2 + 0x2c);
                goto LAB_000144dc;
              }
            }
            *(int *)(param_2 + 0x24) = local_38;
LAB_000144dc:
            *(uint **)(param_2 + 0x28) = puVar6;
            return 6;
          }
LAB_000143f0:
          iVar9 = *(int *)(param_2 + 0x20);
          iVar3 = FUN_00014164(param_3,0xd);
          if ((iVar9 == iVar3) && (puVar6 == *(uint **)(param_2 + 0x28))) {
LAB_00014408:
            uVar5 = FUN_00013d6c(puVar6);
            FUN_000141b4(param_3,0xf,uVar5);
            FUN_000141b4(param_3,0,param_2);
            return 7;
          }
LAB_000143aa:
          puVar7 = puVar6 + 2;
        }
        else {
          if (uVar10 != 2) {
            if (uVar10 != 0) {
              return 9;
            }
            if (uVar12 != 0) {
              uVar5 = FUN_00013d6c(puVar6);
              *(uint **)(param_2 + 0x38) = puVar6 + 1;
              iVar3 = __cxa_begin_cleanup(param_2);
              if (iVar3 == 0) {
                return 9;
              }
              FUN_000141b4(param_3,0xf,uVar5);
              return 7;
            }
            goto LAB_0001433a;
          }
          uVar10 = *puVar6;
          uVar8 = uVar10 & 0x7fffffff;
          if (uVar12 == 0) {
            if (uVar8 == 0 || (param_1 & 8) == 0) {
              uVar10 = 0;
              puVar7 = puVar6;
              do {
                puVar7 = puVar7 + 1;
                bVar13 = uVar10 == uVar8;
                uVar10 = uVar10 + 1;
                if (bVar13) {
                  uVar5 = FUN_00014164(param_3,0xd);
                  *(int *)(param_2 + 0x24) = local_38;
                  *(uint **)(param_2 + 0x28) = puVar6;
                  *(undefined4 *)(param_2 + 0x20) = uVar5;
                  return 6;
                }
                local_38 = param_2 + 0x58;
                uVar5 = FUN_00013f18(puVar7);
                iVar3 = __cxa_type_match(param_2,uVar5,0,&local_38);
              } while (iVar3 == 0);
              uVar10 = *puVar6;
            }
LAB_00014394:
            if ((int)uVar10 < 0) {
              puVar6 = puVar6 + 1;
            }
          }
          else {
LAB_000143dc:
            iVar9 = *(int *)(param_2 + 0x20);
            iVar3 = FUN_00014164(param_3,0xd);
            if ((iVar9 != iVar3) || (puVar6 != *(uint **)(param_2 + 0x28))) {
              uVar10 = *puVar6;
              goto LAB_00014394;
            }
            *(uint *)(param_2 + 0x28) = uVar8;
            *(undefined4 *)(param_2 + 0x2c) = 0;
            *(undefined4 *)(param_2 + 0x30) = 4;
            *(uint **)(param_2 + 0x34) = puVar6 + 1;
            if ((int)*puVar6 < 0) {
              puVar6 = puVar6 + uVar8 + 1;
              goto LAB_00014408;
            }
            bVar2 = true;
          }
          puVar7 = puVar6 + uVar8 + 1;
        }
      }
      uVar10 = *puVar7;
    } while (uVar10 != 0);
    iVar3 = FUN_00014a00(param_3,&local_34);
    if (iVar3 == 0) {
      if (!bVar2) {
        return 8;
      }
      uVar5 = FUN_00014164(param_3,0xf);
      FUN_000141b4(param_3,0xe,uVar5);
      FUN_000141b4(param_3,0xf,__cxa_call_unexpected);
      return 7;
    }
  }
  else {
    iVar3 = FUN_00014a00(param_3,&local_34);
    if (iVar3 == 0) {
      return 8;
    }
  }
  return 9;
}
