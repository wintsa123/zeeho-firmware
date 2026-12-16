// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_00290c84、FUN_00290c9a、FUN_00290cb0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028ba88
// 地址：0x28ba88
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0028ba88(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_1c = param_2;
  uStack_18 = param_3;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_00290c84(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00290c9a(&local_1c);
    FUN_00290cb0(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x290cd5;
    *(undefined4 *)(local_14 + 8) = 0x290cf9;
  }
  return local_14;
}
