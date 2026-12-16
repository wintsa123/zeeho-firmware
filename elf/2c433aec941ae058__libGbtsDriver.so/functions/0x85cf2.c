// 功能：bcm43455 补丁 0xd2052，若 +0x10b 不为 0xff，按索引读取记录，将两个字节分别累加到 +0x118 和 +0x114，达到按 +0x120 移位的阈值时调用 0xd202c。
// 名称：FUN_00085cf2
// 地址：0x85cf2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm43455 补丁 0xd2052。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00085cf2(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = _DAT_000d240c;
  if (*(byte *)(param_1 + 0x10b) != 0xff) {
    iVar1 = (uint)*(byte *)(param_1 + 0x10b) * 3;
    if (*(char *)(iVar1 + _DAT_000d240c + 2) == '\0') {
      if (*(char *)(_DAT_000d240c + iVar1) == '\0') {
        *(undefined1 *)(_DAT_000d240c + iVar1) = 1;
      }
      iVar1 = (uint)*(byte *)(param_1 + 0x10b) * 3;
      *(uint *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + (uint)*(byte *)(iVar2 + iVar1);
      *(uint *)(param_1 + 0x114) = (uint)*(byte *)(iVar1 + iVar2 + 1) + *(int *)(param_1 + 0x114);
      if ((int)(*(ushort *)(*(int *)(param_1 + 0x50) + 8) + 1 << (uint)*(byte *)(param_1 + 0x120))
          <= (int)((uint)*(ushort *)(param_1 + 0x8e) - (uint)*(ushort *)(param_1 + 0x11e) & 0xffff))
      {
        func_0x000d202c(param_1);
        if (*(byte *)(param_1 + 0x120) < *_DAT_000d2410) {
          *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) + 1;
        }
        else {
          *(undefined4 *)(param_1 + 0x114) = 0;
          *(undefined4 *)(param_1 + 0x118) = 0;
          *(undefined2 *)(param_1 + 0x11e) = *(undefined2 *)(param_1 + 0x8e);
        }
      }
      *(undefined1 *)((uint)*(byte *)(param_1 + 0x10b) * 3 + iVar2 + 2) = 1;
    }
  }
  return;
}
