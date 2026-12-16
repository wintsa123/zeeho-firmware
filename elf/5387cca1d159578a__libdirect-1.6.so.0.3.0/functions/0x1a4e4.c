// 功能：实现 direct_processor_recycle：处理相关业务逻辑；操作全局量 LAB_00015b7c，读写参数对象字段。
// 名称：direct_processor_recycle
// 地址：0x1a4e4
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_processor_recycle(int param_1,int param_2)

{
  (*(code *)&LAB_00015b7c)(param_1 + 0x1c,param_2 + -0xc);
  return;
}
