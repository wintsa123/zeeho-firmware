// 功能：实现 __sigismember：处理相关业务逻辑；返回处理结果。
// 名称：__sigismember
// 地址：0x41e2ca18
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __sigismember(__sigset_t *param_1,int param_2)

{
  return (uint)((1 << (param_2 - 1U & 0x1f) & param_1->__val[param_2 - 1U >> 5]) != 0);
}
