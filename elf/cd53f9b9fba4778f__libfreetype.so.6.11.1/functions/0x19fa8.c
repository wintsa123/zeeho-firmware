// 功能：实现 FT_Stream_OpenMemory：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：FT_Stream_OpenMemory
// 地址：0x19fa8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_OpenMemory(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}
