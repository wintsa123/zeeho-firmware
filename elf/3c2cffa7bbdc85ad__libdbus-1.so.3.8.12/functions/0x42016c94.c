// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 thunk_FUN_4202d33c、FUN_4202d858、FUN_42030f5c、FUN_4202d4dc、dbus_error_init，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_42016ce8，根据条件分支处理。
// 名称：FUN_42016c94
// 地址：0x42016c94
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_42016c94(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_54;
  undefined1 auStack_50 [4];
  int local_4c;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_30 [4];
  int local_2c;

  if (*(int *)(param_1 + 0x60) < 0) {
    iVar1 = param_1 + 100;
    thunk_FUN_4202d33c(iVar1,0);
    if (0 < *(int *)(param_2 + 4)) {
      if (0 < *(int *)(param_1 + 0x34)) goto LAB_42016ce8;
      iVar2 = FUN_4202d858(param_2,0,param_1 + 0x30);
      if (iVar2 == 0) {
        return 0;
      }
    }
    iVar2 = FUN_42030f5c(*(undefined4 *)(param_1 + 0x48),param_2);
    if (iVar2 == 0) goto LAB_42016ce8;
    iVar2 = FUN_4202d4dc(auStack_50);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = FUN_4202d4dc(auStack_40);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_42016e34;
    if (*(int *)(param_1 + 0x5c) == 0) {
LAB_42016f00:
      dbus_error_init(auStack_30);
      iVar2 = FUN_4201e37c(*(undefined4 *)(param_1 + 0x48),param_1 + 0x4c,auStack_30);
      *(int *)(param_1 + 0x5c) = iVar2;
      if (iVar2 != 0) goto LAB_42016d44;
      iVar1 = dbus_error_has_name(auStack_30,"org.freedesktop.DBus.Error.NoMemory");
      if (iVar1 != 0) {
        dbus_error_free(auStack_30);
        uVar3 = 0;
        goto LAB_42016dee;
      }
    }
    else {
      iVar2 = FUN_4201e5e8(*(int *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x48));
      if (iVar2 == 0) {
        FUN_4201e288(*(undefined4 *)(param_1 + 0x5c));
        *(undefined4 *)(param_1 + 0x5c) = 0;
        goto LAB_42016f00;
      }
      if (*(int *)(param_1 + 0x5c) == 0) goto LAB_42016f00;
LAB_42016d44:
      dbus_error_init(auStack_30);
      iVar2 = FUN_4201e588(*(undefined4 *)(param_1 + 0x5c),auStack_30);
      *(int *)(param_1 + 0x60) = iVar2;
      if (-1 < iVar2) {
        iVar2 = FUN_4202d858(param_1 + 0x4c,0,auStack_40,local_3c);
        if ((((iVar2 != 0) && (iVar2 = FUN_4202d6d0(auStack_40," "), iVar2 != 0)) &&
            (iVar2 = FUN_420317f0(auStack_40,*(undefined4 *)(param_1 + 0x60)), iVar2 != 0)) &&
           ((iVar2 = FUN_4202d6d0(auStack_40," "), iVar2 != 0 &&
            (iVar2 = FUN_4202f2e0(auStack_50,0x10), iVar2 != 0)))) {
          thunk_FUN_4202d33c(iVar1,0);
          iVar1 = FUN_4202ddf0(auStack_50,0,iVar1);
          if ((iVar1 != 0) &&
             ((iVar1 = FUN_4202ddf0(auStack_50,0,auStack_40,local_3c), iVar1 != 0 &&
              (iVar1 = FUN_42016b20(param_1,auStack_40), iVar1 != 0)))) {
            uVar3 = 1;
            *(undefined **)(param_1 + 0x28) = &DAT_42048d50;
            goto LAB_42016dee;
          }
        }
        uVar3 = 0;
        goto LAB_42016dee;
      }
    }
    iVar1 = FUN_420166e0(param_1);
    uVar3 = (uint)(iVar1 != 0);
    dbus_error_free(auStack_30);
LAB_42016dee:
    FUN_4202e11c(auStack_50);
    FUN_4202d520(auStack_50);
    FUN_4202e11c(auStack_40);
    FUN_4202d520(auStack_40);
    return uVar3;
  }
  iVar1 = FUN_4202daec(param_2,0,&local_54);
  if (iVar1 == 0) {
LAB_42016ce8:
    uVar3 = FUN_420166e0(param_1);
    return uVar3;
  }
  iVar1 = FUN_4202d4dc(auStack_50);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_4202d4dc(auStack_40);
  uVar3 = 0;
  if (iVar1 == 0) goto LAB_42016e34;
  iVar1 = thunk_FUN_4202d47c(param_2,0,local_54,auStack_50,0);
  if (iVar1 == 0) {
LAB_42016e26:
    uVar3 = 0;
  }
  else {
    FUN_4202db30(param_2,local_54,&local_54);
    iVar1 = thunk_FUN_4202d47c(param_2,local_54,*(int *)(param_2 + 4) - local_54,auStack_40,0);
    if (iVar1 == 0) goto LAB_42016e26;
    if ((local_4c == 0) || (local_3c == 0)) {
      iVar1 = FUN_420166e0(param_1);
      uVar3 = (uint)(iVar1 != 0);
    }
    else {
      iVar1 = FUN_4202d4dc(auStack_30);
      if (iVar1 == 0) goto LAB_42016e26;
      iVar1 = FUN_42016bc0(param_1 + 0x5c,*(undefined4 *)(param_1 + 0x60),param_1 + 100,auStack_50,
                           auStack_30);
      if (iVar1 == 0) {
LAB_42016f5c:
        uVar3 = 0;
      }
      else if ((local_2c == 0) || (iVar1 = FUN_4202dc58(auStack_40,auStack_30), iVar1 == 0)) {
        iVar1 = FUN_420166e0(param_1);
        uVar3 = (uint)(iVar1 != 0);
      }
      else {
        iVar1 = FUN_4201d4b4(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
        if ((iVar1 == 0) ||
           (iVar1 = FUN_4201d454(*(undefined4 *)(param_1 + 0x44),0,*(undefined4 *)(param_1 + 0x40)),
           iVar1 == 0)) goto LAB_42016f5c;
        iVar1 = FUN_42016630(param_1);
        uVar3 = 0;
        if (iVar1 != 0) {
          uVar3 = 1;
        }
      }
      FUN_4202e11c(auStack_30);
      FUN_4202d520(auStack_30);
    }
  }
  FUN_4202e11c(auStack_40);
  FUN_4202d520(auStack_40);
LAB_42016e34:
  FUN_4202d520(auStack_50);
  return uVar3;
}
