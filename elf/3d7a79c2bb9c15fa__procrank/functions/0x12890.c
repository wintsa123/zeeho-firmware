// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012848、FUN_00012cec、FUN_00012d3c、FUN_00011fea、FUN_00011f80，操作全局量 LAB_00012ac8、LAB_00012a9e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012890
// 地址：0x12890
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00012890(undefined4 *param_1,void *param_2,uint param_3,uint param_4,uint param_5,
                uint param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint local_50;
  uint uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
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
      FUN_00012cec(&local_48);
      FUN_00012d3c(&local_48,*(undefined4 *)((int)param_2 + 0x14));
      for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
        local_48 = local_48 + *(int *)(*(int *)*param_1 + 8);
        if ((*(int *)((int)local_1c + local_14 * 8 + 4) < 0) ||
           ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) != 0)) {
          if ((*(uint *)((int)local_1c + local_14 * 8 + 4) >> 0x1e & 1) == 0) {
            if (param_4 != 0 || param_3 != 0) {
              puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
              local_18 = FUN_00011fea(*(undefined4 *)*param_1,&local_50,*puVar1,puVar1[1] & 0x7fffff
                                      ,&local_50);
              if (local_18 != 0) goto LAB_00012ac8;
              local_18 = 0;
              if (param_6 != (param_4 & uStack_4c) || param_5 != (param_3 & local_50))
              goto LAB_00012a9e;
            }
            puVar1 = (undefined4 *)(local_14 * 8 + (int)local_1c);
            local_18 = FUN_00011f80(*(undefined4 *)*param_1,&local_28,*puVar1,puVar1[1] & 0x7fffff,
                                    &local_28);
            iVar3 = local_40;
            if (local_18 != 0) goto LAB_00012ac8;
            if (iStack_24 == 0 && local_28 == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(*(int *)*param_1 + 8);
            }
            local_44 = iVar2 + local_44;
            if (iStack_24 == 0 && local_28 == 0) {
              local_40 = 0;
            }
            else {
              local_40 = FUN_000132e0(*(int *)(*(int *)*param_1 + 8),
                                      *(int *)(*(int *)*param_1 + 8) >> 0x1f,local_28,iStack_24);
            }
            local_40 = local_40 + iVar3;
            if (iStack_24 == 0 && local_28 == 1) {
              iVar3 = *(int *)(*(int *)*param_1 + 8);
            }
            else {
              iVar3 = 0;
            }
            local_3c = iVar3 + local_3c;
          }
          else {
            local_38 = local_38 + *(int *)(*(int *)*param_1 + 8);
            puVar4 = (uint *)(local_14 * 8 + (int)local_1c);
            FUN_00012ea2(&local_48,*puVar4 >> 5 | puVar4[1] << 0x1b);
          }
        }
LAB_00012a9e:
      }
      memcpy(param_2,&local_48,0x20);
      local_18 = 0;
LAB_00012ac8:
      free(local_1c);
    }
  }
  return local_18;
}
