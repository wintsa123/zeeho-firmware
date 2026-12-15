// 功能：为HTTP 请求执行回调 39748c构造 std::function 捕获对象：收集并保存捕获 HTTP 请求执行上下文指针，经初始化辅助 0x3a0460 写入 _Any_data，并安装调用器 0x3a0484 与管理器 0x3a04a4。
// 名称：FUN_0039f36c
// 地址：0x39f36c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base *
FUN_0039f36c(_Function_base *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_003a0434(&local_c);
  if (iVar1 != 0) {
    uVar2 = FUN_003a044a(&local_c);
    FUN_003a0460(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x3a0485;
    *(undefined4 *)(param_1 + 8) = 0x3a04a5;
  }
  return param_1;
}
