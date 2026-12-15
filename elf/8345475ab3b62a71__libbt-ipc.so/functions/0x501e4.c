// 功能：规整 vCard 字段值：将转义分号替换为空格，去除前导空格与尾部连续分号。
// 名称：FUN_000501e4
// 地址：0x501e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000501e4(void)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  uint __n;

  __n = (uint)DAT_00159498;
  if (__n != 0) {
    if (__n != 1) {
      pcVar4 = &DAT_00159602;
      do {
        pcVar2 = pcVar4 + 1;
        if ((*pcVar4 == '\\') && (*pcVar2 == ';')) {
          *pcVar4 = ' ';
          *pcVar2 = ' ';
        }
        pcVar4 = pcVar2;
      } while (pcVar2 != &DAT_00159601 + __n);
    }
    while (uVar3 = __n - 1, DAT_00159602 == ' ') {
      __n = uVar3 & 0xffff;
      DAT_00159498 = (ushort)uVar3;
      if (__n == 0) {
        return;
      }
      memmove(&DAT_00159602,&DAT_00159603,__n);
    }
    bVar1 = false;
    pcVar4 = &DAT_00159602 + __n;
    while( true ) {
      pcVar4 = pcVar4 + -1;
      uVar3 = __n - 1;
      if (*pcVar4 != ';') break;
      __n = uVar3 & 0xffff;
      bVar1 = true;
      *pcVar4 = '\0';
      if (__n == 0) {
        DAT_00159498 = (short)uVar3;
        return;
      }
    }
    if (bVar1) {
      DAT_00159498 = (short)__n;
      return;
    }
  }
  return;
}
