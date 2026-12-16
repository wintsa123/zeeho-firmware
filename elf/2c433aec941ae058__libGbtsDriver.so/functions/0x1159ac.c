// 功能：QCA6125 补丁 0x5032c，遍历 0xd00 的对象指针表，统计关联记录 +0x43 等于 1 且对象 +0x1e6 等于 0x0e 的数量。
// 名称：FUN_001159ac
// 地址：0x1159ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5032c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_001159ac(void)

{
  char cVar1;
  byte bVar2;
  int *piVar3;

  cVar1 = '\0';
  bVar2 = 0;
  piVar3 = _DAT_000504d0;
  if (*_DAT_000504d4 != 0) {
    do {
      if ((*(char *)((uint)*(byte *)(*piVar3 + 0x1f2) * 0x50 + _DAT_000504d8 + 0x43) == '\x01') &&
         (*(char *)(*piVar3 + 0x1e6) == '\x0e')) {
        cVar1 = cVar1 + '\x01';
      }
      bVar2 = bVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (bVar2 < *_DAT_000504d4);
  }
  return cVar1;
}
