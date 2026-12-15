// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_002a0914、FUN_002a092a、FUN_002a0940，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00295892
// 地址：0x295892
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_00295892(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_002a0914(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_002a092a(param_2);
    FUN_002a0940(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x2a0965;
    *(undefined4 *)(param_1 + 8) = 0x2a0983;
  }
  return param_1;
}
