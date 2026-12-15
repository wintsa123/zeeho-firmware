// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029fa0、LZCOUNT、FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024da4
// 地址：0x24da4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00024da4(int param_1,short *param_2,int param_3)

{
  longlong lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  int local_20;
  int local_1c;

  if (*(int *)(param_1 + 0x1040) != 0) {
    FUN_00029fa0(param_1 + 0x1084,param_1 + 0x1088,param_2,param_3);
    *(undefined4 *)(param_1 + 0x1078) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x1078) != 0) {
    FUN_00029fa0(&local_1c,&local_20,param_2,param_3);
    iVar4 = *(int *)(param_1 + 0x1088);
    if (iVar4 < local_20) {
      iVar3 = *(int *)(param_1 + 0x1084) >> (local_20 - iVar4 & 0xffU);
      *(int *)(param_1 + 0x1084) = iVar3;
    }
    else if (local_20 < iVar4) {
      iVar3 = *(int *)(param_1 + 0x1084);
      local_1c = local_1c >> (iVar4 - local_20 & 0xffU);
    }
    else {
      iVar3 = *(int *)(param_1 + 0x1084);
    }
    if (iVar3 < local_1c) {
      uVar5 = 0x18 - (LZCOUNT(iVar3) - 1U);
      iVar3 = iVar3 << (LZCOUNT(iVar3) - 1U & 0xff);
      *(int *)(param_1 + 0x1084) = iVar3;
      local_1c = local_1c >> (uVar5 & ~((int)uVar5 >> 0x1f) & 0xff);
      if (local_1c < 1) {
        local_1c = 1;
      }
      uVar5 = FUN_00036c28(iVar3,local_1c);
      if ((int)uVar5 < 1) {
        iVar3 = 0x10000;
        iVar4 = 0;
      }
      else {
        uVar8 = LZCOUNT(uVar5);
        uVar6 = 0x18 - uVar8;
        if (uVar6 == 0) {
          uVar2 = (ushort)uVar5 & 0x7f;
          iVar4 = 0xb486;
        }
        else {
          if ((int)uVar6 < 0) {
            uVar6 = 0x38 - uVar8;
          }
          iVar4 = 0xb486;
          uVar2 = ((ushort)(uVar5 >> (uVar6 & 0x1f)) | (ushort)(uVar5 << 0x20 - (uVar6 & 0x1f))) &
                  0x7f;
          if ((uVar8 & 1) != 0) {
            iVar4 = 0x8000;
          }
        }
        iVar4 = iVar4 >> ((int)uVar8 >> 1);
        iVar3 = (int)((uint6)((int6)iVar4 * (int6)(short)(uVar2 * 0xd5) + (int6)iVar4 * 0x10000) >>
                     0x10);
        iVar4 = iVar3 * 0x10;
        iVar3 = iVar3 * -0x10 + 0x10000;
      }
      iVar3 = FUN_00036c28(iVar3,param_3);
      if (0 < param_3) {
        iVar9 = iVar3 * 4 + iVar4;
        *param_2 = (short)((ulonglong)((longlong)iVar4 * (longlong)*param_2) >> 0x10);
        if (iVar9 < 0x10001) {
          psVar7 = param_2 + param_3;
          do {
            param_2 = param_2 + 1;
            if (param_2 == psVar7) break;
            lVar1 = (longlong)iVar9;
            iVar9 = iVar9 + iVar3 * 4;
            *param_2 = (short)((ulonglong)(lVar1 * *param_2) >> 0x10);
          } while (iVar9 < 0x10001);
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1078) = 0;
  return;
}
