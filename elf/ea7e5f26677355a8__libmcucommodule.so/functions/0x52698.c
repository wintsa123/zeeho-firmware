// 功能：仅一条跳转，把原寄存器参数直接交给整数属性解析器 parse_int_value，不建立临时向量。
// 名称：mcucom_get_data_int
// 地址：0x52698
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_data_int(int, int, int) */

void MCUCOMModule::mcucom_get_data_int(int param_1,int param_2,int param_3)

{
  int in_r3;

  parse_int_value((MCUCOMModule *)param_1,param_2,param_3,in_r3);
  return;
}
