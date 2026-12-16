// 功能：实现 direct_snprintf：处理相关业务逻辑；调用 direct_vsnprintf。
// 名称：direct_snprintf
// 地址：0x1a1d8
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_snprintf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  undefined4 uStack_4;

  uStack_4 = param_4;
  direct_vsnprintf(param_1,param_2,param_3,&uStack_4);
  return;
}
