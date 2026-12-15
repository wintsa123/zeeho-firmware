// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00009e18，使用字符串 "strchr: prevented read past end of buffer"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002f5b8
// 地址：0x2f5b8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

char * FUN_0002f5b8(char *param_1,char param_2,int param_3)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = param_1;
  while( true ) {
    if (pcVar2 == param_1 + param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_00009e18("strchr: prevented read past end of buffer",0);
    }
    cVar1 = *pcVar2;
    if (cVar1 == param_2) break;
    pcVar2 = pcVar2 + 1;
    if (cVar1 == '\0') {
      return (char *)0x0;
    }
  }
  return pcVar2;
}
