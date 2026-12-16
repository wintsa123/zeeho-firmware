// 功能：实现 dfb_wm_dispatch_WindowConfig：解析输入并执行相应处理流程；调用 FUN_0005f454、dfb_wm_dispatch，读写参数对象字段。
// 名称：dfb_wm_dispatch_WindowConfig
// 地址：0x5fb48
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_dispatch_WindowConfig(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [168];
  undefined4 local_10;

  local_c0[0] = *(undefined4 *)(param_2 + 0xac);
  local_10 = param_3;
  FUN_0005f454(auStack_b8,param_2 + 0xb8);
  dfb_wm_dispatch(param_1,3,local_c0,0xb8);
  return;
}
