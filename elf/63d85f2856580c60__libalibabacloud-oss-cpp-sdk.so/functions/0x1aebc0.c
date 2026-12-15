// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_001af050、FUN_001af066、FUN_001af07c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001aebc0
// 地址：0x1aebc0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_001aebc0(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_001af050(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_001af066(&local_18);
    FUN_001af07c(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x1af0a1;
    *(undefined4 *)(local_14 + 8) = 0x1af0df;
  }
  return local_14;
}
