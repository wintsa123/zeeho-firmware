// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000581ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00057b48
// 地址：0x57b48
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00057b48(undefined1 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 *local_24;
  undefined1 local_20;
  undefined1 local_18;
  uint local_c;

  iVar2 = param_2 + 0x50;
  iVar3 = *(int *)(param_2 + 0xd0);
  *(undefined1 *)(iVar3 + iVar2) = 0x80;
  local_c = iVar3 + 1;
  if (0x70 < local_c) {
    memset((void *)(iVar2 + local_c),0,0x80 - local_c);
    local_c = 0;
    FUN_000581ca(param_2,iVar2,1);
  }
  memset((void *)(iVar2 + local_c),0,0x70 - local_c);
  *(char *)(param_2 + 0xcf) = (char)*(undefined4 *)(param_2 + 0x40);
  *(char *)(param_2 + 0xce) = (char)((uint)*(undefined4 *)(param_2 + 0x40) >> 8);
  *(char *)(param_2 + 0xcd) = (char)((uint)*(undefined4 *)(param_2 + 0x40) >> 0x10);
  *(char *)(param_2 + 0xcc) = (char)((uint)*(undefined4 *)(param_2 + 0x40) >> 0x18);
  *(char *)(param_2 + 0xcb) = (char)*(undefined4 *)(param_2 + 0x44);
  *(char *)(param_2 + 0xca) = (char)((uint)*(undefined4 *)(param_2 + 0x44) >> 8);
  *(char *)(param_2 + 0xc9) = (char)((uint)*(undefined4 *)(param_2 + 0x44) >> 0x10);
  *(char *)(param_2 + 200) = (char)((uint)*(undefined4 *)(param_2 + 0x44) >> 0x18);
  *(char *)(param_2 + 199) = (char)*(undefined4 *)(param_2 + 0x48);
  *(char *)(param_2 + 0xc6) = (char)((uint)*(undefined4 *)(param_2 + 0x48) >> 8);
  *(char *)(param_2 + 0xc5) = (char)((uint)*(undefined4 *)(param_2 + 0x48) >> 0x10);
  *(char *)(param_2 + 0xc4) = (char)((uint)*(undefined4 *)(param_2 + 0x48) >> 0x18);
  *(char *)(param_2 + 0xc3) = (char)*(undefined4 *)(param_2 + 0x4c);
  *(char *)(param_2 + 0xc2) = (char)((uint)*(undefined4 *)(param_2 + 0x4c) >> 8);
  *(char *)(param_2 + 0xc1) = (char)((uint)*(undefined4 *)(param_2 + 0x4c) >> 0x10);
  *(char *)(param_2 + 0xc0) = (char)((uint)*(undefined4 *)(param_2 + 0x4c) >> 0x18);
  FUN_000581ca(param_2,iVar2,1);
  if (param_1 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    local_24 = param_1;
    if (*(int *)(param_2 + 0xd4) == 0x30) {
      for (local_c = 0; local_c < 6; local_c = local_c + 1) {
        puVar5 = (undefined4 *)(local_c * 8 + param_2);
        uVar4 = *puVar5;
        uVar6 = puVar5[1];
        *local_24 = (char)((uint)uVar6 >> 0x18);
        local_24[1] = (char)((uint)uVar6 >> 0x10);
        local_24[2] = (char)((uint)uVar6 >> 8);
        local_24[3] = (char)uVar6;
        local_24[4] = (char)((uint)uVar4 >> 0x18);
        local_24[5] = (char)((uint)uVar4 >> 0x10);
        puVar1 = local_24 + 7;
        local_24[6] = (char)((uint)uVar4 >> 8);
        local_24 = local_24 + 8;
        local_20 = (undefined1)uVar4;
        *puVar1 = local_20;
      }
    }
    else {
      if (*(int *)(param_2 + 0xd4) != 0x40) {
        return 0;
      }
      for (local_c = 0; local_c < 8; local_c = local_c + 1) {
        puVar5 = (undefined4 *)(local_c * 8 + param_2);
        uVar4 = *puVar5;
        uVar6 = puVar5[1];
        *local_24 = (char)((uint)uVar6 >> 0x18);
        local_24[1] = (char)((uint)uVar6 >> 0x10);
        local_24[2] = (char)((uint)uVar6 >> 8);
        local_24[3] = (char)uVar6;
        local_24[4] = (char)((uint)uVar4 >> 0x18);
        local_24[5] = (char)((uint)uVar4 >> 0x10);
        puVar1 = local_24 + 7;
        local_24[6] = (char)((uint)uVar4 >> 8);
        local_24 = local_24 + 8;
        local_18 = (undefined1)uVar4;
        *puVar1 = local_18;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}
