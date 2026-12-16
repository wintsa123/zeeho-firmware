// 功能：实现 dfb_core_get_part：查询、读取或获取所需数据；调用 direct_messages_bug，使用字符串 "dfb_core_get_part"，按多分支选择处理路径，返回处理结果。
// 名称：dfb_core_get_part
// 地址：0x454e0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_core_get_part(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    return dfb_clipboard_core._36_4_;
  case 1:
    return dfb_colorhash_core._36_4_;
  case 2:
    return dfb_graphics_core._36_4_;
  case 3:
    return dfb_input_core._36_4_;
  case 4:
    return dfb_layer_core._36_4_;
  case 5:
    return dfb_screen_core._36_4_;
  case 6:
    return dfb_surface_core._36_4_;
  case 7:
    return dfb_system_core._36_4_;
  case 8:
    return dfb_wm_core._36_4_;
  }
  if ((*direct_config & 8) == 0) {
    direct_messages_bug("dfb_core_get_part","core.c",0x93,"unknown core part");
    return 0;
  }
  return 0;
}
