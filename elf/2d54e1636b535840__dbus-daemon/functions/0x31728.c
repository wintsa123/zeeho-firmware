// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003096c、FUN_00024214、FUN_00030ce8、FUN_00030b60、FUN_00034dd4，使用字符串 "org.freedesktop.DBus.Error.NoMemory"，并访问全局量 LAB_000318c4，根据条件分支处理。
// 名称：FUN_00031728
// 地址：0x31728
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031728(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *__new;
  char *local_38 [5];

  iVar1 = FUN_0003096c(local_38);
  if (iVar1 == 0) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory",0);
    return 0;
  }
  iVar1 = FUN_00030ce8(param_2,0,local_38);
  if (((iVar1 == 0) || (iVar1 = FUN_00030b60(local_38,"."), iVar1 == 0)) ||
     (iVar1 = FUN_00034dd4(local_38,8), iVar1 == 0)) {
    FUN_00024214(param_4,"org.freedesktop.DBus.Error.NoMemory");
    FUN_000309b0(local_38);
    return 0;
  }
  __new = (char *)*param_2;
  if (param_3 == 0) {
    iVar1 = open(local_38[0],0xc1,0x180);
    if (iVar1 < 0) {
LAB_000318c4:
      piVar3 = __errno_location();
      uVar7 = 0;
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Could not create %s: %s",local_38[0],uVar5);
      goto LAB_000317e8;
    }
  }
  else {
    iVar1 = open(local_38[0],0xc1,0x1a4);
    if (iVar1 < 0) goto LAB_000318c4;
    iVar8 = fchmod(iVar1,0x1a4);
    if (iVar8 < 0) {
      piVar3 = __errno_location();
      uVar7 = 0;
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Could not chmod %s: %s",local_38[0],uVar5);
      FUN_00032730(iVar1,0);
      goto LAB_000317e8;
    }
  }
  iVar8 = *(int *)(param_1 + 4);
  if (0 < iVar8) {
    iVar6 = 0;
    do {
      iVar2 = FUN_00031cf0(iVar1,param_1,iVar6,iVar8 - iVar6);
      iVar6 = iVar6 + iVar2;
      if (iVar2 < 1) {
        piVar3 = __errno_location();
        uVar4 = FUN_00034e20(*piVar3);
        uVar5 = FUN_00031f58(*piVar3);
        FUN_00024214(param_4,uVar4,"Could not write to %s: %s",local_38[0],uVar5);
        FUN_00032730(iVar1,0);
        goto LAB_000317e0;
      }
    } while (iVar6 < iVar8);
  }
  iVar8 = fsync(iVar1);
  if (iVar8 == 0) {
    iVar8 = FUN_00032730(iVar1,0);
    if (iVar8 == 0) {
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Could not close file %s: %s",local_38[0],uVar5);
      FUN_00032730(iVar1,0);
    }
    else {
      iVar1 = rename(local_38[0],__new);
      if (-1 < iVar1) {
        uVar7 = 1;
        goto LAB_000317e8;
      }
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_4,uVar4,"Could not rename %s to %s: %s",local_38[0],__new,uVar5);
    }
  }
  else {
    piVar3 = __errno_location();
    uVar4 = FUN_00034e20(*piVar3);
    uVar5 = FUN_00031f58(*piVar3);
    FUN_00024214(param_4,uVar4,"Could not synchronize file %s: %s",local_38[0],uVar5);
    FUN_00032730(iVar1,0);
  }
LAB_000317e0:
  uVar7 = 0;
  unlink(local_38[0]);
LAB_000317e8:
  FUN_000309b0(local_38);
  return uVar7;
}
