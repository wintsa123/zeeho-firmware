// 功能：功能未能确认；可见对 direct_map_lookup、dfb_font_cache_create 的调用。
// 名称：dfb_font_manager_get_cache
// 地址：0x476f4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_font_manager_get_cache(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int local_28;
  uint local_24;
  uint uStack_20;
  uint uStack_1c;

  local_24 = *param_2;
  uStack_20 = param_2[1];
  uStack_1c = param_2[2];
  if (local_24 < 8) {
    local_24 = 8;
  }
  local_28 = direct_map_lookup(*(undefined4 *)(param_1 + 0x20),&local_24);
  if (local_28 == 0) {
    iVar1 = dfb_font_cache_create(param_1,&local_24,&local_28);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = direct_map_insert(*(undefined4 *)(param_1 + 0x20),&local_24,local_28);
    if (iVar1 != 0) {
      dfb_font_cache_destroy();
      return iVar1;
    }
  }
  *param_3 = local_28;
  return 0;
}
