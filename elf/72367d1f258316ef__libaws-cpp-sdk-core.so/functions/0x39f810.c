// 功能：为XML Outcome 转换回调 39dec8构造 std::function 捕获对象：收集并保存捕获 XML 代理响应上下文指针，经初始化辅助 0x3a1020 写入 _Any_data，并安装调用器 0x3a1044 与管理器 0x3a1068。
// 名称：FUN_0039f810
// 地址：0x39f810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f810(_Function_base *param_1,undefined4 param_2)

{
  _Function_base *p_Var1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  _Function_base *local_14;

  local_18 = param_2;
  local_14 = param_1;
  std::_Function_base::_Function_base(param_1);
  iVar2 = FUN_003a0ff4(&local_18);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a100a(&local_18);
    FUN_003a1020(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a1045;
    *(undefined4 *)(local_14 + 8) = 0x3a1069;
  }
  return local_14;
}
