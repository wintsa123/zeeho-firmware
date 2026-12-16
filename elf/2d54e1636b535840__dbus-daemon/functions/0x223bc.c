// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_0002cfcc、FUN_0001fb84、FUN_000210c0、FUN_0001ff30，使用字符串 "dbus_connection_dispatch"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_000223bc
// 地址：0x223bc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_000223bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  code *pcVar10;
  int local_40;
  int local_3c;
  int local_38 [5];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_dispatch","connection != NULL","dbus-connection.c",
                 0x11cf);
    return 1;
  }
  FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  iVar1 = FUN_0001fb84(param_1);
  if (iVar1 != 0) {
    FUN_000210c0(param_1,iVar1);
    return iVar1;
  }
  FUN_0001ff30();
  FUN_00020ee8(param_1);
  if ((*(int *)(param_1 + 0x2c) < 1) || (iVar1 = FUN_0001f8a4(param_1), iVar1 == 0)) {
    FUN_0001f7ec(param_1);
    goto LAB_0002246c;
  }
  iVar9 = *(int *)(iVar1 + 8);
  uVar2 = FUN_000269c8(iVar9);
  iVar3 = FUN_0002f034(*(undefined4 *)(param_1 + 0x50),uVar2);
  if (iVar3 != 0) {
    FUN_0001fb58(param_1,iVar3,iVar9);
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    goto LAB_00022438;
  }
  if ((((int)((uint)*(byte *)(param_1 + 0x88) << 0x1d) < 0) &&
      (iVar3 = FUN_00029030(iVar9,0), iVar3 != 0)) ||
     (iVar3 = FUN_00028c78(iVar9,"org.freedesktop.DBus.Peer"), iVar3 == 0)) {
    iVar3 = FUN_0002fbfc(param_1 + 0x40,&local_40);
    if (iVar3 == 0) {
      FUN_0001f7ec(param_1);
      FUN_0002fa04(param_1 + 0x1c,iVar1);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      FUN_000210c0(param_1,2);
      FUN_00020ff0(param_1);
      return 2;
    }
    FUN_0002fc48(&local_40,0x1f80d,0);
    FUN_0001f900(param_1);
    iVar3 = FUN_0002fb48(&local_40);
    do {
      if (iVar3 == 0) {
LAB_00022644:
        FUN_0002fc48(&local_40,0x1f859,0);
        FUN_0002fb1c(&local_40);
        FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
        *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        goto LAB_000225d8;
      }
      iVar8 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      pcVar10 = *(code **)(iVar8 + 4);
      if (iVar3 == local_40) {
        if ((pcVar10 == (code *)0x0) ||
           (iVar8 = (*pcVar10)(param_1,iVar9,*(undefined4 *)(iVar8 + 8)), iVar8 == 1))
        goto LAB_00022644;
        break;
      }
    } while ((pcVar10 == (code *)0x0) ||
            (iVar8 = (*pcVar10)(param_1,iVar9,*(undefined4 *)(iVar8 + 8)), iVar8 == 1));
    FUN_0002fc48(&local_40,0x1f859,0);
    FUN_0002fb1c(&local_40);
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    if (iVar8 != 2) {
      if (iVar8 == 0) {
LAB_00022438:
        FUN_0001f7ec(param_1);
        if (iVar9 != 0) {
          FUN_0001f900(param_1);
          FUN_00026440(iVar9);
          FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
          *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
        }
        FUN_0002f9b4(iVar1);
        goto LAB_0002246c;
      }
LAB_000225d8:
      iVar3 = FUN_0002a790(*(undefined4 *)(param_1 + 0x78),iVar9,&local_3c);
      FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
      if (iVar3 == 1) {
        iVar3 = FUN_00026e48(iVar9);
        if (iVar3 != 1) goto LAB_00022438;
        iVar3 = FUN_0003096c(local_38);
        if (iVar3 != 0) {
          uVar2 = FUN_00028d70(iVar9);
          uVar4 = FUN_00029478(iVar9);
          uVar5 = FUN_00028c1c(iVar9);
          iVar3 = FUN_00030c6c(local_38,
                               "Method \"%s\" with signature \"%s\" on interface \"%s\" doesn\'t exist\n"
                               ,uVar2,uVar4,uVar5);
          if (iVar3 == 0) {
            FUN_000309b0(local_38);
          }
          else {
            if (local_3c == 0) {
              pcVar7 = "org.freedesktop.DBus.Error.UnknownObject";
            }
            else {
              pcVar7 = "org.freedesktop.DBus.Error.UnknownMethod";
            }
            iVar3 = FUN_00029254(iVar9,pcVar7,local_38[0]);
            FUN_000309b0(local_38);
            if (iVar3 != 0) {
              iVar8 = thunk_FUN_0002f958(iVar3);
              if (iVar8 != 0) {
                iVar6 = FUN_0001f818(param_1);
                if (iVar6 != 0) {
                  FUN_00020db4(param_1,iVar6,iVar3,0);
                  FUN_0002fa04(param_1 + 0x20,iVar8);
                  goto LAB_00022438;
                }
                FUN_0002f9b4(iVar8,0);
              }
              FUN_00026440(iVar3);
            }
          }
        }
      }
      else if (iVar3 != 2) goto LAB_00022438;
    }
  }
  else {
    iVar3 = thunk_FUN_0002f958(0);
    if (iVar3 == 0) goto LAB_0002255a;
    iVar8 = FUN_000294ec(iVar9,"org.freedesktop.DBus.Peer",&DAT_00042480);
    if (iVar8 == 0) {
      iVar8 = FUN_000294ec(iVar9,"org.freedesktop.DBus.Peer","GetMachineId");
      if (iVar8 == 0) {
        iVar8 = FUN_00029254(iVar9,"org.freedesktop.DBus.Error.UnknownMethod",
                             "Unknown method invoked on org.freedesktop.DBus.Peer interface");
        goto joined_r0x0002267c;
      }
      iVar8 = FUN_000291b8(iVar9);
      if (iVar8 != 0) {
        FUN_0003096c(local_38);
        iVar6 = FUN_0002f890(local_38);
        if (iVar6 == 0) {
LAB_0002262e:
          FUN_000309b0(local_38);
          *(int *)(iVar3 + 8) = iVar8;
          FUN_0002fa04(param_1 + 0x20,iVar3);
          goto LAB_0002255a;
        }
        local_3c = local_38[0];
        iVar6 = FUN_00028570(iVar8,0x73,&local_3c,0);
        if (iVar6 == 0) goto LAB_0002262e;
        iVar6 = FUN_00020e3c(param_1,iVar8);
        FUN_000309b0(local_38);
        goto LAB_00022546;
      }
    }
    else {
      iVar8 = FUN_000291b8(iVar9);
joined_r0x0002267c:
      if (iVar8 != 0) {
        iVar6 = FUN_00020e3c(param_1,iVar8);
LAB_00022546:
        *(int *)(iVar3 + 8) = iVar8;
        FUN_0002fa04(param_1 + 0x20,iVar3);
        if (iVar6 != 0) goto LAB_00022438;
        goto LAB_0002255a;
      }
    }
    FUN_0002f9b4(iVar3);
  }
LAB_0002255a:
  FUN_0002fa04(param_1 + 0x1c,iVar1);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  FUN_0001f7ec(param_1);
LAB_0002246c:
  iVar1 = FUN_0001fb84(param_1);
  FUN_000210c0(param_1,iVar1);
  FUN_00020ff0(param_1);
  return iVar1;
}
