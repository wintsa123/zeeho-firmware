// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、__cxa_guard_acquire、qEnvironmentVariableIsEmpty、__cxa_guard_release、FUN_41983726，使用字符串 "QT_ANCHORLAYOUT_NO_SIMPLIFICATION"，并访问全局量 DAT_41a3a718，根据条件分支处理。
// 名称：FUN_41986268
// 地址：0x41986268
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41986268(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int local_6c;
  int local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  char local_3c [8];
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined1 *)(param_1 + param_2 + 0x114) = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_41a3a718 << 0x1f)) &&
     (iVar1 = __cxa_guard_acquire(&DAT_41a3a718), iVar1 != 0)) {
    DAT_41a3a71c = qEnvironmentVariableIsEmpty("QT_ANCHORLAYOUT_NO_SIMPLIFICATION");
    __cxa_guard_release(&DAT_41a3a718);
  }
  FUN_41983726(param_1,param_2);
  if ((DAT_41a3a71c == '\0') || (iVar1 = FUN_41985258(param_1,param_2), iVar1 != 0)) {
    FUN_41985cd0(param_1,param_2);
    FUN_419840c8(param_1,param_2);
    FUN_41985fb4(&local_58,param_1,param_2);
    FUN_41986a98(auStack_54,local_58 + 0x10 + *(int *)(local_58 + 8) * 4);
    FUN_41986a98(local_3c,auStack_54);
    FUN_41983b08(auStack_50,local_3c);
    FUN_41981f7c(local_3c);
    local_4c = *(undefined4 *)(param_1 + (param_2 + 0x32) * 4);
    iVar2 = param_2 + 0x38;
    FUN_41987588(local_3c,param_1 + iVar2 * 4,&local_4c);
    iVar1 = FUN_41983d60(param_1,param_2,local_3c,auStack_54,auStack_50);
    local_6c = 1;
    while( true ) {
      if ((*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) <= local_6c) || (iVar1 == 0)) break;
      FUN_41986a98(auStack_48,local_58 + 0x10 + (*(int *)(local_58 + 8) + local_6c) * 4);
      FUN_41986a98(&local_40,auStack_48);
      FUN_41983b08(auStack_44,&local_40);
      FUN_41981f7c(&local_40);
      iVar1 = FUN_41983aa8(param_1,auStack_48,auStack_44);
      FUN_4198676e(auStack_44);
      FUN_41981f7c(auStack_48);
      local_6c = local_6c + 1;
    }
    FUN_419837ac(param_1,param_2);
    *(byte *)(param_1 + param_2 + 0x108) = (byte)iVar1 ^ 1;
    iVar1 = iVar2 * 4 + 8;
    FUN_41986ad8(param_1 + iVar1);
    local_40 = *(undefined4 *)(param_1 + iVar1);
    *(undefined4 **)(param_1 + iVar1) = &QListData::shared_null;
    FUN_41981f7c(&local_40);
    local_40 = *(undefined4 *)(param_1 + iVar2 * 4);
    *(undefined4 **)(param_1 + iVar2 * 4) = &QHashData::shared_null;
    FUN_41986800(&local_40);
    if (DAT_41a3a71c != '\0') {
      FUN_419851bc(param_1,param_2);
    }
    FUN_419867b4(local_3c);
    FUN_4198676e(auStack_50);
    FUN_41981f7c(auStack_54);
    iVar1 = FUN_4186e0b6(local_58);
    if (iVar1 == 0) {
      FUN_41983106(local_58);
    }
  }
  else {
    local_3c[0] = '\x01';
    local_3c[1] = '\0';
    local_3c[2] = '\0';
    local_3c[3] = '\0';
    local_3c[4] = '=';
    local_3c[5] = '\b';
    local_3c[6] = '\0';
    local_3c[7] = '\0';
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicsanchorlayout_p.cpp"
    ;
    local_30 =
    "void QGraphicsAnchorLayoutPrivate::calculateGraphs(QGraphicsAnchorLayoutPrivate::Orientation)";
    local_2c = "default";
    QMessageLogger::warning(local_3c,"QGraphicsAnchorLayout: anchor setup is not feasible.");
    *(undefined1 *)(param_1 + param_2 + 0x108) = 1;
  }
  return;
}
