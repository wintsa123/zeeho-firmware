// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_000240bc、dbus_error_is_set、FUN_00038070、FUN_00038028，使用字符串 "dbus_server_listen"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002b648
// 地址：0x2b648
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002b648(int param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  undefined4 uStack_3c;

  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_listen","address != NULL","dbus-server.c",0x22e);
    return 0;
  }
  if ((param_2 != 0) && (iVar3 = FUN_000240bc(param_2), iVar3 != 0)) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_listen","(error) == NULL || !dbus_error_is_set ((error))"
                 ,"dbus-server.c",0x22f);
    return 0;
  }
  iVar3 = FUN_00038070(param_1,&local_60,&local_5c,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  local_64 = 0;
  if (0 < local_5c) {
    bVar1 = false;
    iVar3 = 0;
    do {
      uVar5 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar6 = 2;
      pcVar2 = FUN_0002c54c;
      do {
        local_40 = uVar9 | 1;
        local_48 = uVar5;
        uStack_44 = uVar8;
        uStack_3c = uVar10;
        iVar4 = (*(pcVar2 + 1))(local_60[iVar3],&local_64,&local_48);
        if (iVar4 == 1) goto LAB_0002b73e;
        if (iVar4 == 4) {
          uVar5 = FUN_00038028(*local_60);
          FUN_00024214(param_2,"org.freedesktop.DBus.Error.AddressInUse",
                       "Address \'%s\' already used",uVar5);
          FUN_00038008(local_60);
          iVar3 = local_64;
          goto joined_r0x0002b77c;
        }
        if (iVar4 == 2) {
          FUN_000241a4(&local_48,param_2);
          goto LAB_0002b73e;
        }
        if (iVar4 == 3) {
          bVar1 = true;
          iVar4 = FUN_000240bc(&local_58);
          if (iVar4 == 0) {
            bVar1 = true;
            FUN_000241a4();
          }
          else {
            FUN_00023fb4(&local_48,&local_58);
          }
        }
        bVar7 = iVar6 != 1;
        iVar6 = 1;
        pcVar2 = FUN_0002c704;
      } while (bVar7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_5c);
    if (bVar1) goto LAB_0002b73e;
    if (0 < local_5c) {
      uVar5 = FUN_00038028(*local_60);
      FUN_00024214(param_2,"org.freedesktop.DBus.Error.BadAddress","Unknown address type \'%s\'",
                   uVar5);
      goto LAB_0002b73e;
    }
  }
  FUN_00024214(param_2,"org.freedesktop.DBus.Error.BadAddress","Empty address \'%s\'",param_1);
LAB_0002b73e:
  FUN_00038008(local_60);
  iVar3 = local_64;
joined_r0x0002b77c:
  if (iVar3 == 0) {
    local_64 = iVar3;
    if ((param_2 != 0) && (iVar6 = FUN_000240bc(param_2), iVar6 != 0)) {
      return 0;
    }
    FUN_000241a4(&local_58,param_2);
  }
  return iVar3;
}
