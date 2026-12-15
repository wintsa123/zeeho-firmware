// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202bcb8、FUN_4202bf20，根据条件分支处理，返回处理结果。
// 名称：FUN_4202bf58
// 地址：0x4202bf58
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202bf58(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_4202bcb8();
  if (iVar1 != 0) {
    FUN_4202bf20(param_1,iVar1,param_2,param_3);
  }
  return iVar1 != 0;
}
