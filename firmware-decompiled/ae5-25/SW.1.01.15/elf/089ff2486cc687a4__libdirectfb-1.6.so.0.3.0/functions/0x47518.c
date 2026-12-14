// 功能：实现 dfb_font_cache_row_deinit：清理、释放相关资源或注销对象；调用 direct_hash_remove、direct_free、fusion_ref_down，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_font_cache_row_deinit
// 地址：0x47518
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_cache_row_deinit(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    while( true ) {
      iVar3 = *(int *)(iVar1 + 0xc);
      direct_hash_remove(*(undefined4 *)(*(int *)(iVar1 + 0x14) * 0x204 + iVar3 + 0x48),
                         *(undefined4 *)(iVar1 + 0x10));
      if (*(uint *)(iVar1 + 0x10) < 0x80) {
        *(undefined4 *)
         (iVar3 + (*(int *)(iVar1 + 0x14) * 0x81 + *(uint *)(iVar1 + 0x10) + 0x12) * 4 + 4) = 0;
      }
      direct_free(iVar1);
      if (iVar2 == 0) break;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    }
  }
  fusion_ref_down(*(int *)(param_1 + 0x20) + 0x20,0);
  return 0;
}
