// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_window_post_event、dfb_layer_region_get_surface、dfb_surface_set_palette、fusion_ref_down、dfb_wm_dispatch_WindowFocus，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012008
// 地址：0x12008
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00012008(undefined4 *param_1,char *param_2,int param_3,int param_4)

{
  int iVar1;
  int local_6c;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;

  iVar1 = *(int *)(param_3 + 0x21c);
  if (iVar1 != param_4) {
    if (param_4 == 0) {
      if (iVar1 != 0) {
        local_24 = *(undefined4 *)(param_3 + 0x1e8);
        local_50 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
        local_4c = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
        local_30 = *(undefined4 *)(param_3 + 0x1ec);
        local_2c = *(undefined4 *)(param_3 + 0x1f0);
        local_64 = 0x20;
        dfb_window_post_event(iVar1,auStack_68);
      }
    }
    else {
      if (*(int *)(param_4 + 0xb4) << 0x17 < 0) {
        return;
      }
      if (iVar1 != 0) {
        local_50 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
        local_4c = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
        local_24 = *(undefined4 *)(param_3 + 0x1e8);
        local_30 = *(undefined4 *)(param_3 + 0x1ec);
        local_64 = 0x20;
        local_2c = *(undefined4 *)(param_3 + 0x1f0);
        dfb_window_post_event(iVar1,auStack_68);
      }
      if ((((*(int *)(param_4 + 0x160) != 0) && (*(int *)(*(int *)(param_4 + 0x160) + 0x1e8) != 0))
          && (*param_2 == '\0')) &&
         (iVar1 = dfb_layer_region_get_surface(*(undefined4 *)(param_4 + 0x180),&local_6c),
         iVar1 == 0)) {
        if (*(int *)(local_6c + 0xd8) << 1 < 0) {
          dfb_surface_set_palette(local_6c,*(undefined4 *)(*(int *)(param_4 + 0x160) + 0x1e8));
        }
        fusion_ref_down(local_6c + 0x20,0);
      }
      local_50 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x38);
      local_4c = *(undefined4 *)(*(int *)(param_3 + 4) + 0x3c);
      local_24 = *(undefined4 *)(param_3 + 0x1e8);
      local_2c = *(undefined4 *)(param_3 + 0x1f0);
      local_30 = *(undefined4 *)(param_3 + 0x1ec);
      local_64 = 0x10;
      dfb_window_post_event(param_4,auStack_68);
      dfb_wm_dispatch_WindowFocus(*param_1,param_4);
    }
    *(int *)(param_3 + 0x21c) = param_4;
  }
  return;
}
