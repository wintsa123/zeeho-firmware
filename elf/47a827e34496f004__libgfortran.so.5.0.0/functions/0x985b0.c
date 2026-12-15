// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ftruncate64、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000985b0
// 地址：0x985b0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000985b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  do {
    iVar2 = ftruncate64(*(int *)(param_1 + 0x30),CONCAT44(param_4,param_3));
    if (iVar2 != -1) {
      return 0;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0xffffffff;
}
