// 功能：将调用转交给 getauxval。
// 名称：thunk_FUN_000e44b8
// 地址：0xe5388
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void thunk_FUN_000e44b8(void)

{
  getauxval(6);
  return;
}
