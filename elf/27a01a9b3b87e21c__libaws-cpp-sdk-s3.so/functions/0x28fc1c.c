// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_0029af3c、FUN_0029af52、FUN_0029af68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0028fc1c
// 地址：0x28fc1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0028fc1c(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  _Function_base *local_14;

  local_20 = param_2;
  uStack_1c = param_3;
  uStack_18 = param_4;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_0029af3c(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0029af52(&local_20);
    FUN_0029af68(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x29af8d;
    *(undefined4 *)(local_14 + 8) = 0x29afb1;
  }
  return local_14;
}
