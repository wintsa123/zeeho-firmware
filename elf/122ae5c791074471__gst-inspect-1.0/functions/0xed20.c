// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gst_plugin_feature_load、g_print、gst_element_factory_create、gst_object_unref、g_strdup_printf，使用字符串 "element plugin couldn\'t be loaded "，并访问全局量 DAT_00019668，根据条件分支处理。
// 名称：FUN_0000ed20
// 地址：0xed20
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ed20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;
  int local_10;
  undefined4 *local_c;

  local_14 = 0;
  iVar1 = gst_plugin_feature_load(param_1);
  if (iVar1 == 0) {
    g_print("element plugin couldn\'t be loaded\n");
    uVar2 = 0xffffffff;
  }
  else {
    local_c = (undefined4 *)gst_element_factory_create(iVar1,0);
    if (local_c == (undefined4 *)0x0) {
      gst_object_unref(iVar1);
      g_print("couldn\'t construct element for some reason\n");
      uVar2 = 0xffffffff;
    }
    else {
      if (param_2 == 0) {
        DAT_00019668 = 0;
      }
      else {
        DAT_00019668 = g_strdup_printf(&DAT_00010938,*(undefined4 *)(iVar1 + 0x14));
      }
      FUN_0000b468(iVar1);
      local_10 = gst_plugin_feature_get_plugin(iVar1);
      if (local_10 != 0) {
        FUN_0000e4ec(local_10);
        gst_object_unref(local_10);
      }
      FUN_0000b570(*(undefined4 *)*local_c,0,&local_14);
      FUN_0000b698(*(undefined4 *)*local_c);
      FUN_0000cbdc(local_c,iVar1);
      FUN_0000cdc8(local_c);
      FUN_0000ceb8(local_c);
      FUN_0000cf18(local_c);
      FUN_0000d024(local_c);
      FUN_0000d1c0(local_c);
      FUN_0000b9e8(local_c);
      FUN_0000d3a8(local_c);
      FUN_0000d9c8(local_c);
      FUN_0000dadc(local_c);
      gst_object_unref(local_c);
      gst_object_unref(iVar1);
      g_free(DAT_00019668);
      uVar2 = 0;
    }
  }
  return uVar2;
}
