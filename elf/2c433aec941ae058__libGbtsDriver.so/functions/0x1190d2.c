// 功能：QCA6125 补丁 0x53a52，结合共享记录的计数和分母换算多个输出值，按 0xfff 限制检查结果范围并写入输出结构。
// 名称：FUN_001190d2
// 地址：0x1190d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x53a52 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001190d2(ushort *param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;

  iVar2 = _DAT_00053d20;
  if (*(short *)(_DAT_00053d20 + 0x20) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = func_0x00055404((uint)(*(int *)(_DAT_00053d20 + 0x10) * 10) >> 5);
    if (0xfff < uVar5) goto LAB_00053a7a;
  }
  *param_1 = uVar5;
LAB_00053a7a:
  pbVar3 = _DAT_00053d24;
  param_1[1] = 0;
  iVar4 = _DAT_00053d28;
  bVar1 = *pbVar3;
  uVar8 = 0;
  if (bVar1 != 0) {
    do {
      iVar6 = *(int *)(iVar4 + uVar8 * 4);
      if ((iVar6 != 0) &&
         (((*(char *)(iVar6 + 0xce) == 'J' || (*(char *)(iVar6 + 0xce) == 'K')) &&
          (*(ushort *)(iVar6 + 0x48) < 0x1a)))) {
        param_1[1] = param_1[1] + 1;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < bVar1);
  }
  iVar4 = _DAT_00053d30;
  uVar8 = 0;
  bVar1 = *_DAT_00053d2c;
  if (bVar1 != 0) {
    do {
      iVar6 = *(int *)(iVar4 + uVar8 * 4);
      if ((iVar6 != 0) && (*(ushort *)(iVar6 + 0x26c) < 0x1a)) {
        param_1[1] = param_1[1] + 1;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < bVar1);
  }
  if (*(short *)(iVar2 + 0x20) == 0) {
    param_1[2] = 0;
    param_1[3] = 0;
  }
  else {
    uVar7 = func_0x00055404((uint)(*(int *)(iVar2 + 0x18) * 5) >> 3);
    *(undefined4 *)(param_1 + 2) = uVar7;
  }
  if (*(short *)(iVar2 + 0x26) == 0) {
    if (*(char *)(_DAT_00053d34 + 9) == '\x01') {
      param_1[4] = 0;
      param_1[5] = 0;
      return;
    }
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = func_0x00055404((uint)(*(int *)(iVar2 + 0x14) * 10) >> 5);
  }
  *(undefined4 *)(param_1 + 4) = uVar7;
  return;
}
