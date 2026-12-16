// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000272ac、FUN_00027330，根据条件分支处理，返回处理结果。
// 名称：FUN_00027408
// 地址：0x27408
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00027408(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000272ac();
  if (iVar1 == 0) {
    return false;
  }
  iVar1 = FUN_00027330(param_1,1,0);
  return iVar1 != 0;
}
