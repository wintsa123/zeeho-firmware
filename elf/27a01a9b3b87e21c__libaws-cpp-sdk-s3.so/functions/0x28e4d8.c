// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_002975e4、FUN_002975fa、FUN_00297610，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0028e4d8
// 地址：0x28e4d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0028e4d8(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar2 = FUN_002975e4(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_002975fa(&local_1c);
    FUN_00297610(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x297635;
    *(undefined4 *)(local_14 + 8) = 0x297659;
  }
  return local_14;
}
