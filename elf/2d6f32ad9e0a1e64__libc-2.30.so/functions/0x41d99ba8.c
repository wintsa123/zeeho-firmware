// 功能：实现 lcong48_r：处理相关业务逻辑；返回处理结果。
// 名称：lcong48_r
// 地址：0x41d99ba8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int lcong48_r(ushort *__param,drand48_data *__buffer)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;

  *(undefined4 *)__buffer->__x = *(undefined4 *)__param;
  __buffer->__x[2] = __param[2];
  uVar1 = __param[5];
  uVar3 = *(undefined4 *)(__param + 3);
  uVar2 = __param[6];
  __buffer->__init = 1;
  __buffer->__c = uVar2;
  *(undefined4 *)&__buffer->__a = uVar3;
  *(uint *)((int)&__buffer->__a + 4) = (uint)uVar1;
  return 0;
}
