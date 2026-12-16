// 功能：实现 __sigaddset：处理相关业务逻辑；返回处理结果。
// 名称：__sigaddset
// 地址：0x41e2ca34
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int __sigaddset(__sigset_t *param_1,int param_2)

{
  uint uVar1;

  uVar1 = param_2 - 1U >> 5;
  param_1->__val[uVar1] = param_1->__val[uVar1] | 1 << (param_2 - 1U & 0x1f);
  return 0;
}
