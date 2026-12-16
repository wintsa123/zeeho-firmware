// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00016d94、FUN_00016c68，操作全局量 LAB_0001702c、LAB_00017034，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016edc
// 地址：0x16edc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00016edc(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  int local_60;
  short *local_5c;
  int local_54;
  int local_48;
  int local_44;
  byte *local_40;
  short *local_38;

  if ((char)param_1[0x22] != '\0') {
    puVar3 = *(undefined4 **)(param_2 + 0xc);
    puVar4 = puVar3;
    if (puVar3 == (undefined4 *)0x2) {
      puVar4 = param_6;
    }
    local_38 = (short *)*param_6;
    if (puVar3 == (undefined4 *)0x2) {
      local_38 = (short *)puVar4[1];
    }
    uVar2 = (uint)*(byte *)(param_2 + 8);
    uVar10 = (uint)*(byte *)(param_2 + 0x10);
    if (uVar2 != 0) {
      local_40 = (byte *)(param_2 + -1);
      iVar11 = 0;
      local_48 = 0;
      local_54 = param_5;
      do {
        local_40 = local_40 + 1;
        uVar5 = (uint)*local_40;
        if (uVar5 != 0) {
          local_5c = (short *)(param_4 + local_48 * 2);
          local_44 = 0;
          iVar9 = param_3 + local_48 * param_7 * 4;
          do {
            if (uVar10 != 0) {
              uVar2 = 0;
              psVar8 = local_38;
              do {
                while (iVar1 = FUN_00016d94(param_1,iVar11,uVar2), iVar1 == 0) {
LAB_0001702c:
                  uVar2 = uVar2 + 1;
                  psVar8 = psVar8 + 1;
                  if (uVar10 == uVar2) goto LAB_00017034;
                }
                iVar1 = (int)*psVar8;
                iVar6 = psVar8[1] - iVar1;
                if ((param_8 < 1) ||
                   (-1 < (int)((uint)*(byte *)(*param_1 + uVar2 + iVar11 * 0x10) << 0x1f))) {
                  *(undefined4 *)(param_1[0x24] + uVar2 * 4 + local_48 * 0x40) =
                       *(undefined4 *)param_1[0x23];
                  local_60 = FUN_00016c68(iVar9 + iVar1 * 4,iVar6);
                }
                else {
                  local_60 = FUN_00016c68(iVar9 + iVar1 * 4,iVar6,
                                          local_48 * 0x40 + uVar2 * 4 + param_1[0x24]);
                }
                uVar5 = (uint)*(short *)(local_54 + uVar2 * 2);
                piVar12 = (int *)(iVar9 + *psVar8 * 4);
                iVar1 = *(int *)(&DAT_000b0194 + (uVar5 & 3) * 0x38);
                if ((*(byte *)(*param_1 + uVar2 + iVar11 * 0x10) & 2) != 0) {
                  iVar1 = -iVar1;
                }
                uVar5 = (((int)uVar5 >> 2) - (int)*local_5c) + 2 + local_60;
                if (-1 < (int)uVar5) {
                  if (0x1e < (int)uVar5) {
                    uVar5 = 0x1f;
                  }
                  if (iVar6 != 0) {
                    piVar7 = piVar12 + iVar6;
                    do {
                      piVar7 = piVar7 + -1;
                      *piVar7 = (int)((ulonglong)((longlong)*piVar7 * (longlong)iVar1) >> 0x20) <<
                                (uVar5 & 0xff);
                    } while (piVar7 != piVar12);
                  }
                  goto LAB_0001702c;
                }
                uVar5 = -uVar5;
                if (0x1e < (int)uVar5) {
                  uVar5 = 0x1f;
                }
                if (iVar6 == 0) goto LAB_0001702c;
                piVar7 = piVar12 + iVar6;
                do {
                  piVar7 = piVar7 + -1;
                  *piVar7 = (int)((ulonglong)((longlong)*piVar7 * (longlong)iVar1) >> 0x20) >>
                            (uVar5 & 0xff);
                } while (piVar12 != piVar7);
                uVar2 = uVar2 + 1;
                psVar8 = psVar8 + 1;
              } while (uVar10 != uVar2);
LAB_00017034:
              uVar5 = (uint)*local_40;
            }
            local_48 = local_48 + 1;
            local_44 = local_44 + 1;
            iVar9 = iVar9 + param_7 * 4;
            local_5c = local_5c + 1;
          } while (local_44 < (int)uVar5);
          uVar2 = (uint)*(byte *)(param_2 + 8);
        }
        iVar11 = iVar11 + 1;
        local_54 = local_54 + 0x20;
      } while (iVar11 < (int)uVar2);
    }
  }
  return;
}
