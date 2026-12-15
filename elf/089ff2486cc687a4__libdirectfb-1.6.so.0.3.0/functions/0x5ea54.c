// 功能：实现 dfb_windowstack_destroy：清理、释放相关资源或注销对象；调用 fusion_ref_down、dfb_wm_close_stack、fusion_reactor_detach_global、CoreWindowStack_Deinit_Dispatch、fusion_shfree，根据条件分支处理，读写参数对象字段。
// 名称：dfb_windowstack_destroy
// 地址：0x5ea54
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_windowstack_destroy(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
  if (*(int *)(param_1 + 0xb4) << 0x1f < 0) {
    dfb_wm_close_stack(param_1);
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    fusion_reactor_detach_global(*(undefined4 *)(*(int *)(param_1 + 0x88) + 0x80),param_1 + 0x8c);
    iVar1 = *(int *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x88) = 0;
    fusion_ref_down(iVar1 + 0x20,1);
  }
  CoreWindowStack_Deinit_Dispatch(param_1 + 0xb8);
  if (*(int *)(param_1 + 0xac) != 0) {
    fusion_shfree(*(undefined4 *)(param_1 + 0xb0));
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  fusion_shfree(*(undefined4 *)(param_1 + 0xb0),param_1);
  return;
}
