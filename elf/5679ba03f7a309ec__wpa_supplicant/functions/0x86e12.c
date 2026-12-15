// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、free、FUN_000252ba，使用字符串 "AP: Clear MAC address filter"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086e12
// 地址：0x86e12
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086e12(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xa74) != 0) {
    if (param_2 == (undefined4 *)0x0) {
      FUN_000204c8(2,"AP: Clear MAC address filter");
    }
    else {
      FUN_000204c8(2,"AP: Set MAC address filter: %02x:%02x:%02x:%02x:%02x:%02x",
                   *(undefined1 *)param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   *(undefined1 *)(param_2 + 1),*(undefined1 *)((int)param_2 + 5));
    }
    iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0xa74) + 0x28) + 8);
    free(*(void **)(iVar2 + 0x158));
    *(undefined4 *)(iVar2 + 0x158) = 0;
    *(undefined4 *)(iVar2 + 0x15c) = 0;
    free(*(void **)(iVar2 + 0x160));
    *(undefined4 *)(iVar2 + 0x160) = 0;
    *(undefined4 *)(iVar2 + 0x164) = 0;
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)(iVar2 + 0x154) = 0;
      return 0;
    }
    *(undefined4 *)(iVar2 + 0x154) = 1;
    puVar1 = (undefined4 *)FUN_000252ba(0x90);
    *(undefined4 **)(iVar2 + 0x158) = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_2 + 1);
      *(undefined4 *)(iVar2 + 0x15c) = 1;
      return 0;
    }
  }
  return 0xffffffff;
}
