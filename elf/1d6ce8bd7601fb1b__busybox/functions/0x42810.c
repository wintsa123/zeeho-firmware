// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00097514、FUN_0008b934、FUN_00097610、builtin_strncpy，使用字符串 "\'\\\'\'"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00042810
// 地址：0x42810
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00042810(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;

  if ((int)(DAT_000d9a98 << 0x19) < 0) {
    FUN_00097514();
    return;
  }
  pcVar5 = (char *)(param_1 + -1);
  iVar2 = FUN_0008b934();
  puVar3 = (undefined1 *)FUN_00097610(iVar2 * 4 + 3);
  uVar6 = DAT_000d9a98 & 0x8000;
  *puVar3 = 0x27;
  pcVar4 = puVar3 + 1;
LAB_00042846:
  do {
    while( true ) {
      pcVar5 = pcVar5 + 1;
      cVar1 = *pcVar5;
      if (cVar1 == '\0') {
        pcVar4[1] = '\0';
        *pcVar4 = '\'';
        return;
      }
      if (cVar1 != '\'') break;
      builtin_strncpy(pcVar4,"\'\\\'\'",4);
LAB_00042860:
      pcVar4 = pcVar4 + 4;
    }
    if (uVar6 != 0) {
      if (cVar1 != '!') {
        if (cVar1 == '\n') {
          *pcVar4 = '\\';
          pcVar4[1] = 'n';
          pcVar4 = pcVar4 + 2;
          goto LAB_00042846;
        }
        if (((byte)(cVar1 - 9U) != 0x17) && (4 < (byte)(cVar1 - 9U))) goto LAB_00042894;
      }
      *pcVar4 = '\'';
      pcVar4[1] = '\\';
      pcVar4[2] = cVar1;
      pcVar4[3] = '\'';
      goto LAB_00042860;
    }
LAB_00042894:
    *pcVar4 = cVar1;
    pcVar4 = pcVar4 + 1;
  } while( true );
}
