// 功能：实现 _IO_str_init_readonly：初始化、分配或创建对象并建立所需关联；调用 FUN_41dc2a48，读写参数对象字段。
// 名称：_IO_str_init_readonly
// 地址：0x41dc2aa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_str_init_readonly(uint *param_1,undefined4 param_2,uint param_3)

{
  FUN_41dc2a48(param_1,param_2,param_3 | (int)param_3 >> 0x1f,0);
  *param_1 = *param_1 | 8;
  return;
}
