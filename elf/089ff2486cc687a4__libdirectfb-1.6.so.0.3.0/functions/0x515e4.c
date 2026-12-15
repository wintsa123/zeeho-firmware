// 功能：实现 dfb_layer_context_deactivate：处理相关业务逻辑；调用 dfb_layer_context_lock、dfb_layer_region_deactivate、dfb_wm_set_active、dfb_layer_context_unlock，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_layer_context_deactivate
// 地址：0x515e4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_layer_context_deactivate(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = dfb_layer_context_lock();
  if (iVar2 != 0) {
    return 0x192fa3be;
  }
  if (*(char *)(param_1 + 0xcc) != '\0') {
    if (0 < *(int *)(param_1 + 0x100)) {
      iVar2 = 0;
      do {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + 1;
        if (*(int *)(*(int *)(param_1 + 0xfc) + iVar1) == 0) break;
        dfb_layer_region_deactivate();
      } while (iVar2 < *(int *)(param_1 + 0x100));
    }
    *(undefined1 *)(param_1 + 0xcc) = 0;
    if ((*(int *)(param_1 + 0x1ac) != 0) && (*(int *)(*(int *)(param_1 + 0x1ac) + 0xb4) << 0x1e < 0)
       ) {
      dfb_wm_set_active();
    }
  }
  dfb_layer_context_unlock(param_1);
  return 0;
}
