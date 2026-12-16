// 功能：实现 dfb_palette_update：设置、写入或发送数据；调用 dfb_colorhash_invalidate、fusion_reactor_dispatch，操作全局量 DAT_000bddb4，读写参数对象字段。
// 名称：dfb_palette_update
// 地址：0x54ce0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_palette_update(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  int local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_20 = 1;
  local_1c = param_1;
  uStack_18 = param_2;
  local_14 = param_3;
  dfb_colorhash_invalidate(0,param_1);
  fusion_reactor_dispatch(*(undefined4 *)(param_1 + 0x80),&local_20,1,&DAT_000bddb4);
  return;
}
