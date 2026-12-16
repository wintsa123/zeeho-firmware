// 功能：为AttemptExhaustively 重试策略回调构造 std::function 捕获对象：收集并保存捕获重试上下文指针，经初始化辅助 0x3a0298 写入 _Any_data，并安装调用器 0x3a02bc 与管理器 0x3a02dc。
// 名称：FUN_0039f2b4
// 地址：0x39f2b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039f2b4(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  iVar2 = FUN_003a026c(&local_20);
  p_Var1 = local_14;
  if (iVar2 != 0) {
    uVar3 = FUN_003a0282(&local_20);
    FUN_003a0298(p_Var1,uVar3);
    *(undefined4 *)(local_14 + 0xc) = 0x3a02bd;
    *(undefined4 *)(local_14 + 8) = 0x3a02dd;
  }
  return local_14;
}
