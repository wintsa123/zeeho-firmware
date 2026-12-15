// 功能：实现 seed48_r：处理相关业务逻辑；使用常量 0xdeece66d，返回处理结果。
// 名称：seed48_r
// 地址：0x41d99b68
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int seed48_r(ushort *__seed16v,drand48_data *__buffer)

{
  ushort uVar1;

  uVar1 = __buffer->__x[2];
  *(undefined4 *)__buffer->__old_x = *(undefined4 *)__buffer->__x;
  __buffer->__old_x[2] = uVar1;
  __buffer->__x[2] = __seed16v[2];
  __buffer->__x[1] = __seed16v[1];
  uVar1 = *__seed16v;
  __buffer->__c = 0xb;
  __buffer->__init = 1;
  *(undefined4 *)&__buffer->__a = 0xdeece66d;
  *(undefined4 *)((int)&__buffer->__a + 4) = 5;
  __buffer->__x[0] = uVar1;
  return 0;
}
