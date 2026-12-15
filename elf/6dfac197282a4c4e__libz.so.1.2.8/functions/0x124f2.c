// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000122e4、FUN_00016c48、FUN_000124aa、FUN_0001218e，操作全局量 LAB_00012506、DAT_0001bf6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000124f2
// 地址：0x124f2
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

bool FUN_000124f2(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

LAB_00012506:
  do {
    if ((uint)param_1[0x1d] < 0x106) {
      FUN_000122e4(param_1);
      if ((uint)param_1[0x1d] < 0x106) {
        if (param_2 == 0) {
          return false;
        }
        if (param_1[0x1d] == 0) {
          if (param_1[0x1a] != 0) {
            iVar5 = param_1[0x5a8];
            bVar1 = *(byte *)(param_1[0xe] + param_1[0x1b] + -1);
            *(undefined2 *)(param_1[0x5a9] + iVar5 * 2) = 0;
            param_1[0x5a8] = iVar5 + 1;
            *(byte *)(param_1[0x5a6] + iVar5) = bVar1;
            *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
            param_1[0x1a] = 0;
          }
          uVar4 = param_1[0x1b];
          uVar6 = uVar4;
          if (1 < uVar4) {
            uVar6 = 2;
          }
          param_1[0x5ad] = uVar6;
          if (param_2 == 4) {
            iVar5 = param_1[0x17];
            if (iVar5 < 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = param_1[0xe] + iVar5;
            }
            FUN_00016c48(param_1,iVar3,uVar4 - iVar5,1);
            param_1[0x17] = param_1[0x1b];
            FUN_000124aa(*param_1);
            if (*(int *)(*param_1 + 0x10) == 0) {
              return (bool)2;
            }
            return (bool)3;
          }
          if (param_1[0x5a8] == 0) {
            return true;
          }
          iVar5 = param_1[0x17];
          if (iVar5 < 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = param_1[0xe] + iVar5;
          }
          FUN_00016c48(param_1,iVar3,uVar4 - iVar5,0);
          param_1[0x17] = param_1[0x1b];
          FUN_000124aa(*param_1);
          return *(int *)(*param_1 + 0x10) != 0;
        }
      }
    }
    uVar6 = param_1[0x1b];
    if ((uint)param_1[0x1d] < 3) {
      uVar4 = 0;
    }
    else {
      iVar5 = param_1[0x11];
      uVar8 = ((uint)*(byte *)(param_1[0xe] + uVar6 + 2) ^ param_1[0x12] << (param_1[0x16] & 0xffU))
              & param_1[0x15];
      param_1[0x12] = uVar8;
      uVar2 = *(ushort *)(iVar5 + uVar8 * 2);
      uVar4 = (uint)uVar2;
      *(ushort *)(param_1[0x10] + (param_1[0xd] & uVar6) * 2) = uVar2;
      *(short *)(iVar5 + uVar8 * 2) = (short)uVar6;
    }
    uVar8 = param_1[0x18];
    param_1[0x1e] = uVar8;
    param_1[0x19] = param_1[0x1c];
    param_1[0x18] = 2;
    if (((uVar4 != 0) && (uVar8 < (uint)param_1[0x20])) && (uVar6 - uVar4 <= param_1[0xb] - 0x106U))
    {
      uVar6 = FUN_0001218e(param_1);
      param_1[0x18] = uVar6;
      if ((uVar6 < 6) &&
         ((param_1[0x22] == 1 || ((uVar6 == 3 && (0x1000 < (uint)(param_1[0x1b] - param_1[0x1c])))))
         )) {
        param_1[0x18] = 2;
      }
    }
    uVar6 = param_1[0x1e];
    iVar5 = param_1[0x1b];
    if ((uVar6 < 3) || (uVar6 < (uint)param_1[0x18])) {
      if (param_1[0x1a] == 0) {
        param_1[0x1a] = 1;
        param_1[0x1b] = iVar5 + 1;
        param_1[0x1d] = param_1[0x1d] + -1;
        goto LAB_00012506;
      }
      piVar10 = param_1 + 0x5a8;
      iVar9 = *piVar10;
      iVar3 = 0;
      bVar1 = *(byte *)(param_1[0xe] + iVar5 + -1);
      *(undefined2 *)(param_1[0x5a9] + iVar9 * 2) = 0;
      *piVar10 = iVar9 + 1;
      *(byte *)(param_1[0x5a6] + iVar9) = bVar1;
      *(short *)(param_1 + bVar1 + 0x25) = (short)param_1[bVar1 + 0x25] + 1;
      if (*piVar10 == param_1[0x5a7] + -1) {
        iVar5 = param_1[0x17];
        if (-1 < iVar5) {
          iVar3 = param_1[0xe] + iVar5;
        }
        FUN_00016c48(param_1,iVar3,param_1[0x1b] - iVar5,0,param_4);
        param_1[0x17] = param_1[0x1b];
        FUN_000124aa(*param_1);
      }
      param_1[0x1b] = param_1[0x1b] + 1;
      param_1[0x1d] = param_1[0x1d] + -1;
    }
    else {
      iVar3 = param_1[0x1d];
      piVar10 = param_1 + 0x5a8;
      iVar9 = param_1[0x19];
      iVar12 = *piVar10;
      *(short *)(param_1[0x5a9] + iVar12 * 2) = (short)(iVar5 - iVar9) + -1;
      *piVar10 = iVar12 + 1;
      uVar4 = (iVar5 - iVar9 & 0xffffU) - 2 & 0xffff;
      *(char *)(param_1[0x5a6] + iVar12) = (char)(uVar6 - 3);
      *(short *)(param_1 + (byte)(&DAT_0001bf6c)[uVar6 - 3 & 0xff] + 0x126) =
           (short)param_1[(byte)(&DAT_0001bf6c)[uVar6 - 3 & 0xff] + 0x126] + 1;
      if (uVar4 < 0x100) {
        bVar1 = (&DAT_0001c154)[uVar4];
      }
      else {
        bVar1 = (&DAT_0001c254)[uVar4 >> 7];
      }
      *(short *)(param_1 + bVar1 + 0x262) = (short)param_1[bVar1 + 0x262] + 1;
      iVar12 = *piVar10;
      iVar9 = param_1[0x5a7];
      param_1[0x1d] = (param_1[0x1d] + 1) - param_1[0x1e];
      param_1[0x1e] = param_1[0x1e] + -2;
      do {
        iVar7 = param_1[0x1b];
        uVar6 = iVar7 + 1;
        param_1[0x1b] = uVar6;
        if (uVar6 <= (iVar3 + iVar5) - 3U) {
          iVar11 = param_1[0x11];
          uVar4 = ((uint)*(byte *)(param_1[0xe] + iVar7 + 3) ^
                  param_1[0x12] << (param_1[0x16] & 0xffU)) & param_1[0x15];
          param_1[0x12] = uVar4;
          *(undefined2 *)(param_1[0x10] + (uVar6 & param_1[0xd]) * 2) =
               *(undefined2 *)(iVar11 + uVar4 * 2);
          *(short *)(iVar11 + uVar4 * 2) = (short)uVar6;
        }
        iVar11 = param_1[0x1e];
        param_1[0x1e] = iVar11 + -1;
      } while (iVar11 + -1 != 0);
      param_1[0x1a] = 0;
      param_1[0x18] = 2;
      param_1[0x1b] = iVar7 + 2;
      if (iVar12 != iVar9 + -1) goto LAB_00012506;
      iVar3 = param_1[0x17];
      iVar5 = 0;
      if (-1 < iVar3) {
        iVar5 = param_1[0xe] + iVar3;
      }
      FUN_00016c48(param_1,iVar5,(iVar7 + 2) - iVar3,0,param_4);
      param_1[0x17] = param_1[0x1b];
      FUN_000124aa(*param_1);
    }
    if (*(int *)(*param_1 + 0x10) == 0) {
      return false;
    }
  } while( true );
}
