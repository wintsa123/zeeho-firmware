// 功能：调用该 std::function 内部保存的目标对象并复制到指定 Any_data（复制/移动构造管理路径）。
// 名称：FUN_003428dc
// 地址：0x3428dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_003428dc(_Function_base *param_1,undefined4 param_2,undefined4 param_3)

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
  iVar2 = FUN_00342d38(&local_1c);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_00342d4e(&local_1c);
    FUN_00342d64(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x342d89;
    *(undefined4 *)(local_14 + 8) = 0x342dc3;
  }
  return local_14;
}
