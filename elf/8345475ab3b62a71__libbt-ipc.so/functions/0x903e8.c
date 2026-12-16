// 功能：整数平方根向下取整：按数值大小分段并用结果增量比较逼近 floor(sqrt)。
// 名称：WebRtcSpl_SqrtFloor
// 地址：0x903e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_SqrtFloor(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  if (param_1 < 0x40000000) {
    if (param_1 < 0x10000000) {
      iVar5 = 0x5000000;
      iVar2 = 0x1000000;
      uVar4 = 0x4000;
      iVar1 = 0x4000000;
      uVar3 = 0;
    }
    else {
      param_1 = param_1 + -0x10000000;
      iVar5 = 0xd000000;
      iVar2 = 0x9000000;
      uVar4 = 0xc000;
      iVar1 = 0x14000000;
      uVar3 = 0x8000;
    }
  }
  else {
    param_1 = param_1 + -0x40000000;
    iVar5 = 0x15000000;
    iVar2 = 0x11000000;
    uVar4 = 0x14000;
    iVar1 = 0x24000000;
    uVar3 = 0x10000;
  }
  if (iVar1 <= param_1) {
    param_1 = param_1 - iVar1;
    iVar2 = iVar5;
    uVar3 = uVar4;
  }
  if (iVar2 <= param_1) {
    uVar3 = uVar3 | 0x2000;
    param_1 = param_1 - iVar2;
  }
  iVar1 = uVar3 + 0x800;
  iVar2 = iVar1 * 0x800;
  if (iVar2 <= param_1) {
    uVar3 = uVar3 | 0x1000;
  }
  iVar5 = uVar3 + 0x400;
  if (iVar2 <= param_1) {
    param_1 = param_1 + iVar1 * -0x800;
  }
  if (iVar5 * 0x400 <= param_1) {
    uVar3 = uVar3 | 0x800;
    param_1 = param_1 + iVar5 * -0x400;
  }
  iVar2 = uVar3 + 0x200;
  if (iVar2 * 0x200 <= param_1) {
    uVar3 = uVar3 | 0x400;
    param_1 = param_1 + iVar2 * -0x200;
  }
  iVar2 = uVar3 + 0x100;
  if (iVar2 * 0x100 <= param_1) {
    uVar3 = uVar3 | 0x200;
    param_1 = param_1 + iVar2 * -0x100;
  }
  iVar2 = uVar3 + 0x80;
  if (iVar2 * 0x80 <= param_1) {
    uVar3 = uVar3 | 0x100;
    param_1 = param_1 + iVar2 * -0x80;
  }
  iVar2 = uVar3 + 0x40;
  if (iVar2 * 0x40 <= param_1) {
    uVar3 = uVar3 | 0x80;
    param_1 = param_1 + iVar2 * -0x40;
  }
  iVar2 = uVar3 + 0x20;
  if (iVar2 * 0x20 <= param_1) {
    uVar3 = uVar3 | 0x40;
    param_1 = param_1 + iVar2 * -0x20;
  }
  iVar2 = uVar3 + 0x10;
  if (iVar2 * 0x10 <= param_1) {
    uVar3 = uVar3 | 0x20;
    param_1 = param_1 + iVar2 * -0x10;
  }
  iVar2 = uVar3 + 8;
  if (iVar2 * 8 <= param_1) {
    uVar3 = uVar3 | 0x10;
    param_1 = param_1 + iVar2 * -8;
  }
  iVar2 = uVar3 + 4;
  if (iVar2 * 4 <= param_1) {
    uVar3 = uVar3 | 8;
    param_1 = param_1 + iVar2 * -4;
  }
  iVar2 = uVar3 + 2;
  if (iVar2 * 2 <= param_1) {
    uVar3 = uVar3 | 4;
    param_1 = param_1 + iVar2 * -2;
  }
  if ((int)uVar3 < param_1) {
    uVar3 = uVar3 | 2;
  }
  return (int)uVar3 >> 1;
}
