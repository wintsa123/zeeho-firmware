// 功能：实现 __strpbrk_c3：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__strpbrk_c3
// 地址：0x41dcf1e8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * __strpbrk_c3(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;

  bVar1 = *param_1;
  while( true ) {
    uVar2 = (uint)bVar1;
    if (uVar2 == 0) {
      return (byte *)0x0;
    }
    if (uVar2 == param_2 || (uVar2 == param_4 || uVar2 == param_3)) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return param_1;
}
