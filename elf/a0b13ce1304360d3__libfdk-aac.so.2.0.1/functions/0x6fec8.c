// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000be304、DAT_000c5e24，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006fec8
// 地址：0x6fec8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0006fec8(uint *param_1,int param_2,int param_3,short param_4,short param_5,short param_6)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  short *psVar10;
  short *psVar11;
  uint local_4c;
  short local_38 [10];

  iVar6 = (int)param_6;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  uVar9 = iVar6 - 3U & 0xffff;
  iVar8 = (int)param_5;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  if (uVar9 < 0x31) {
    local_4c = (uint)(char)(&DAT_000be304)[uVar9];
  }
  else {
    local_4c = 1;
  }
  iVar1 = 1;
  psVar10 = local_38 + 1;
  do {
    iVar1 = iVar6 * iVar1;
    sVar2 = 0;
    if (iVar1 != 0) {
      uVar9 = iVar1 - 1;
      if (uVar9 == 0) {
        sVar2 = 0;
      }
      else {
        sVar2 = 0;
        do {
          uVar9 = uVar9 >> 1;
          sVar2 = sVar2 + 1;
        } while (uVar9 != 0);
      }
    }
    psVar11 = psVar10 + 1;
    *psVar10 = sVar2;
    psVar10 = psVar11;
  } while (local_38 + ((local_4c & 0xffff) - 1 & 0xffff) + 2 != psVar11);
  if (0 < iVar8) {
    uVar9 = 0;
    do {
      uVar5 = iVar8 - uVar9;
      if ((int)local_4c <= (int)(iVar8 - uVar9)) {
        uVar5 = local_4c;
      }
      if ((int)uVar5 < 1) {
        uVar7 = 0;
      }
      else {
        uVar4 = uVar9 & 0xffff;
        uVar7 = 0;
        do {
          iVar1 = (int)(short)uVar4;
          if (param_3 == 0) {
            sVar2 = *(short *)(param_2 + iVar1 * 2);
          }
          else if ((param_2 == 0) || (iVar1 = iVar1 / 2, (uVar4 & 1) != 0)) {
            sVar2 = *(short *)(param_3 + iVar1 * 2);
          }
          else {
            sVar2 = *(short *)(param_2 + iVar1 * 2);
          }
          uVar4 = uVar4 + 1 & 0xffff;
          uVar7 = uVar7 * iVar6 + (int)(short)(sVar2 + param_4);
        } while ((uVar5 + (uVar9 & 0xffff) & 0xffff) != uVar4);
      }
      uVar5 = (uint)local_38[uVar5];
      if (param_1 != (uint *)0x0) {
        uVar3 = param_1[1];
        uVar4 = (&DAT_000c5e24)[uVar5];
        if (uVar5 + uVar3 < 0x20) {
          param_1[1] = uVar5 + uVar3;
          *param_1 = *param_1 << (uVar5 & 0xff) | uVar4 & uVar7;
        }
        else {
          uVar4 = uVar4 & uVar7;
          uVar5 = (uVar3 - 0x20) + uVar5;
          if (uVar3 == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = *param_1 << (0x20 - uVar3 & 0xff);
          }
          FUN_00099f5c(param_1 + 2,uVar7 | uVar4 >> (uVar5 & 0xff),0x20);
          *param_1 = uVar4;
          param_1[1] = uVar5;
        }
      }
      uVar9 = (uint)(short)((short)uVar9 + (short)local_4c);
    } while ((int)uVar9 < iVar8);
  }
  return;
}
