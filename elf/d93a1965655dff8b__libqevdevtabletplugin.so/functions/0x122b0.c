// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000122b0
// 地址：0x122b0
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

int FUN_000122b0(int param_1)

{
  int iVar1;
  int *piVar2;

  do {
    iVar1 = close(param_1);
    if (iVar1 != -1) {
      return iVar1;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return -1;
}
