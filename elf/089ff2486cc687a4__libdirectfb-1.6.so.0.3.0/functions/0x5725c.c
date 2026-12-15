// 功能：实现 dfb_surface_notify_display2：处理相关业务逻辑；调用 fusion_reactor_dispatch，操作全局量 DAT_000bddbc，读写参数对象字段。
// 名称：dfb_surface_notify_display2
// 地址：0x5725c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_surface_notify_display2(int param_1,undefined4 param_2)

{
  undefined4 local_2c;
  int local_28;
  undefined4 uStack_24;

  local_2c = 0x200;
  local_28 = param_1;
  uStack_24 = param_2;
  fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),&local_2c,1,&DAT_000bddbc);
  return;
}
