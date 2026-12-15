// 功能：将调用转交给 proc_create_data。
// 名称：rtw_proc_create_entry
// 地址：0x8b6ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_proc_create_entry
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  proc_create_data(param_1,0x81b6,param_2,param_3,param_4);
  return;
}
