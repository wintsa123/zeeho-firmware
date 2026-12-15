// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error，使用字符串 "fixed point overflow in"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017644
// 地址：0x17644
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00017644(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_e4 [6];
  char acStack_cc [196];

  pcVar1 = "fixed point overflow in ";
  puVar5 = local_e4;
  do {
    pcVar3 = pcVar1 + 8;
    uVar2 = *(undefined4 *)(pcVar1 + 4);
    *puVar5 = *(undefined4 *)pcVar1;
    puVar5[1] = uVar2;
    puVar5 = puVar5 + 2;
    pcVar1 = pcVar3;
  } while (pcVar3 != "");
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pcVar1 = acStack_cc;
    do {
      pcVar3 = (char *)(param_2 + iVar4);
      if (*pcVar3 == '\0') break;
      iVar4 = iVar4 + 1;
      *pcVar1 = *pcVar3;
      pcVar1 = pcVar1 + 1;
    } while (iVar4 != 0xc3);
  }
  acStack_cc[iVar4] = '\0';
                    /* WARNING: Subroutine does not return */
  png_error(param_1,local_e4);
}
