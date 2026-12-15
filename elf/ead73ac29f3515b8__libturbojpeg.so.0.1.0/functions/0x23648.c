// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be20，操作全局量 LAB_000237b6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00023648
// 地址：0x23648
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00023648(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  int local_5c;
  uint local_58;
  int local_4c;
  int local_44;
  int *local_40;

  iVar2 = *(int *)(param_1 + 0x1ac);
  uVar10 = *(int *)(param_1 + 0x15c) - 1;
  uVar5 = *(uint *)(param_1 + 0x140);
  local_4c = *(int *)(iVar2 + 0x18);
  iVar7 = *(int *)(iVar2 + 0x1c);
  if (local_4c < iVar7) {
    local_58 = *(uint *)(iVar2 + 0x14);
    if (uVar10 < local_58) goto LAB_000237b6;
    do {
      do {
        FUN_0003be20(*(undefined4 *)(iVar2 + 0x20),*(int *)(param_1 + 0x164) << 7);
        iVar7 = (**(code **)(*(int *)(param_1 + 0x1bc) + 4))(param_1,iVar2 + 0x20);
        if (iVar7 == 0) {
          *(int *)(iVar2 + 0x18) = local_4c;
          *(uint *)(iVar2 + 0x14) = local_58;
          return 0;
        }
        if (((*(uint *)(*(int *)(param_1 + 0x1a4) + 0xc) <= local_58) &&
            (local_58 <= *(uint *)(*(int *)(param_1 + 0x1a4) + 0x10))) &&
           (iVar7 = *(int *)(param_1 + 0x148), 0 < iVar7)) {
          local_44 = 0;
          local_5c = 0;
          local_40 = (int *)(param_1 + 0x14c);
          do {
            iVar12 = *local_40;
            if (*(int *)(iVar12 + 0x30) == 0) {
              local_5c = local_5c + *(int *)(iVar12 + 0x3c);
            }
            else {
              pcVar14 = *(code **)(*(int *)(param_1 + 0x1c0) + *(int *)(iVar12 + 4) * 4 + 4);
              iVar6 = *(int *)(iVar12 + 0x24);
              if (local_58 < uVar10) {
                iVar8 = *(int *)(iVar12 + 0x34);
              }
              else {
                iVar8 = *(int *)(iVar12 + 0x44);
              }
              iVar3 = *(int *)(*(int *)(param_1 + 0x1a4) + 0xc);
              iVar13 = *(int *)(param_2 + *(int *)(iVar12 + 4) * 4) + local_4c * iVar6 * 4;
              iVar9 = *(int *)(iVar12 + 0x40);
              iVar4 = *(int *)(iVar12 + 0x38);
              if (0 < iVar4) {
                iVar7 = 0;
                do {
                  if (((*(uint *)(param_1 + 0x94) < uVar5 - 1) ||
                      (local_4c + iVar7 < *(int *)(iVar12 + 0x48))) && (0 < iVar8)) {
                    puVar11 = (undefined4 *)(iVar2 + local_5c * 4 + 0x1c);
                    iVar4 = iVar9 * (local_58 - iVar3);
                    do {
                      puVar11 = puVar11 + 1;
                      (*pcVar14)(param_1,iVar12,*puVar11,iVar13,iVar4);
                      iVar6 = *(int *)(iVar12 + 0x24);
                      iVar4 = iVar4 + iVar6;
                    } while ((undefined4 *)(iVar2 + 0x1c + (iVar8 + local_5c) * 4) != puVar11);
                    iVar4 = *(int *)(iVar12 + 0x38);
                  }
                  iVar7 = iVar7 + 1;
                  iVar13 = iVar13 + iVar6 * 4;
                  local_5c = local_5c + *(int *)(iVar12 + 0x34);
                } while (iVar7 < iVar4);
                iVar7 = *(int *)(param_1 + 0x148);
              }
            }
            local_44 = local_44 + 1;
            local_40 = local_40 + 1;
          } while (local_44 < iVar7);
        }
        local_58 = local_58 + 1;
      } while (local_58 <= uVar10);
      iVar7 = *(int *)(iVar2 + 0x1c);
LAB_000237b6:
      local_4c = local_4c + 1;
      local_58 = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    } while (local_4c < iVar7);
    uVar5 = *(uint *)(param_1 + 0x140);
  }
  uVar10 = *(int *)(param_1 + 0x94) + 1;
  *(uint *)(param_1 + 0x94) = uVar10;
  *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
  if (uVar10 < uVar5) {
    iVar2 = *(int *)(param_1 + 0x1ac);
    if (*(int *)(param_1 + 0x148) < 2) {
      if (uVar10 < uVar5 - 1) {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0xc);
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x14c) + 0x48);
      }
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
    }
    else {
      *(undefined4 *)(iVar2 + 0x1c) = 1;
    }
    uVar1 = 3;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x1b4) + 0xc))(param_1);
    uVar1 = 4;
  }
  return uVar1;
}
