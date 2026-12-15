// 功能：QCA6125 补丁 0x52544，检查对象 +0x2b6 的低两位，以 +0x2b5 编号定位通道记录，按条件将不超过 100 的值提交 0x255c4。
// 名称：FUN_00117bc4
// 地址：0x117bc4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x52544 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117bc4(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;

  iVar4 = _DAT_00052704;
  uVar9 = 0;
  if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) &&
      (iVar6 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28 + _DAT_00052708,
      *(int *)(iVar6 + 0xc) != *(int *)(iVar6 + 0x10))) && (*(short *)(iVar6 + 0x16) == 0)) {
    uVar7 = (*(code *)*_DAT_0005270c)(param_1);
    if ((uVar7 & 0xff) != 0) {
      uVar9 = func_0x00055404((uVar7 & 0xff) * 100,*(undefined1 *)(iVar4 + 0x11));
    }
  }
  iVar4 = _DAT_00052704;
  bVar5 = ((*_DAT_00052710 - *(char *)(_DAT_00052704 + 0xd)) + -1) * '\n';
  *(byte *)(_DAT_00052704 + 0xb) = bVar5;
  uVar7 = (uint)*(byte *)(iVar4 + 0xe);
  iVar6 = func_0x00055404(param_2 * uVar7,100);
  uVar7 = iVar6 + uVar7;
  uVar8 = uVar7 & 0xff;
  uVar3 = (undefined1)uVar7;
  *(undefined1 *)(iVar4 + 10) = uVar3;
  iVar6 = _DAT_0005271c;
  iVar4 = _DAT_00052714;
  pbVar1 = (byte *)(_DAT_00052714 + 5);
  uVar7 = (uint)*pbVar1;
  if ((uVar8 <= uVar7 + 5) && (((int)(uVar7 - 5) < 0 || ((int)(uVar7 - 5) <= (int)uVar8)))) {
    if (uVar9 <= uVar7 + 5) {
      return;
    }
    bVar2 = *(byte *)(_DAT_00052704 + 0xc);
    *(char *)(_DAT_00052714 + 5) = (char)uVar9;
    uVar7 = (uint)bVar5 + (uint)bVar2 + uVar9;
    if (*(char *)(iVar6 + 0x14) != '\0') {
      uVar7 = uVar7 + 10;
    }
    goto joined_r0x00052624;
  }
  if ((uVar7 < 0x5a) || (uVar7 <= uVar8)) {
LAB_000525f0:
    *(undefined1 *)(iVar4 + 6) = 0;
    *(undefined1 *)(iVar4 + 5) = uVar3;
  }
  else {
    bVar2 = *(byte *)(_DAT_00052714 + 6);
    cVar10 = bVar2 + 1;
    *(char *)(_DAT_00052714 + 6) = cVar10;
    if (3 < bVar2) goto LAB_000525f0;
    *(byte *)(_DAT_00052704 + 10) = *pbVar1 - cVar10 * *(char *)(_DAT_00052704 + 0xf);
  }
  if (*(byte *)(_DAT_00052718 + 5) < 2) {
    bVar2 = *(byte *)(_DAT_00052704 + 10);
    uVar7 = (uint)*(byte *)(_DAT_00052704 + 0xc);
  }
  else {
    bVar2 = *(byte *)(_DAT_00052704 + 0xc);
    uVar7 = (uint)*(byte *)(_DAT_00052704 + 10) << 1;
  }
  uVar7 = (uint)bVar5 + (uint)bVar2 + uVar7;
  if (uVar7 < uVar9) {
    uVar7 = uVar9;
  }
  if (*(char *)(_DAT_0005271c + 0x14) != '\0') {
    uVar7 = uVar7 + 10;
  }
joined_r0x00052624:
  if (uVar7 < 0x65) {
    uVar7 = uVar7 & 0xff;
  }
  else {
    uVar7 = 100;
  }
  FUN_000eac44(param_1,*(undefined1 *)(param_1 + 0x1f2),uVar7);
  return;
}
