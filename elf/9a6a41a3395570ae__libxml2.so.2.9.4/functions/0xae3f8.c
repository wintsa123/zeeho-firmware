// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ae180，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000ae3f8
// 地址：0xae3f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000ae3f8(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return 1;
  }
  if ((*param_1 == 0) || (*param_2 == 0)) {
    return 1;
  }
  do {
    piVar2 = param_2;
    do {
      iVar1 = FUN_000ae180(*param_1);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = piVar2 + 1;
    } while (*piVar2 != 0);
    do {
      param_1 = param_1 + 1;
      if (*param_1 == 0) {
        return 1;
      }
    } while (*param_2 == 0);
  } while( true );
}
