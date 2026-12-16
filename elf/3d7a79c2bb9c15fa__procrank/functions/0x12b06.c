// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012848、FUN_00012cec、FUN_00011fea、FUN_00011f80、FUN_000132e0，操作全局量 LAB_00012caa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012b06
// 地址：0x12b06
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00012b06(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  uint local_30 [2];
  int local_28;
  int iStack_24;
  uint local_20;
  void *local_1c;
  int local_18;
  uint local_14;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == (void *)0x0)) {
    local_18 = -1;
  }
  else {
    local_18 = FUN_00012848(param_1,&local_1c,&local_20);
    if (local_18 == 0) {
      FUN_00012cec(&local_50);
      for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
        puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
        local_18 = FUN_00011fea(*(undefined4 *)*param_1,local_30,*puVar1,puVar1[1] & 0x7fffff,
                                local_30);
        if (local_18 != 0) goto LAB_00012caa;
        if ((local_30[0] & 4) == 0) {
          local_18 = 0;
        }
        else {
          puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
          local_18 = FUN_00011f80(*(undefined4 *)*param_1,&local_28,*puVar1,puVar1[1] & 0x7fffff,
                                  &local_28);
          iVar3 = local_48;
          if (local_18 != 0) goto LAB_00012caa;
          local_50 = local_50 + *(int *)(*(int *)*param_1 + 8);
          if ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) == 0) {
            if (iStack_24 == 0 && local_28 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(*(int *)*param_1 + 8);
            }
            local_4c = iVar2 + local_4c;
            if (iStack_24 == 0 && local_28 == 0) {
              local_48 = 0;
            }
            else {
              local_48 = FUN_000132e0(*(int *)(*(int *)*param_1 + 8),
                                      *(int *)(*(int *)*param_1 + 8) >> 0x1f,local_28,iStack_24);
            }
            local_48 = local_48 + iVar3;
            if (iStack_24 == 0 && local_28 == 1) {
              iVar3 = *(int *)(*(int *)*param_1 + 8);
            }
            else {
              iVar3 = 0;
            }
            local_44 = iVar3 + local_44;
          }
        }
      }
      memcpy(param_2,&local_50,0x20);
      local_18 = 0;
LAB_00012caa:
      free(local_1c);
      local_18 = 0;
    }
  }
  return local_18;
}
