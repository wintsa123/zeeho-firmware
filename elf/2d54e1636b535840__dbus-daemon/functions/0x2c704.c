// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00038028、strcmp、FUN_0003802c、FUN_00037f44、FUN_0003096c，使用字符串 "unix"，并访问全局量 DAT_000456cc，根据条件分支处理。
// 名称：FUN_0002c704
// 地址：0x2c704
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c704(undefined4 param_1,int *param_2,undefined4 param_3)

{
  char *__s1;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_48 [4];
  undefined1 auStack_38 [20];

  *param_2 = 0;
  __s1 = (char *)FUN_00038028();
  iVar1 = strcmp(__s1,"unix");
  if (iVar1 == 0) {
    iVar1 = FUN_0003802c(param_1,"path");
    iVar5 = FUN_0003802c(param_1,"tmpdir");
    iVar2 = FUN_0003802c(param_1,"abstract");
    if (iVar1 == 0 && iVar5 == 0) {
      if (iVar2 == 0) {
        FUN_00037f44(param_3,&DAT_000456cc,"path or tmpdir or abstract",0);
        return 2;
      }
    }
    else {
      if ((iVar1 != 0 && (iVar5 != 0 || iVar2 != 0)) || (iVar5 != 0 && iVar2 != 0)) {
        FUN_00037f44(param_3,0,0,
                     "cannot specify two of \"path\" and \"tmpdir\" and \"abstract\" at the same time"
                    );
        return 2;
      }
      if (iVar5 != 0) {
        iVar1 = FUN_0003096c(local_48);
        if (iVar1 == 0) {
          FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
        }
        else {
          iVar1 = FUN_0003096c(auStack_38);
          if (iVar1 == 0) {
            FUN_000309b0(local_48);
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          }
          else {
            iVar1 = FUN_00030b60(auStack_38,"dbus-");
            if ((((iVar1 != 0) && (iVar1 = FUN_00034dd4(auStack_38,10), iVar1 != 0)) &&
                (iVar1 = FUN_00030b60(local_48,iVar5), iVar1 != 0)) &&
               (iVar1 = FUN_00031e84(local_48,auStack_38), iVar1 != 0)) {
              iVar1 = FUN_0002c604(local_48[0],0,param_3);
              *param_2 = iVar1;
              FUN_000309b0(local_48);
              FUN_000309b0(auStack_38);
              iVar1 = *param_2;
              goto LAB_0002c87e;
            }
            FUN_000309b0(local_48);
            FUN_000309b0(auStack_38);
            FUN_00024214(param_3,"org.freedesktop.DBus.Error.NoMemory",0);
          }
        }
        return 3;
      }
      if (iVar1 != 0) {
        iVar1 = FUN_0002c604(iVar1,0,param_3);
        *param_2 = iVar1;
        goto LAB_0002c87e;
      }
    }
    iVar1 = FUN_0002c604(iVar2,1,param_3);
    *param_2 = iVar1;
LAB_0002c87e:
    if (iVar1 == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 1;
    }
    return uVar4;
  }
  iVar1 = strcmp(__s1,"systemd");
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = FUN_00032abc(local_48,param_3);
  if (iVar1 < 0) {
    return 3;
  }
  iVar2 = FUN_0003096c(auStack_38);
  iVar5 = 0;
  if (iVar2 == 0) {
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
    if (iVar1 == 0) goto LAB_0002c7b0;
  }
  else {
    if (iVar1 == 0) {
      iVar1 = FUN_0002c1d4(local_48[0],0,auStack_38,0);
      *param_2 = iVar1;
      if (iVar1 != 0) {
LAB_0002c8c4:
        FUN_000305a8(local_48[0]);
        return 1;
      }
      FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
      goto LAB_0002c7b0;
    }
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar3 = FUN_00033848(*(undefined4 *)(local_48[0] + iVar3),auStack_38,param_3);
      if (iVar3 == 0) goto LAB_0002c79e;
      if (iVar1 == iVar2) {
        iVar2 = FUN_0002c1d4(local_48[0],iVar1,auStack_38,0);
        *param_2 = iVar2;
        if (iVar2 != 0) goto LAB_0002c8c4;
        FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
        goto LAB_0002c79e;
      }
      iVar3 = FUN_00030b60(auStack_38,&DAT_0003eed4);
    } while (iVar3 != 0);
    FUN_0002410c(param_3,"org.freedesktop.DBus.Error.NoMemory",DAT_0005935c);
  }
LAB_0002c79e:
  do {
    iVar2 = iVar5 * 4;
    iVar5 = iVar5 + 1;
    thunk_FUN_00032730(*(undefined4 *)(local_48[0] + iVar2),0);
  } while (iVar5 < iVar1);
LAB_0002c7b0:
  FUN_000305a8(local_48[0]);
  FUN_000309b0(auStack_38);
  return 3;
}
