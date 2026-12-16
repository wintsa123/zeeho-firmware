// 功能：为线程池 SubmitToThread 任务闭包构造 std::function 捕获对象：收集并保存捕获 tuple<std::function<void()>>，经初始化辅助 0x3a0068 写入 _Any_data，并安装调用器 0x3a008c 与管理器 0x3a00aa。
// 名称：FUN_0039f160
// 地址：0x39f160
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

_Function_base * FUN_0039f160(_Function_base *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  std::_Function_base::_Function_base(param_1);
  iVar1 = FUN_003a003c(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_003a0052(param_2);
    FUN_003a0068(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x3a008d;
    *(undefined4 *)(param_1 + 8) = 0x3a00ab;
  }
  return param_1;
}
