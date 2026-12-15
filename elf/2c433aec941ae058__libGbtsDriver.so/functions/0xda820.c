// 功能：QCA6574 补丁 0x1aba4，将上下文前四个字复制到两组寄存器，分批读取处理结果到输出缓冲，结束时清除控制位。
// 名称：FUN_000da820
// 地址：0xda820
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1aba4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000da820(int param_1,int param_2)

{
  short sVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  int iStack_1c;
  int iStack_18;

  *_DAT_0001af2c = *_DAT_0001af2c & 0xfff7ffff | 0x6000;
  piVar3 = _DAT_0001af34;
  piVar10 = (int *)*_DAT_0001af30;
  _DAT_0001af34[4] = *piVar10;
  iVar4 = _DAT_0001af38;
  *(int *)(_DAT_0001af38 + 0x10) = *piVar10;
  piVar3[5] = piVar10[1];
  *(int *)(iVar4 + 0x14) = piVar10[1];
  piVar3[6] = piVar10[2];
  *(int *)(iVar4 + 0x18) = piVar10[2];
  piVar3[7] = piVar10[3];
  *(int *)(iVar4 + 0x1c) = piVar10[3];
  iVar5 = _DAT_0001af3c;
  *(undefined4 *)(_DAT_0001af3c + 0x10) = 0;
  *(undefined4 *)(iVar5 + 0x14) = 0;
  *(undefined4 *)(iVar5 + 0x18) = 0;
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  sVar1 = (short)param_2;
  if (*piVar3 * 0x200000 < 0) {
    piVar10 = piVar10 + 4;
    *(int *)(iVar4 + 4) = param_2 + 0x10;
    sVar7 = sVar1 + 4;
  }
  else {
    piVar10 = piVar10 + 0x10;
    *(int *)(iVar4 + 4) = param_2 + 0xc;
    sVar7 = sVar1 + -4;
  }
  iVar5 = _DAT_0001af40;
  uVar11 = (uint)sVar7;
  *(int *)(_DAT_0001af40 + 0x10) = *piVar10;
  *(int *)(iVar5 + 0x14) = piVar10[1];
  *(int *)(iVar5 + 0x18) = piVar10[2];
  *(int *)(iVar5 + 0x1c) = piVar10[3];
  iVar5 = _DAT_0001af44;
  *(int *)(_DAT_0001af44 + 0x10) = piVar10[4];
  *(int *)(iVar5 + 0x14) = piVar10[5];
  *(int *)(iVar5 + 0x18) = piVar10[6];
  *(int *)(iVar5 + 0x1c) = piVar10[7];
  piVar6 = _DAT_0001af48;
  *_DAT_0001af48 = param_2 + 0x10;
  piVar3 = _DAT_0001af34;
  _DAT_0001af34[2] = 0x10;
  piVar3[1] = param_2;
  *(undefined4 *)(iVar4 + 8) = 0;
  piVar6[1] = 3;
  iVar4 = _DAT_0001af4c;
  *(int *)(_DAT_0001af4c + 8) = piVar10[8];
  *(int *)(iVar4 + 8) = piVar10[9];
  *(int *)(iVar4 + 8) = piVar10[10];
  *(int *)(iVar4 + 8) = piVar10[0xb];
  iStack_18 = 1000;
  uVar12 = (uint)sVar1;
  do {
    if ((int)(*_DAT_0001af50 << 0x1c) < 0) break;
    iStack_18 = iStack_18 + -1;
  } while (iStack_18 != 0);
  iStack_18 = *(int *)(iVar4 + 0x10);
  iStack_1c = param_1;
  puVar2 = _DAT_0001af50;
  while (_DAT_0001af50 = puVar2, 0 < (int)uVar11) {
    if (((*puVar2 & 0x3fffff) >> 0x13 == 4) && (0 < (int)uVar12)) {
      if ((int)uVar12 < 5) {
        uVar8 = uVar12 & 0xffff;
      }
      else {
        uVar8 = 4;
      }
      func_0x00025938(&iStack_18,iStack_1c,uVar8);
      *(int *)(_DAT_0001af4c + 8) = iStack_18;
      iStack_1c = iStack_1c + uVar8;
      uVar12 = (uint)(short)((short)uVar12 - (short)uVar8);
    }
    uVar8 = *puVar2;
    uVar9 = (*puVar2 & 0x1ffffff) >> 0x16;
    puVar2 = _DAT_0001af50;
    if (((uVar8 & 0xf) >> 3 != 0) && ((uVar9 == 4 || (uVar9 == uVar11)))) {
      if ((int)uVar11 < 5) {
        uVar8 = uVar11 & 0xffff;
      }
      else {
        uVar8 = 4;
      }
      iStack_18 = *(int *)(_DAT_0001af4c + 0x10);
      func_0x00025938(param_1,&iStack_18,uVar8);
      param_1 = param_1 + uVar8;
      uVar11 = (uint)(short)((short)uVar11 - (short)uVar8);
      puVar2 = _DAT_0001af50;
    }
  }
  *_DAT_0001af2c = *_DAT_0001af2c & 0xfff79fff;
  return;
}
