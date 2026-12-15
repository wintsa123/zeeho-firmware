// 功能：实现 flush：复制、移动或整理数据；调用 QBackingStore::flush、window、QWindow::handle、QMessageLogger::warning、FUN_41ad6b32，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：flush
// 地址：0x41b55960
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBackingStore::flush(QRegion const&, QWindow*, QPoint const&) */

void __thiscall
QBackingStore::flush(QBackingStore *this,QRegion *param_1,QWindow *param_2,QPoint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_38 [4];
  int local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_2 == (QWindow *)0x0) {
    param_2 = (QWindow *)window(this);
  }
  iVar1 = QWindow::handle(param_2);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0x65;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qbackingstore.cpp";
    local_20 = "void QBackingStore::flush(const QRegion&, QWindow*, const QPoint&)";
    local_1c = "default";
    QMessageLogger::warning();
    piVar2 = (int *)FUN_41ad6b32(auStack_38,"QBackingStore::flush() called for ");
    local_34 = *piVar2;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    ::operator<<(auStack_30,&local_34,param_2);
    FUN_41ad6b32(auStack_30," which does not have a handle.");
    FUN_41ad6ecc(auStack_30);
    FUN_41ad6ecc(&local_34);
    FUN_41ad6ecc(auStack_38);
  }
  else {
    (**(code **)(**(int **)(*(int *)this + 4) + 0xc))
              (*(int **)(*(int *)this + 4),param_2,param_1,param_3);
  }
  return;
}
