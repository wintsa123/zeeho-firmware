// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、FUN_0002b738、QHashData::nextNode、QSocketNotifier::isEnabled、FUN_0002abd2，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025d48
// 地址：0x25d48
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00025d48(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  Node *pNVar4;
  int local_54 [2];
  int local_4c;
  int iStack_48;
  char *local_44;
  char *pcStack_40;
  char *local_3c;
  undefined4 local_38;
  int local_34;
  undefined1 *local_30;
  undefined1 local_28 [12];

  iStack_48 = param_1 + 0x2c;
  local_34 = 0;
  local_38 = 2;
  local_44 = (char *)0x40;
  local_54[0] = param_2;
  local_4c = param_1;
  local_30 = local_28;
  QMutex::lock();
  puVar1 = (undefined4 *)FUN_0002b738(param_1 + 0x30,local_54,0);
  for (pNVar4 = (Node *)*puVar1;
      (*(Node **)(param_1 + 0x30) != pNVar4 && (*(int *)(pNVar4 + 8) == local_54[0]));
      pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    if (((*(int *)(pNVar4 + 0xc) != 0) && (*(int *)(pNVar4 + 0x14) != 0)) &&
       (iVar3 = QSocketNotifier::isEnabled(), iVar3 != 0)) {
      FUN_0002abd2(&local_38,pNVar4 + 0xc);
    }
  }
  iVar3 = 0;
  FUN_0002ab4c(&local_4c);
  while( true ) {
    if (local_34 <= iVar3) break;
    iVar2 = dbus_watch_handle(*(undefined4 *)(local_30 + iVar3 * 4),2);
    if (iVar2 == 0) {
      local_4c = 1;
      iStack_48 = 0x4c0;
      local_44 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      pcStack_40 = "void QDBusConnectionPrivate::socketWrite(int)";
      local_3c = "default";
      QMessageLogger::debug((char *)&local_4c,"OUT OF MEM");
    }
    iVar3 = iVar3 + 1;
  }
  if (local_30 != local_28) {
    free(local_30);
  }
  return;
}
