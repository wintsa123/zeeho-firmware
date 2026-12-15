// 功能：bcm4335C0 补丁 0xd4b4c，根据标志位处理变长记录，按条件调用 0xd4d8a 和 0xd4d30，利用 0xd4b2c 报告 0 或 0x20。
// 名称：FUN_000ac5c8
// 地址：0xac5c8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd4b4c。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ac5c8(int param_1,uint param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char acStack_38 [24];

  pbVar3 = _DAT_000d4c24;
  uVar5 = 0;
  bVar2 = false;
  if ((int)((uint)*_DAT_000d4c24 << 0x1d) < 0) {
    *_DAT_000d4c24 = *_DAT_000d4c24 & 0xfb;
    FUN_000ac5a8(0);
    bVar2 = true;
  }
  do {
    uVar6 = (uint)(byte)(*(char *)(param_1 + uVar5) + 2);
    if (0x16 < uVar6) {
      return 1;
    }
    func_0x000d4d8a(param_1 + uVar5,acStack_38);
    if ((*pbVar3 & 1) != 0) {
      uVar4 = *pbVar3 & 0xfffffffe;
      *pbVar3 = (byte)uVar4;
      if (-1 < (int)(uVar4 << 0x1e)) {
        uVar4 = func_0x00211794();
        if (uVar4 < 0x10) {
          return 0;
        }
        *pbVar3 = *pbVar3 | 2;
      }
      func_0x000d4d30(param_1 + uVar5,acStack_38);
    }
    uVar5 = uVar5 + uVar6 & 0xffff;
    if (acStack_38[0] != '\0') {
      (**(code **)(_DAT_000d4c24 + 4))(acStack_38);
    }
  } while (uVar5 < param_2);
  bVar1 = *pbVar3;
  uVar5 = bVar1 & 0xfffffffd;
  *pbVar3 = (byte)uVar5;
  if (((int)(uVar5 << 0x1d) < 0) && (*pbVar3 = bVar1 & 0xf9, !bVar2)) {
    FUN_000ac5a8(0x20);
  }
  return 1;
}
