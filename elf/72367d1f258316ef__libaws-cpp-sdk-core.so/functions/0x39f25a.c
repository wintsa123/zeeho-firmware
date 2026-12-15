// 功能：为AdjustClockSkew 重试判定回调构造 std::function 捕获对象：收集并保存捕获时钟偏差处理上下文指针，经初始化辅助 0x3a01b4 写入 _Any_data，并安装调用器 0x3a01d8 与管理器 0x3a01f8。
// 名称：FUN_0039f25a
// 地址：0x39f25a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039f25a(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar2 = FUN_003a0188(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a019e(&local_20);
    FUN_003a01b4(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a01d9;
    *(undefined4 *)(local_14 + 8) = 0x3a01f9;
  }
  return local_14;
}
