// 功能：实现 _rtw_mi_sreset_adapter_hdl：处理相关业务逻辑；调用 sreset_stop_adapter、sreset_start_adapter，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_sreset_adapter_hdl
// 地址：0x3c3e4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_sreset_adapter_hdl(undefined4 param_1,char *param_2)

{
  if (*param_2 == '\0') {
    sreset_stop_adapter();
  }
  else {
    sreset_start_adapter();
  }
  return 1;
}
