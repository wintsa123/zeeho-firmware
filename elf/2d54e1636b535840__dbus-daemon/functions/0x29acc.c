// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003be4c、FUN_000261d8、FUN_0003c070、FUN_0003c03c、FUN_00025bfc，操作全局量 DAT_00058d58、LAB_00029b6a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029acc
// 地址：0x29acc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

byte FUN_00029acc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined *local_34;
  int local_30;
  uint local_2c [2];

  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    return 1;
  }
  iVar6 = param_1 + 4;
  while( true ) {
    if (*(int *)(param_1 + 8) < 0x10) {
      return 1;
    }
    iVar3 = FUN_0003be4c(*(undefined4 *)(param_1 + 0x18),&local_4c,&local_48,&local_44,&local_40,
                         &local_3c,iVar6,0,*(int *)(param_1 + 8));
    if (iVar3 == 0) {
      if (local_4c == 0) {
        return 1;
      }
      *(int *)(param_1 + 0x20) = local_4c;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      return 1;
    }
    iVar4 = FUN_000261d8();
    iVar2 = local_3c;
    iVar3 = local_40;
    uVar1 = local_48;
    if (iVar4 == 0) {
      return 0;
    }
    iVar7 = iVar4 + 4;
    local_2c[0] = 0;
    iVar5 = FUN_0003c070(iVar7,1,&local_38,local_48,local_44,local_40,local_3c,iVar6,0,
                         *(undefined4 *)(param_1 + 8));
    if (iVar5 == 0) break;
    iVar5 = FUN_0003c03c(iVar7,8,&local_34,&local_30);
    if (iVar5 == 0) {
      local_34 = &DAT_00058d58;
      local_30 = 0;
    }
    else {
      local_30 = local_30 + 1;
    }
    local_38 = FUN_00025bfc(local_34,local_30,uVar1,0,iVar6,iVar3,iVar2);
    if (local_38 != 0) {
      *(int *)(param_1 + 0x20) = local_38;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      goto LAB_00029b6a;
    }
    FUN_0003bff4(iVar7,9,0x75,local_2c);
    if (*(uint *)(param_1 + 0x30) < local_2c[0]) {
      *(undefined4 *)(param_1 + 0x20) = 0x38;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      goto LAB_00029b6a;
    }
    FUN_000305a8(*(undefined4 *)(iVar4 + 0x6c));
    if (local_2c[0] == 0) {
      *(undefined4 *)(iVar4 + 0x6c) = 0;
    }
    else {
      iVar5 = FUN_0002f56c(*(undefined4 *)(param_1 + 0x28),local_2c[0] << 2);
      *(int *)(iVar4 + 0x6c) = iVar5;
      if (iVar5 == 0) goto LAB_00029b6a;
      *(uint *)(iVar4 + 0x70) = local_2c[0];
      *(uint *)(iVar4 + 0x74) = local_2c[0];
      iVar5 = *(int *)(param_1 + 0x30) - local_2c[0];
      *(int *)(param_1 + 0x30) = iVar5;
      memmove(*(void **)(param_1 + 0x28),(void *)((int)*(void **)(param_1 + 0x28) + local_2c[0] * 4)
              ,iVar5 * 4);
      if (*(code **)(param_1 + 0x34) != (code *)0x0) {
        (**(code **)(param_1 + 0x34))(*(undefined4 *)(param_1 + 0x38));
      }
    }
    iVar5 = FUN_0002f9f0(param_1 + 0x14,iVar4);
    if ((iVar5 == 0) || (iVar5 = thunk_FUN_0003090c(iVar6,iVar3,iVar2,iVar4 + 0x40,0), iVar5 == 0))
    goto LAB_00029b6a;
    FUN_00030cd4(iVar6,0,iVar3 + iVar2);
    FUN_000309d4(iVar6,0x800);
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
      return 1;
    }
  }
  if (local_38 != -4) {
    *(int *)(param_1 + 0x20) = local_38;
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  }
LAB_00029b6a:
  FUN_0002fb78(param_1 + 0x14,iVar4);
  FUN_00030544(iVar6,0,*(undefined4 *)(param_1 + 8));
  FUN_00026440(iVar4);
  return *(byte *)(param_1 + 0x24) & 1;
}
