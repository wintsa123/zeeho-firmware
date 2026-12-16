// 功能：QCA6125 补丁 0x42e82，遍历 23 个指针及类型记录，检查关联字段高位状态，按条件转交原处理或清除 0x162 的低两位。
// 名称：FUN_00108502
// 地址：0x108502
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x42e82 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00108502(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int iVar5;

  bVar4 = 0;
  pcVar1 = (char *)(_DAT_00042fb4 + 4);
  cVar3 = '\x17';
  iVar2 = 0;
  do {
    iVar5 = *(int *)(_DAT_00042fb4 + iVar2 * 8);
    if ((iVar5 != 0) &&
       (((*pcVar1 == '\0' || (*pcVar1 == '\x02')) &&
        ((*(uint *)(*(int *)(iVar5 + 0x14) + 0x300) & 0xfffffff) >> 0x1a != 0)))) {
      bVar4 = bVar4 + 1;
    }
    do {
      pcVar1 = pcVar1 + 8;
      iVar2 = iVar2 + 1;
      cVar3 = cVar3 + -1;
      if (cVar3 == '\0') {
        if (bVar4 < 2) {
          func_0x00056064();
          return;
        }
        *_DAT_00042fb8 = *_DAT_00042fb8 & 0xfc;
        return;
      }
    } while (0x16 < iVar2);
  } while( true );
}
