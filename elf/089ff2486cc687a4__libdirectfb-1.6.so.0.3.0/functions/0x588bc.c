// 功能：实现 dfb_surface_set_palette：设置、写入或发送数据；调用 fusion_skirmish_prevail、fusion_reactor_detach_global、fusion_ref_down、fusion_ref_up、fusion_reactor_attach_global，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dfb_surface_set_palette
// 地址：0x588bc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_surface_set_palette(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = fusion_skirmish_prevail(param_1 + 0xac);
  if (iVar1 != 0) {
    return 0x192fa3be;
  }
  iVar1 = *(int *)(param_1 + 0x1e8);
  if (iVar1 != param_2) {
    if (iVar1 != 0) {
      fusion_reactor_detach_global(*(undefined4 *)(iVar1 + 0x80),param_1 + 0x1ec);
      iVar1 = *(int *)(param_1 + 0x1e8);
      *(undefined4 *)(param_1 + 0x1e8) = 0;
      fusion_ref_down(iVar1 + 0x20,1);
    }
    if (param_2 != 0) {
      iVar1 = fusion_ref_up(param_2 + 0x20,1);
      if (iVar1 == 0) {
        *(int *)(param_1 + 0x1e8) = param_2;
      }
      fusion_reactor_attach_global
                (*(undefined4 *)(param_2 + 0x80),0,param_1,param_1 + 0x1ec,param_4);
    }
    dfb_surface_notify(param_1,0x40);
  }
  fusion_skirmish_dismiss(param_1 + 0xac);
  return 0;
}
