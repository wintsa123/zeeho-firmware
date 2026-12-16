// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、FUN_0001692c、printf、putchar，使用字符串 "commands:"，并访问全局量 DAT_0001efd0，根据条件分支处理。
// 名称：FUN_000149bc
// 地址：0x149bc
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

void FUN_000149bc(int param_1)

{
  int *piVar1;
  uint __c;
  int iVar2;

  puts("commands:");
  for (piVar1 = &DAT_0001efd0; *piVar1 != 0; piVar1 = piVar1 + 5) {
    if ((param_1 == 0) || (iVar2 = FUN_0001692c(*piVar1,param_1), iVar2 != 0)) {
      printf("%s%s ","  ",(char *)*piVar1);
      for (iVar2 = 0; __c = (uint)*(byte *)(piVar1[4] + iVar2), __c != 0; iVar2 = iVar2 + 1) {
        putchar(__c);
        if (__c == 10) {
          printf("%s","  ");
        }
      }
      putchar(10);
    }
  }
  return;
}
