// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003096c、FUN_00034ad4、FUN_00034308、FUN_00030b60、FUN_00030994，使用字符串 "XDG_DATA_HOME"，并访问全局量 LAB_00036bf2，根据条件分支处理。
// 名称：FUN_00036b8c
// 地址：0x36b8c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00036b8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *local_3c;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [20];

  iVar1 = FUN_0003096c(auStack_38);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00034ad4("XDG_DATA_HOME");
  iVar2 = FUN_00034ad4("XDG_DATA_DIRS");
  if (iVar1 == 0) {
    iVar1 = FUN_00034308(&local_3c);
    if ((iVar1 == 0) || (iVar1 = FUN_00030b60(auStack_38,*local_3c), iVar1 == 0)) goto LAB_00036bf2;
    FUN_00030994(auStack_28,"/.local/share");
    iVar1 = FUN_00031e84(auStack_38,auStack_28);
  }
  else {
    iVar1 = FUN_00030b60(auStack_38,iVar1);
  }
  if ((iVar1 != 0) && (iVar1 = FUN_00030b60(auStack_38,&DAT_000409e4), iVar1 != 0)) {
    if (iVar2 == 0) {
      iVar1 = FUN_00030b60(auStack_38,"/usr/local/share:/usr/share:");
    }
    else {
      iVar1 = FUN_00030b60(auStack_38,iVar2);
      if (iVar1 == 0) goto LAB_00036bf2;
      iVar1 = FUN_00030b60(auStack_38,&DAT_000409e4);
    }
    if (((iVar1 != 0) && (iVar1 = FUN_00030b60(auStack_38,"/usr/local/share"), iVar1 != 0)) &&
       (iVar1 = FUN_00034b4c(auStack_38,"/dbus-1/services",param_1), iVar1 != 0)) {
      FUN_000309b0(auStack_38);
      return 1;
    }
  }
LAB_00036bf2:
  FUN_000309b0(auStack_38);
  return 0;
}
