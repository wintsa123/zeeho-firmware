// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::_Function_base::_Function_base、FUN_0019f200、FUN_0019f216、FUN_0019f22c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019f1a8
// 地址：0x19f1a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0019f1a8(_Function_base *param_1,undefined1 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_18 [4];
  _Function_base *local_14;

  local_18[0] = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_0019f200(local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_0019f216(local_18);
    FUN_0019f22c(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x19f251;
    *(undefined4 *)(local_14 + 8) = 0x19f28f;
  }
  return local_14;
}
