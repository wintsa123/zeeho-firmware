// 功能：实现 cpwm_event_callback：处理相关业务逻辑；调用 cpwm_int_hdl，读写参数对象字段。
// 名称：cpwm_event_callback
// 地址：0x43ea0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void cpwm_event_callback(int param_1)

{
  undefined1 uStack_c;
  undefined1 local_b;

  local_b = 2;
  cpwm_int_hdl(*(undefined4 *)(param_1 + -0xaa4),&uStack_c);
  return;
}
