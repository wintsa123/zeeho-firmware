// 功能：内部函数：作为内部辅助例程执行数据处理；调用 close、__errno_location，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009763c
// 地址：0x9763c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int FUN_0009763c(int param_1)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = close(param_1);
    if (-1 < iVar2) {
      return iVar2;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return iVar2;
}
