// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00172f30、FUN_00172f46、FUN_00172f5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001729c2
// 地址：0x1729c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001729c2(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_00172f30(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_00172f46(param_2);
    FUN_00172f5c(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x172f81;
    *(undefined4 *)(param_1 + 8) = 0x172fa5;
  }
  return param_1;
}
