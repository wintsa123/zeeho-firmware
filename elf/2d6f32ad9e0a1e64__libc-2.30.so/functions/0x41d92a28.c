// 功能：实现 _tolower：处理相关业务逻辑；调用 coprocessor_movefromRt，读写参数对象字段，返回处理结果。
// 名称：_tolower
// 地址：0x41d92a28
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _tolower(int param_1)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  return *(int *)(*(int *)(*(int *)*puVar1 + 0x30) + (param_1 + 0x80) * 4);
}
