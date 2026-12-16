// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201ea58、FUN_42021234、FUN_4201ec7c、FUN_4201ec48、FUN_42020c58，操作全局量 DAT_42048ec8、LAB_42024bc6，根据条件分支处理，包含循环遍历。
// 名称：FUN_42024b28
// 地址：0x42024b28
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

byte FUN_42024b28(int param_1)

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
    iVar3 = FUN_4201ea58(*(undefined4 *)(param_1 + 0x18),&local_4c,&local_48,&local_44,&local_40,
                         &local_3c,iVar6,0,*(int *)(param_1 + 8));
    if (iVar3 == 0) {
      if (local_4c == 0) {
        return 1;
      }
      *(int *)(param_1 + 0x20) = local_4c;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      return 1;
    }
    iVar4 = FUN_42021234();
    iVar2 = local_3c;
    iVar3 = local_40;
    uVar1 = local_48;
    if (iVar4 == 0) {
      return 0;
    }
    iVar7 = iVar4 + 4;
    local_2c[0] = 0;
    iVar5 = FUN_4201ec7c(iVar7,1,&local_38,local_48,local_44,local_40,local_3c,iVar6,0,
                         *(undefined4 *)(param_1 + 8));
    if (iVar5 == 0) break;
    iVar5 = FUN_4201ec48(iVar7,8,&local_34,&local_30);
    if (iVar5 == 0) {
      local_34 = &DAT_42048ec8;
      local_30 = 0;
    }
    else {
      local_30 = local_30 + 1;
    }
    local_38 = FUN_42020c58(local_34,local_30,uVar1,0,iVar6,iVar3,iVar2);
    if (local_38 != 0) {
      *(int *)(param_1 + 0x20) = local_38;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      goto LAB_42024bc6;
    }
    FUN_4201ec00(iVar7,9,0x75,local_2c);
    if (*(uint *)(param_1 + 0x30) < local_2c[0]) {
      *(undefined4 *)(param_1 + 0x20) = 0x38;
      *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
      goto LAB_42024bc6;
    }
    dbus_free(*(undefined4 *)(iVar4 + 0x6c));
    if (local_2c[0] == 0) {
      *(undefined4 *)(iVar4 + 0x6c) = 0;
    }
    else {
      iVar5 = FUN_4202c0dc(*(undefined4 *)(param_1 + 0x28),local_2c[0] << 2);
      *(int *)(iVar4 + 0x6c) = iVar5;
      if (iVar5 == 0) goto LAB_42024bc6;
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
    iVar5 = FUN_4202c560(param_1 + 0x14,iVar4);
    if ((iVar5 == 0) || (iVar5 = thunk_FUN_4202d47c(iVar6,iVar3,iVar2,iVar4 + 0x40,0), iVar5 == 0))
    goto LAB_42024bc6;
    FUN_4202d844(iVar6,0,iVar3 + iVar2);
    FUN_4202d544(iVar6,0x800);
    if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
      return 1;
    }
  }
  if (local_38 != -4) {
    *(int *)(param_1 + 0x20) = local_38;
    *(byte *)(param_1 + 0x24) = *(byte *)(param_1 + 0x24) | 1;
  }
LAB_42024bc6:
  FUN_4202c6e8(param_1 + 0x14,iVar4);
  FUN_4202d0b4(iVar6,0,*(undefined4 *)(param_1 + 8));
  dbus_message_unref(iVar4);
  return *(byte *)(param_1 + 0x24) & 1;
}
