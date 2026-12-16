// 功能：实现 dfb_layer_region_set_surface：设置、写入或发送数据；调用 dfb_layer_region_lock、FUN_00052f10、dfb_layer_region_unlock、fusion_reactor_detach_global、fusion_ref_down，使用字符串 "dfb_layer_region_set_surface"，根据条件分支处理，读写参数对象字段。
// 名称：dfb_layer_region_set_surface
// 地址：0x53410
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_layer_region_set_surface(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;

  iVar1 = dfb_layer_region_lock();
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0x130);
  if (iVar1 != param_2) {
    if (*(int *)(param_1 + 200) << 0x1c < 0) {
      iVar1 = FUN_00052f10(param_1,param_1 + 0xcc,0x30000000,param_2,param_4);
      if (iVar1 != 0) {
        dfb_layer_region_unlock(param_1);
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x130);
    }
    if (iVar1 != 0) {
      fusion_reactor_detach_global(*(undefined4 *)(iVar1 + 0x80),param_1 + 0x134);
      iVar1 = *(int *)(param_1 + 0x130);
      *(undefined4 *)(param_1 + 0x130) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
    }
    if (param_2 != 0) {
      iVar1 = fusion_ref_up(param_2 + 0x20,1);
      if (iVar1 != 0) {
        if (-1 < *direct_config << 0x1d) {
          direct_messages_warn
                    ("dfb_layer_region_set_surface","layer_region.c",0x181,
                     "region lost it\'s surface");
          iVar1 = extraout_r1;
        }
        dfb_layer_region_unlock(param_1,iVar1);
        return 0x192fa3be;
      }
      uVar2 = *(undefined4 *)(param_2 + 0x80);
      *(int *)(param_1 + 0x130) = param_2;
      fusion_reactor_attach_global(uVar2,0,param_1,param_1 + 0x134);
    }
  }
  dfb_layer_region_unlock(param_1);
  return 0;
}
