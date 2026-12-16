// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00055800，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000555d6
// 地址：0x555d6
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000555d6(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *local_1c;
  uint local_10;
  uint local_c;

  iVar2 = param_2 + 0x28;
  iVar3 = *(int *)(param_2 + 0x68);
  *(undefined1 *)(iVar3 + iVar2) = 0x80;
  local_c = iVar3 + 1;
  if (0x38 < local_c) {
    memset((void *)(iVar2 + local_c),0,0x40 - local_c);
    local_c = 0;
    FUN_00055800(param_2,iVar2,1);
  }
  memset((void *)(iVar2 + local_c),0,0x38 - local_c);
  *(char *)(param_2 + 0x60) = (char)((uint)*(undefined4 *)(param_2 + 0x24) >> 0x18);
  *(char *)(param_2 + 0x61) = (char)((uint)*(undefined4 *)(param_2 + 0x24) >> 0x10);
  *(char *)(param_2 + 0x62) = (char)((uint)*(undefined4 *)(param_2 + 0x24) >> 8);
  *(char *)(param_2 + 99) = (char)*(undefined4 *)(param_2 + 0x24);
  *(char *)(param_2 + 100) = (char)((uint)*(undefined4 *)(param_2 + 0x20) >> 0x18);
  *(char *)(param_2 + 0x65) = (char)((uint)*(undefined4 *)(param_2 + 0x20) >> 0x10);
  *(char *)(param_2 + 0x66) = (char)((uint)*(undefined4 *)(param_2 + 0x20) >> 8);
  *(char *)(param_2 + 0x67) = (char)*(undefined4 *)(param_2 + 0x20);
  FUN_00055800(param_2,(void *)(param_2 + 0x28),1);
  *(undefined4 *)(param_2 + 0x68) = 0;
  memset((void *)(param_2 + 0x28),0,0x40);
  local_1c = param_1;
  if (*(int *)(param_2 + 0x6c) == 0x1c) {
    for (local_10 = 0; local_10 < 7; local_10 = local_10 + 1) {
      uVar4 = *(undefined4 *)(param_2 + local_10 * 4);
      *local_1c = (char)((uint)uVar4 >> 0x18);
      local_1c[1] = (char)((uint)uVar4 >> 0x10);
      puVar1 = local_1c + 3;
      local_1c[2] = (char)((uint)uVar4 >> 8);
      local_1c = local_1c + 4;
      *puVar1 = (char)uVar4;
    }
  }
  else if (*(int *)(param_2 + 0x6c) == 0x20) {
    for (local_10 = 0; local_10 < 8; local_10 = local_10 + 1) {
      uVar4 = *(undefined4 *)(param_2 + local_10 * 4);
      *local_1c = (char)((uint)uVar4 >> 0x18);
      local_1c[1] = (char)((uint)uVar4 >> 0x10);
      puVar1 = local_1c + 3;
      local_1c[2] = (char)((uint)uVar4 >> 8);
      local_1c = local_1c + 4;
      *puVar1 = (char)uVar4;
    }
  }
  else {
    if (0x20 < *(uint *)(param_2 + 0x6c)) {
      return 0;
    }
    for (local_10 = 0; local_10 < *(uint *)(param_2 + 0x6c) >> 2; local_10 = local_10 + 1) {
      uVar4 = *(undefined4 *)(param_2 + local_10 * 4);
      *local_1c = (char)((uint)uVar4 >> 0x18);
      local_1c[1] = (char)((uint)uVar4 >> 0x10);
      puVar1 = local_1c + 3;
      local_1c[2] = (char)((uint)uVar4 >> 8);
      local_1c = local_1c + 4;
      *puVar1 = (char)uVar4;
    }
  }
  return 1;
}
