// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x538、0x53c、0x12b8。
// 名称：FUN_00015308
// 地址：0x15308
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void FUN_00015308(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *local_50;
  int local_3c;
  int local_38;
  int local_2c;

  iVar8 = *(int *)(param_1 + 0x538);
  iVar5 = iVar8 >> 1;
  iVar7 = *(int *)(param_1 + 0x53c);
  if (*(int *)(param_1 + 0x12b8) == 0) {
    if (0 < iVar7) {
      iVar2 = iVar5 + -1;
      local_2c = 0;
      local_3c = param_3;
      do {
        if (0 < iVar5) {
          local_50 = (byte *)(param_2 + -1);
          iVar7 = 0;
          do {
            iVar8 = iVar7;
            if (iVar7 < 3) {
              iVar8 = 3;
            }
            iVar12 = iVar7 + 1;
            iVar3 = iVar7;
            if (iVar7 < 2) {
              iVar3 = 2;
            }
            iVar9 = iVar7;
            if (iVar7 < 1) {
              iVar9 = 1;
            }
            iVar4 = iVar12;
            if (iVar2 <= iVar7) {
              iVar4 = iVar2;
            }
            iVar6 = iVar7 + 2;
            if (iVar5 + -2 <= iVar7) {
              iVar6 = iVar2;
            }
            iVar11 = iVar7 + 3;
            if (iVar5 + -3 <= iVar7) {
              iVar11 = iVar2;
            }
            local_50 = local_50 + 1;
            *(undefined1 *)(local_3c + iVar7 * 2) =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((short)(ushort)*(byte *)(param_2 + iVar6) * 0xb +
                         (uint)*(byte *)(param_2 + iVar4) * -0x25 +
                         (short)(ushort)*local_50 * 0xe4 +
                         (short)(ushort)*(byte *)(param_2 + iVar9 + -1) * 0x46 +
                         (short)(ushort)*(byte *)(param_2 + iVar8 + -3) * 5 +
                         (uint)*(byte *)(param_2 + iVar3 + -2) * -0x15 + 0x80) >> 8));
            *(undefined1 *)(local_3c + 1 + iVar7 * 2) =
                 *(undefined1 *)
                  (*(int *)(param_1 + 0x504) +
                  ((int)((short)(ushort)*(byte *)(param_2 + iVar3 + -2) * 0xb +
                         (uint)*(byte *)(param_2 + iVar9 + -1) * -0x25 +
                         (short)(ushort)*local_50 * 0xe4 +
                         (short)(ushort)*(byte *)(param_2 + iVar4) * 0x46 +
                         (short)(ushort)*(byte *)(param_2 + iVar11) * 5 +
                         (uint)*(byte *)(param_2 + iVar6) * -0x15 + 0x80) >> 8));
            iVar7 = iVar12;
          } while (iVar12 < iVar5);
          iVar8 = *(int *)(param_1 + 0x538);
          iVar7 = *(int *)(param_1 + 0x53c);
        }
        local_2c = local_2c + 1;
        param_2 = param_2 + iVar5;
        local_3c = local_3c + iVar8;
      } while (local_2c < iVar7);
    }
  }
  else if (0 < iVar7) {
    local_38 = 0;
    iVar2 = iVar5 + -1;
    do {
      if (0 < iVar5) {
        pbVar10 = (byte *)(param_2 + -1);
        iVar7 = 0;
        do {
          iVar3 = iVar7 + 1;
          iVar8 = iVar7;
          if (iVar7 < 2) {
            iVar8 = 2;
          }
          iVar12 = iVar7;
          if (iVar7 < 1) {
            iVar12 = 1;
          }
          pbVar10 = pbVar10 + 1;
          bVar1 = *pbVar10;
          iVar9 = iVar3;
          if (iVar2 <= iVar7) {
            iVar9 = iVar2;
          }
          iVar4 = iVar7 + 2;
          if (iVar5 + -2 <= iVar7) {
            iVar4 = iVar2;
          }
          *(byte *)(param_3 + iVar7 * 2) = bVar1;
          iVar6 = iVar7 + 3;
          if (iVar5 + -3 <= iVar7) {
            iVar6 = iVar2;
          }
          *(undefined1 *)(param_3 + 1 + iVar7 * 2) =
               *(undefined1 *)
                (*(int *)(param_1 + 0x504) +
                ((int)(((uint)*(byte *)(param_2 + iVar9) + (uint)bVar1) * 0x9f +
                       ((uint)*(byte *)(param_2 + iVar6) + (uint)*(byte *)(param_2 + iVar8 + -2)) *
                       0x15 + ((uint)*(byte *)(param_2 + iVar4) +
                              (uint)*(byte *)(param_2 + iVar12 + -1)) * -0x34 + 0x80) >> 8));
          iVar7 = iVar3;
        } while (iVar3 < iVar5);
        iVar8 = *(int *)(param_1 + 0x538);
        iVar7 = *(int *)(param_1 + 0x53c);
      }
      param_3 = param_3 + iVar8;
      local_38 = local_38 + 1;
      param_2 = param_2 + iVar5;
    } while (local_38 < iVar7);
    return;
  }
  return;
}
