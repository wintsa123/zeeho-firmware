// 功能：QCA6125 补丁 0x2ba00，以输入的两个字节索引半字表，结合寄存器结果计算输出，特定状态下追加 1250。
// 名称：FUN_000f1080
// 地址：0xf1080
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ba00 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f1080(int param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_20;
  ushort uStack_1c;

  iVar3 = _DAT_0002bd0c;
  uVar6 = (uint)*(ushort *)(_DAT_0002bd14 + (uint)*(byte *)(param_1 + 2) * 2);
  uVar1 = *(ushort *)(_DAT_0002bd18 + (uint)*(byte *)(param_1 + 1) * 2);
  *(undefined4 *)(_DAT_0002bd0c + 0x30) = *param_3;
  *(uint *)(iVar3 + 0x34) = (uint)*(ushort *)(param_3 + 1);
  iVar3 = uVar6 * *(ushort *)(param_1 + 4);
  uVar7 = iVar3 - ((uint)*(byte *)(_DAT_0002bd04 + (uint)*_DAT_0002bd1c) *
                   (*(byte *)(_DAT_0002bd00 + 1) + 3) +
                  *(int *)(_DAT_0002bd20 + (uint)*_DAT_0002bd1c * 4));
  if (uVar7 - 1 < 300) {
    iVar3 = (0x12d - uVar7) + iVar3;
  }
  (*(code *)*_DAT_0002bd08)(iVar3 << 4,&uStack_20);
  iVar3 = _DAT_0002bd0c;
  *(undefined4 *)(_DAT_0002bd0c + 0x38) = uStack_20;
  *(uint *)(iVar3 + 0x3c) = (uint)uStack_1c;
  *(undefined4 *)(iVar3 + 0x2c) = _DAT_0002bd24;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 0x38);
  *(short *)(param_1 + 0xc) = (short)*(undefined4 *)(iVar3 + 0x3c);
  *(undefined4 *)(iVar3 + 0x2c) = _DAT_0002bd28;
  uVar4 = (uint)(_DAT_0002bd2c * *(int *)(iVar3 + 0x38) + *(int *)(iVar3 + 0x3c)) >> 4;
  if (uVar4 < (uint)(_DAT_0002bd2c >> 2)) {
    uVar4 = 0;
  }
  else {
    if ((*(byte *)(_DAT_0002bd30 + 0xf) & 1) == 0) {
      uVar5 = 0x14;
    }
    else {
      uVar5 = (uint)*(byte *)(_DAT_0002bd34 + 0x10);
    }
    uVar4 = func_0x00055404((uint)uVar1 * (uVar5 + uVar4),_DAT_0002bd38);
    if (uVar4 < 2) {
      uVar4 = 2;
    }
    if (0x13d < uVar7) {
      uVar4 = uVar4 + 0x10;
    }
    (*(code *)*_DAT_0002bd08)(uVar4 << 4,&uStack_20);
    iVar3 = _DAT_0002bd0c;
    *(undefined4 *)(_DAT_0002bd0c + 0x30) = *(undefined4 *)(param_1 + 8);
    *(uint *)(iVar3 + 0x34) = (uint)*(ushort *)(param_1 + 0xc);
    *(undefined4 *)(iVar3 + 0x38) = uStack_20;
    *(uint *)(iVar3 + 0x3c) = (uint)uStack_1c;
    *(undefined4 *)(iVar3 + 0x2c) = _DAT_0002bd3c;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar3 + 0x38);
    *(short *)(param_1 + 0xc) = (short)*(undefined4 *)(iVar3 + 0x3c);
  }
  *param_2 = uVar4 * 2;
  pcVar2 = _DAT_0002bd44;
  iVar3 = uVar4 * 2 + (uint)*(ushort *)(_DAT_0002bd40 + (uint)*(byte *)(param_2 + 1) * 2) + uVar6;
  *param_2 = iVar3;
  if (*pcVar2 == '\x01') {
    *param_2 = iVar3 + _DAT_0002bd48;
  }
  return;
}
