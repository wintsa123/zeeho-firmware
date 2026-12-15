// 功能：从 tuple 中取 get<0> 的 std::function<void()> 并转发调用，执行闭包实际任务。
// 名称：FUN_003a2af6
// 地址：0x3a2af6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a2af6(int param_1)

{
  type *ptVar1;
  function *pfVar2;
  function afStack_14 [8];

  ptVar1 = std::get<0u,std::function<void()>>((tuple *)(param_1 + 4));
  pfVar2 = std::_Mu<std::function<void()>,false,false>::operator()(afStack_14,(tuple *)ptVar1);
  FUN_003a300a(param_1,pfVar2);
  return;
}
