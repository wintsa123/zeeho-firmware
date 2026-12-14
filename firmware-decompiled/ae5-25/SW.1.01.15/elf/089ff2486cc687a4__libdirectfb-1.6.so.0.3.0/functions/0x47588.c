// 功能：实现 dfb_font_manager_remove_lru_row：清理、释放相关资源或注销对象；调用 direct_map_iterate、direct_messages_error、row、dfb_font_cache_row_destroy，使用字符串 "Core/Font: Could not find any row (LRU)! "，并访问全局量 LAB_0004709c_1，根据条件分支处理。
// 名称：dfb_font_manager_remove_lru_row
// 地址：0x47588
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_font_manager_remove_lru_row(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  direct_map_iterate(*(undefined4 *)(param_1 + 0x20),&LAB_0004709c_1,&local_18);
  if (local_14 == 0) {
    if (*direct_config << 0x1c < 0) {
      uVar1 = 0x192fa3c6;
    }
    else {
      direct_messages_error("Core/Font: Could not find any row (LRU)!\n");
      uVar1 = 0x192fa3c6;
    }
  }
  else {
    iVar4 = *(int *)(local_14 + 4);
    iVar2 = *(int *)(local_14 + 0x10);
    iVar3 = *(int *)(local_14 + 8);
    if (iVar4 == 0) {
      *(int *)(*(int *)(iVar2 + 0x18) + 8) = iVar3;
    }
    else {
      *(int *)(iVar4 + 8) = iVar3;
    }
    if (local_14 == *(int *)(iVar2 + 0x18)) {
      *(int *)(iVar2 + 0x18) = iVar4;
    }
    else {
      *(int *)(iVar3 + 4) = iVar4;
    }
    *(undefined4 *)(local_14 + 4) = 0;
    *(undefined4 *)(local_14 + 8) = 0;
    dfb_font_cache_row_destroy();
    uVar1 = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  }
  return uVar1;
}
