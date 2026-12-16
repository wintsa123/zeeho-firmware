// 功能：实现 dfb_wm_close_all_stacks：清理、释放相关资源或注销对象；调用 fusion_ref_up、dfb_layer_context_lock、dfb_wm_close_stack、dfb_layer_context_unlock、fusion_ref_down，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_wm_close_all_stacks
// 地址：0x5fdf8
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_wm_close_all_stacks(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar1 + 4);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 4);
    while( true ) {
      iVar2 = *(int *)(iVar3 + 0x10);
      fusion_ref_up(iVar2 + 0x20,0,param_3,iVar1,param_4);
      dfb_layer_context_lock(iVar2);
      if (*(int *)(iVar3 + 0xb4) << 0x1f < 0) {
        dfb_wm_close_stack(iVar3);
      }
      dfb_layer_context_unlock(iVar2);
      fusion_ref_down(iVar2 + 0x20,0);
      if (iVar4 == 0) break;
      iVar1 = extraout_r3;
      iVar3 = iVar4;
      iVar4 = *(int *)(iVar4 + 4);
      param_3 = extraout_r2;
    }
  }
  return 0;
}
