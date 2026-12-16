// 功能：bcm4335C0 补丁 0xd1a38，清 +0x78 后按条件把 0x6dae8 的返回值除以 1250 再乘 2 写回。若 +0x6e 半字尚未设置，则用 +0x6c 的值左移 3 位初始化。
// 名称：FUN_000a9356
// 地址：0xa9356
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd1a38。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a9356(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uStack_28;
  undefined4 uStack_24;

  iVar1 = _DAT_000d1e08;
  *(undefined1 *)(param_1 + 0x78) = 0;
  piVar2 = _DAT_000d1e0c;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (((*(char *)(iVar1 + 0x30) != '\0') && (*_DAT_000d1e10 != '\0')) &&
     (-1 < *_DAT_000d1e0c << 0x1c)) {
    uVar4 = func_0x0006dae8();
    if (uVar4 < 0x4e2) {
      *(undefined1 *)(_DAT_000d1e14 + 0x45) = 1;
      return;
    }
    *(char *)(param_1 + 0x78) = (char)(uVar4 / 0x4e2 << 1);
  }
  if (*(ushort *)(param_1 + 0x6e) == 0) {
    *(ushort *)(param_1 + 0x6e) = *(ushort *)(param_1 + 0x6c) << 3;
    uRam00318054 = *(ushort *)(param_1 + 0x6c) - 1;
  }
  else if (*(char *)(param_1 + 0x16) == '\0') {
    *(undefined1 *)(param_1 + 0x76) = 1;
    uRam00318054 = (uint)(*(ushort *)(param_1 + 0x6e) >> 3);
  }
  uRam00318200 = (uint)*(byte *)(param_1 + 0xe);
  uRam00318204 = uRam00318204 | 0x80;
  iVar5 = func_0x0003ea46();
  if ((iVar5 == 0) && (*(char *)(iVar1 + 0x30) == '\0')) {
    func_0x0003df24();
  }
  if (((*_DAT_000d1e18 == 0) && (*(char *)(iVar1 + 0x30) != '\0')) &&
     ((*(int *)(_DAT_000d1e1c + 0x10) << 0x14 < 0 && (iVar5 = func_0x0003ea46(), iVar5 == 0)))) {
    uVar3 = func_0x0000560e();
    pcVar6 = (char *)(_DAT_000d1e00 + -4);
    if (*pcVar6 == '\0') {
      *(ushort *)(param_1 + 0x72) = uVar3;
      *pcVar6 = '\x01';
    }
    uVar4 = (uint)uVar3 - (uint)*(ushort *)(param_1 + 0x72) & 0xffff;
    if (*piVar2 * 0x10000000 < 0) {
      if (uVar4 < (uint)*(ushort *)(param_1 + 0x6c) << 5) goto LAB_000d1b64;
    }
    else if (uVar4 < 0x12) goto LAB_000d1b64;
    *(ushort *)(param_1 + 0x72) = uVar3 + 2;
    uStack_28 = 4;
    uStack_24 = 0;
    func_0x000059a8(*(undefined1 *)(param_1 + 0xe),&uStack_28);
    func_0x0000596a(*(undefined1 *)(param_1 + 0xe));
    func_0x0003ded6(&uStack_28);
    uVar4 = *(uint *)(iVar1 + 0xb4) + (uStack_28 >> 1);
    *(uint *)(iVar1 + 0xb4) = uVar4 & 0x7ffffff;
    *(byte *)(iVar1 + 0x32) = (byte)uVar4 & 0xe;
    *(uint *)(iVar1 + 0xc0) = *(int *)(iVar1 + 0xc0) + uStack_28 & 0xfffffff;
  }
LAB_000d1b64:
  uRam00318044 = *(undefined4 *)(param_1 + 0x60);
  uRam00318048 = *(undefined4 *)(param_1 + 100);
  uRam00318400 = uRam00318400 | 4;
  if (((*(byte *)(_DAT_000d1e20 + 3) & 0xf) >> 2 == 2) &&
     (uVar4 = func_0x0003e21a(param_1,0), 5 < uVar4)) {
    uVar7 = 4;
  }
  else {
    uVar7 = 0;
  }
  func_0x00029e06(4,uVar7);
  uVar7 = func_0x0004da1c();
  func_0x0006f024(uVar7,0);
  return;
}
