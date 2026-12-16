// 功能：QCommandLineParser：显示 Help。
// 名称：showHelp
// 地址：0x414e74a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::showHelp(int) */

void QCommandLineParser::showHelp(int param_1)

{
  FILE *__stream;
  int in_r1;
  int iStack_20;
  int local_1c [2];

  __stream = stdout;
  iStack_20 = param_1;
  local_1c[0] = in_r1;
  FUN_414e6f7c(&iStack_20,*(undefined4 *)param_1);
  FUN_414d7b6e(local_1c,&iStack_20);
  fputs((char *)(*(int *)(local_1c[0] + 0xc) + local_1c[0]),__stream);
  FUN_414d7bbc(local_1c);
  FUN_414d7bdc(&iStack_20);
                    /* WARNING: Subroutine does not return */
  exit(in_r1);
}
