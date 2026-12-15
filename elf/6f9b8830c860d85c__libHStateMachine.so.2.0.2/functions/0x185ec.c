// 功能：通过过程链接表转发对 std::__throw_bad_alloc 的调用。
// 名称：__throw_bad_alloc
// 地址：0x185ec
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_alloc(void)

{
  __throw_bad_alloc();
  return;
}
