// 功能：bcm20713 补丁 0x94f52，按第二参数更新状态，值为 1 时清 +0x6f、+0xa2、+0xa3，与 +0xf 相同的路径还会清 +0x6c 和 +0x6d，末尾经 r3 返回。
// 名称：FUN_0007c29e
// 地址：0x7c29e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20713 补丁 0x94f52。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007c29e(int param_1,uint param_2)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  uint uStack_20;

  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0x6f) = 0;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa3) = 0;
  }
  if ((*_DAT_000951d8 & 3) != 3) {
    func_0x000062ec();
    goto LAB_00095114;
  }
  *(undefined2 *)(param_1 + 0xc) = 0;
  if (*(byte *)(param_1 + 0xf) == param_2) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x6d) = 0;
    func_0x00005886();
    if (*(int *)(param_1 + 0x44) != 0) {
      *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_1 + 0x5a);
    }
    goto LAB_00095114;
  }
  iVar3 = func_0x00005834();
  if ((iVar3 == 0) && (-1 < *(int *)(_DAT_000951dc + 0x10) << 4)) {
    iVar3 = 0;
  }
  else {
    iVar3 = 1;
  }
  piVar5 = (int *)(param_1 + 100);
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) & 0xffffff7f | iVar3 << 7;
  puVar4 = (uint *)(param_1 + 0x70);
  if ((int)(uint)*_DAT_000951e0 >> 1 != 0) {
    *puVar4 = *puVar4 & 0xffffff7f | (*_DAT_000951e0 & 1) << 7;
  }
  if (-1 < *(int *)(_DAT_000951dc + 0x10) << 4) {
    func_0x00029238(piVar5);
  }
  if ((*(int *)(param_1 + 0x7c) == 0) || (-1 < *piVar5 << 0x18)) {
    uStack_20 = (uint)*(ushort *)puVar4;
    if ((*(char *)(param_1 + 0xf) == '\x01') ||
       (((*(char *)(param_1 + 0xa1) != '\0' && (3 < *(ushort *)(param_1 + 0x94))) &&
        ((1 < *(byte *)(param_1 + 0xa7) && (*(char *)(param_1 + 0xaa) == '\0')))))) {
      *(undefined1 *)(param_1 + 0xa7) = 3;
      uStack_20 = uStack_20 & 0xffffff87;
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
      *(undefined1 *)(param_1 + 0xa7) = 1;
      uStack_20 = uStack_20 & 0xffffff87 | 8;
    }
    *_DAT_000951e4 = uStack_20 & 0x83ff | iVar3 << 10;
    *(undefined1 *)(param_1 + 0x78) = 1;
    if (-1 < *(int *)(_DAT_000951dc + 0x10) << 4) {
      func_0x0002967a(1,(uStack_20 & 0x7f) >> 3,0);
      goto LAB_000950ec;
    }
  }
  else {
    if (*(char *)(param_1 + 0xf) == '\0') {
      *(undefined1 *)(param_1 + 0xa7) = 1;
    }
    if ((*(char *)(param_1 + 0xf) == '\x01') && (*(char *)(param_1 + 0x13) != '\x04')) {
      func_0x0000787c();
    }
    if (*(char *)(param_1 + 0x7b) != '\0') {
      *(undefined1 *)(param_1 + 0x7b) = 0;
      *puVar4 = *puVar4 ^ 0x200;
    }
    *(undefined4 *)(_DAT_000951d4 + 0x18) = _DAT_000951e8;
    *(undefined1 *)(param_1 + 0x7a) = 1;
    *(undefined1 *)(param_1 + 0xa2) = 1;
    if (*(int *)(_DAT_000951dc + 0x10) << 3 < 0) {
      func_0x0001cac8(param_1);
    }
    puVar2 = _DAT_000951e4;
    *_DAT_000951e4 = (uint)*(ushort *)puVar4;
    puVar2[1] = (uint)*(ushort *)(param_1 + 0x74);
    func_0x00005918(piVar5);
    bVar1 = *(byte *)(_DAT_000951ec + ((*puVar4 & 0x7f) >> 3));
    *(byte *)(param_1 + 0x78) = bVar1;
    *(ushort *)(param_1 + 0xc) = bVar1 - 1;
    if (((*(char *)(param_1 + 0xf) == '\0') &&
        ((*_DAT_000951f0 & 1 << *(sbyte *)(param_1 + 0x80)) == 0)) &&
       (*(char *)(param_1 + 0x13) != '\x04')) {
      *(undefined1 *)(param_1 + 0xaa) = *_DAT_000951f4;
      *(undefined1 *)(param_1 + 0xab) = *_DAT_000951f8;
    }
LAB_000950ec:
    if (-1 < *(int *)(_DAT_000951dc + 0x10) << 4) goto LAB_00095114;
  }
  func_0x00029dc8(param_1);
LAB_00095114:
  // POP r3 取出入栈保存的 LR，BX r3 返回。
  return;
}
