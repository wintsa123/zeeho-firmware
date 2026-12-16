// 功能：实现 __asan_cplus_demangle_init_info：初始化、分配或创建对象并建立所需关联；读写参数对象字段。
// 名称：__asan_cplus_demangle_init_info
// 地址：0x359b4
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __asan_cplus_demangle_init_info(int param_1,int param_2,int param_3,int *param_4)

{
  param_4[9] = param_3;
  *param_4 = param_1;
  param_4[3] = param_1;
  param_4[1] = param_1 + param_3;
  param_4[6] = param_3 << 1;
  param_4[2] = param_2;
  param_4[5] = 0;
  param_4[8] = 0;
  param_4[10] = 0;
  param_4[0xb] = 0;
  param_4[0xc] = 0;
  param_4[0xd] = 0;
  param_4[0xe] = 0;
  return;
}
