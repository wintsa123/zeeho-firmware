// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001f610、FUN_00020b28、QObject::objectName、FUN_0001b912、FUN_00020a62，使用字符串 "qt_calendar_navigationbar"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001fd70
// 地址：0x1fd70
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fd70(void)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_3c [4];
  undefined4 local_38;
  char *pcStack_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 *local_28;
  undefined4 *puStack_24;

  iVar1 = FUN_0001f610();
  FUN_00020b28(auStack_30,*(int *)(iVar1 + 4) + 0xc);
  for (; (local_2c == 0 && (local_28 != puStack_24)); local_28 = local_28 + 1) {
    uVar2 = *local_28;
    local_2c = 1;
    do {
      QObject::objectName();
      local_38 = 0x19;
      pcStack_34 = "qt_calendar_navigationbar";
      iVar1 = QString::operator==(aQStack_3c,0x19,"qt_calendar_navigationbar");
      FUN_0001b912(aQStack_3c);
      if (iVar1 != 0) {
        FUN_00020a62(auStack_30);
        return uVar2;
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_2c = 0;
  }
  local_2c = local_2c + 1;
  FUN_00020a62(auStack_30);
  return 0;
}
