// 功能：实现 dfb_font_cache_get_row：查询、读取或获取所需数据；调用 dfb_font_manager_remove_lru_row、dfb_font_cache_row_create，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dfb_font_cache_get_row
// 地址：0x47614
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_font_cache_get_row(int param_1,int param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_1c;

  local_1c = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 4);
  if (local_1c != 0) {
    uVar2 = *(uint *)(local_1c + 0x24);
    uVar4 = uVar2 + param_2;
    if (uVar4 <= *(uint *)(param_1 + 0x14)) {
      *param_3 = local_1c;
      return;
    }
    uVar5 = 0;
    iVar1 = 0;
    while( true ) {
      if ((uVar4 <= *(uint *)(param_1 + 0x14)) && (uVar5 < uVar2 || iVar1 == 0)) {
        iVar1 = local_1c;
        uVar5 = uVar2;
      }
      local_1c = *(int *)(local_1c + 4);
      if (local_1c == 0) break;
      uVar2 = *(uint *)(local_1c + 0x24);
      uVar4 = uVar2 + param_2;
    }
    local_1c = 0;
    if (iVar1 != 0) {
      *param_3 = iVar1;
      return;
    }
  }
  if (((*(int *)(iVar3 + 0x28) == *(int *)(iVar3 + 0x24)) &&
      (iVar1 = dfb_font_manager_remove_lru_row(iVar3), iVar1 != 0)) ||
     (iVar1 = dfb_font_cache_row_create(param_1,&local_1c), iVar1 != 0)) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(int *)(local_1c + 4) = iVar1;
  if (iVar1 == 0) {
    *(int *)(local_1c + 8) = local_1c;
  }
  else {
    *(undefined4 *)(local_1c + 8) = *(undefined4 *)(iVar1 + 8);
    *(int *)(iVar1 + 8) = local_1c;
  }
  iVar1 = *(int *)(iVar3 + 0x28);
  *(int *)(param_1 + 0x18) = local_1c;
  *(int *)(iVar3 + 0x28) = iVar1 + 1;
  *param_3 = local_1c;
  return;
}
