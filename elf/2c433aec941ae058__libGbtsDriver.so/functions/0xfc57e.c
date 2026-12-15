// 功能：QCA6125 补丁 0x36efe，遍历全部配置的 0xe8 字节记录，清除多个状态与计数字段并逐项处理两组附属队列。
// 名称：FUN_000fc57e
// 地址：0xfc57e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x36efe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_000fc57e(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char cVar6;

  puVar2 = _DAT_000372e8;
  iVar1 = _DAT_000372e4;
  cVar6 = '\0';
  iVar5 = 0;
  if (*(char *)(_DAT_000372e4 + 8) != '\0') {
    do {
      piVar3 = _DAT_000372ec;
      iVar4 = iVar5 * 0xe8;
      *(undefined2 *)(iVar4 + *_DAT_000372ec + 0x30) = 0;
      *(undefined2 *)(iVar4 + *piVar3 + 0x3c) = 0;
      *(undefined2 *)(iVar4 + *piVar3 + 0x68) = 0;
      *(undefined1 *)(iVar4 + *piVar3 + 0x52) = 0;
      iVar4 = iVar5 * 0xc;
      (*(code *)*puVar2)(iVar4 + _DAT_000372f0);
      (*(code *)*puVar2)(iVar4 + _DAT_000372f4);
      (*(code *)*puVar2)(iVar4 + _DAT_000372f8);
      cVar6 = cVar6 + '\x01';
      iVar5 = (int)(char)((char)iVar5 + '\x01');
    } while (iVar5 < (int)(uint)*(byte *)(iVar1 + 8));
  }
  return cVar6;
}
