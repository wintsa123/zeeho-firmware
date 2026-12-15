// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000122e4、FUN_00016c48、FUN_000124aa、FUN_0001218e，操作全局量 DAT_0001bf6c、DAT_0001c154，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012828
// 地址：0x12828
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

bool FUN_00012828(int *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;

  do {
    do {
      if ((uint)param_1[0x1d] < 0x106) {
        FUN_000122e4(param_1);
        if ((uint)param_1[0x1d] < 0x106) {
          if (param_2 == 0) {
            return false;
          }
          if (param_1[0x1d] == 0) {
            uVar8 = param_1[0x1b];
            uVar5 = uVar8;
            if (1 < uVar8) {
              uVar5 = 2;
            }
            param_1[0x5ad] = uVar5;
            if (param_2 != 4) {
              if (param_1[0x5a8] == 0) {
                return true;
              }
              iVar9 = param_1[0x17];
              iVar3 = 0;
              if (-1 < iVar9) {
                iVar3 = param_1[0xe] + iVar9;
              }
              FUN_00016c48(param_1,iVar3,uVar8 - iVar9,0);
              param_1[0x17] = param_1[0x1b];
              FUN_000124aa(*param_1);
              return *(int *)(*param_1 + 0x10) != 0;
            }
            iVar9 = param_1[0x17];
            iVar3 = 0;
            if (-1 < iVar9) {
              iVar3 = param_1[0xe] + iVar9;
            }
            FUN_00016c48(param_1,iVar3,uVar8 - iVar9,1);
            param_1[0x17] = param_1[0x1b];
            FUN_000124aa(*param_1);
            if (*(int *)(*param_1 + 0x10) == 0) {
              return (bool)2;
            }
            return (bool)3;
          }
        }
      }
      if (2 < (uint)param_1[0x1d]) {
        uVar5 = param_1[0x1b];
        iVar3 = param_1[0x11];
        uVar8 = ((uint)*(byte *)(param_1[0xe] + uVar5 + 2) ^
                param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
        param_1[0x12] = uVar8;
        uVar2 = *(ushort *)(iVar3 + uVar8 * 2);
        *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar5) * 2) = uVar2;
        *(short *)(iVar3 + uVar8 * 2) = (short)uVar5;
        if ((uVar2 != 0) && (uVar5 - uVar2 <= param_1[0xb] - 0x106U)) {
          iVar3 = FUN_0001218e(param_1);
          param_1[0x18] = iVar3;
        }
      }
      piVar4 = param_1 + 0x5a8;
      iVar3 = *piVar4;
      iVar9 = param_1[0x5a6];
      if ((uint)param_1[0x18] < 3) {
        bVar1 = *(byte *)(param_1[0xe] + param_1[0x1b]);
        *(undefined2 *)(param_1[0x5a9] + iVar3 * 2) = 0;
        *piVar4 = iVar3 + 1;
        *(byte *)(iVar9 + iVar3) = bVar1;
        *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
        bVar14 = param_1[0x5a7] + -1 == *piVar4;
        param_1[0x1d] = param_1[0x1d] + -1;
        param_1[0x1b] = param_1[0x1b] + 1;
      }
      else {
        uVar5 = param_1[0x18] - 3;
        uVar8 = param_1[0x1b] - param_1[0x1c];
        *(short *)(param_1[0x5a9] + iVar3 * 2) = (short)uVar8;
        *piVar4 = iVar3 + 1;
        *(char *)(iVar9 + iVar3) = (char)uVar5;
        uVar8 = (uVar8 & 0xffff) - 1 & 0xffff;
        *(short *)(param_1 + (byte)(&DAT_0001bf6c)[uVar5 & 0xff] + 0x126) =
             (short)param_1[(byte)(&DAT_0001bf6c)[uVar5 & 0xff] + 0x126] + 1;
        if (uVar8 < 0x100) {
          bVar1 = (&DAT_0001c154)[uVar8];
        }
        else {
          bVar1 = (&DAT_0001c254)[uVar8 >> 7];
        }
        *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
        uVar5 = param_1[0x18];
        iVar9 = param_1[0x1d];
        bVar14 = param_1[0x5a7] + -1 == *piVar4;
        iVar3 = param_1[0xe];
        uVar8 = param_1[0x15];
        uVar13 = param_1[0x16];
        param_1[0x1d] = iVar9 - uVar5;
        if (((uint)param_1[0x20] < uVar5) || (iVar9 - uVar5 < 3)) {
          param_1[0x18] = 0;
          iVar9 = param_1[0x1b] + uVar5;
          param_1[0x1b] = iVar9;
          bVar1 = *(byte *)(iVar3 + iVar9);
          param_1[0x12] = (uint)bVar1;
          param_1[0x12] =
               ((uint)*(byte *)(iVar9 + iVar3 + 1) ^ (uint)bVar1 << (uVar13 & 0xff)) & uVar8;
        }
        else {
          iVar9 = param_1[0x10];
          iVar12 = param_1[0x11];
          param_1[0x18] = uVar5 - 1;
          uVar5 = param_1[0xd];
          do {
            iVar10 = param_1[0x1b];
            uVar11 = iVar10 + 1;
            param_1[0x1b] = uVar11;
            uVar6 = ((uint)*(byte *)(iVar3 + iVar10 + 3) ^ param_1[0x12] << (uVar13 & 0xff)) & uVar8
            ;
            param_1[0x12] = uVar6;
            *(undefined2 *)(iVar9 + (uVar11 & uVar5) * 2) = *(undefined2 *)(iVar12 + uVar6 * 2);
            *(short *)(iVar12 + uVar6 * 2) = (short)uVar11;
            iVar7 = param_1[0x18];
            param_1[0x18] = iVar7 + -1;
          } while (iVar7 + -1 != 0);
          param_1[0x1b] = iVar10 + 2;
        }
      }
    } while (!bVar14);
    iVar3 = param_1[0x17];
    if (iVar3 < 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = param_1[0xe] + iVar3;
    }
    FUN_00016c48(param_1,iVar9,param_1[0x1b] - iVar3,0);
    param_1[0x17] = param_1[0x1b];
    FUN_000124aa(*param_1);
    if (*(int *)(*param_1 + 0x10) == 0) {
      return false;
    }
  } while( true );
}
