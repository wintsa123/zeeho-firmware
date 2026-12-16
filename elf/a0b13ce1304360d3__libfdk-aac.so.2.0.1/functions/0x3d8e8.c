// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4638，操作全局量 DAT_000d1448、DAT_000d13c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003d8e8
// 地址：0x3d8e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0003d8e8(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *local_54;
  int local_44;
  uint *local_40;

  if (0 < param_6) {
    local_44 = 0;
    local_54 = (int *)(param_2 + param_8 * 4);
    local_40 = param_1;
    do {
      if (0 < param_8) {
        iVar4 = local_44 * 4;
        piVar9 = (int *)(param_5 + iVar4);
        piVar5 = (int *)(iVar4 + param_4);
        piVar6 = (int *)(param_2 + iVar4);
        puVar8 = local_40;
        piVar11 = (int *)(param_3 + iVar4);
        do {
          piVar7 = piVar6 + 1;
          iVar4 = *piVar6;
          if (*piVar11 < iVar4) {
            uVar10 = piVar9[1] - *piVar9;
            iVar1 = FUN_000a4638(uVar10);
            uVar3 = *piVar5 + 0xc000000 + ((iVar1 >> 1) + (-iVar4 >> 1) >> 1);
            uVar2 = -((int)uVar3 >> 0x19);
            if (0 < (int)uVar3) {
              uVar2 = 0x1f - ((int)uVar3 >> 0x19);
            }
            if (0x1e < (int)uVar2) {
              uVar2 = 0x1f;
            }
            if ((uVar3 != 0 && (int)uVar3 < 0x3e000000) &&
               (uVar2 = (uint)((int)((ulonglong)
                                     ((longlong)
                                      ((int)((ulonglong)
                                             ((longlong)
                                              (int)((&DAT_000d1448)[(uVar3 & 0x1ffffff) >> 0x14] *
                                                   (uint)(-0x3e000001 < (int)uVar3)) *
                                             (longlong)
                                             (int)(&DAT_000d13c8)[(uVar3 & 0xfffff) >> 0xf]) >> 0x20
                                            ) << 1) *
                                     (longlong)
                                     ((int)((ulonglong)
                                            ((longlong)(short)((ushort)uVar3 & 0x3ff) * 0x16302f) >>
                                           0x10) + (&DAT_000d1348)[(uVar3 & 0x7fff) >> 10])) >> 0x20
                                    ) << 4) >> (uVar2 & 0xff), (int)uVar2 <= (int)uVar10)) {
              uVar10 = uVar2;
            }
            *puVar8 = uVar10;
          }
          else {
            *puVar8 = 0;
          }
          puVar8 = puVar8 + 1;
          piVar9 = piVar9 + 1;
          piVar5 = piVar5 + 1;
          piVar6 = piVar7;
          piVar11 = piVar11 + 1;
        } while (piVar7 != local_54);
      }
      local_44 = local_44 + param_7;
      local_54 = local_54 + param_7;
      local_40 = local_40 + param_7;
    } while (local_44 < param_6);
  }
  return;
}
