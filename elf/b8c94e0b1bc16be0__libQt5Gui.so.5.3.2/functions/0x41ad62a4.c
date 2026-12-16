// 功能：实现 accessibleInterface：处理相关业务逻辑；调用 QAccessibleEvent::accessibleInterface、QAccessible::accessibleInterface、QAccessible::queryAccessibleInterface、QMessageLogger::warning、FUN_41ad6b32，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_41bfa715，根…
// 名称：accessibleInterface
// 地址：0x41ad62a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleEvent::accessibleInterface() const */

int * __thiscall QAccessibleEvent::accessibleInterface(QAccessibleEvent *this)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  QTextStream *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (*(QObject **)(this + 8) == (QObject *)0x0) {
    piVar1 = (int *)QAccessible::accessibleInterface(*(uint *)(this + 0xc));
  }
  else {
    piVar2 = (int *)QAccessible::queryAccessibleInterface(*(QObject **)(this + 8));
    if (piVar2 == (int *)0x0) {
      if (DAT_41bfa715 == '\0') {
        local_34 = 1;
        uStack_30 = 0x61f;
        local_2c =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/accessible/qaccessible.cpp";
        local_28 = "virtual QAccessibleInterface* QAccessibleEvent::accessibleInterface() const";
        local_24 = "default";
        QMessageLogger::warning();
        uVar4 = FUN_41ad6b32(auStack_40,"Problem creating accessible interface for: ");
        FUN_41ad6afe(auStack_3c,uVar4);
        ::operator<<(&local_38,auStack_3c,*(undefined4 *)(this + 8));
        endl(local_38);
        FUN_41ad6b32(&local_38,"Make sure to deploy Qt with accessibility plugins.");
        FUN_41ad6ecc(&local_38);
        FUN_41ad6ecc(auStack_3c);
        FUN_41ad6ecc(auStack_40);
        DAT_41bfa715 = 1;
        return (int *)0x0;
      }
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))();
      if (iVar3 != 0) {
        if (*(int *)(this + 0xc) < 0) {
          return piVar2;
        }
        piVar1 = (int *)(**(code **)(*piVar2 + 0x24))(piVar2);
        if (piVar1 == (int *)0x0) {
          local_34 = 1;
          uStack_30 = 0x62b;
          local_2c =
          "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/accessible/qaccessible.cpp";
          local_28 = "virtual QAccessibleInterface* QAccessibleEvent::accessibleInterface() const";
          local_24 = "default";
          QMessageLogger::warning();
          uVar4 = FUN_41ad6b32(auStack_40,"Cannot creat accessible child interface for object: ");
          FUN_41ad6afe(auStack_3c,uVar4);
          ::operator<<(&local_38,auStack_3c,*(undefined4 *)(this + 8));
          uVar4 = FUN_41ad6b32(&local_38," index: ");
          FUN_41ad6b1e(uVar4,*(undefined4 *)(this + 0xc));
          FUN_41ad6ecc(&local_38);
          FUN_41ad6ecc(auStack_3c);
          FUN_41ad6ecc(auStack_40);
          return piVar2;
        }
        goto LAB_41ad62ce;
      }
    }
    piVar1 = (int *)0x0;
  }
LAB_41ad62ce:
  return piVar1;
}
