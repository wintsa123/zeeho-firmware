// 功能：将固定前缀和最多 195 字节的字段名组合为溢出提示，写入终止符后交给 png_error。
// 名称：FUN_42057df8
// 地址：0x42057df8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42057df8(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char local_e4 [220];

  builtin_strncpy(local_e4,"fixed point overflow in ",0x18);
  iVar1 = 0;
  if (param_2 != 0) {
    pcVar3 = (char *)(param_2 + -1);
    iVar1 = 0;
    pcVar2 = local_e4 + 0x18;
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '\0') break;
      iVar1 = iVar1 + 1;
      *pcVar2 = *pcVar3;
      pcVar2 = pcVar2 + 1;
    } while (iVar1 != 0xc3);
  }
  local_e4[iVar1 + 0x18] = '\0';
                    /* WARNING: Subroutine does not return */
  png_error(param_1,local_e4);
}
