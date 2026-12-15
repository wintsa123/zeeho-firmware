// 功能：ExternalRefCountData：检查 QObjectShared。
// 名称：checkQObjectShared
// 地址：0x4150b66a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::checkQObjectShared(QObject const*) */

void QtSharedPointer::ExternalRefCountData::checkQObjectShared(QObject *param_1)

{
  char local_1c [8];
  char *local_14;

  if (*(int *)(param_1 + 4) < 0) {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x31;
    local_1c[5] = '\x04';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qsharedpointer.cpp"
    ;
    QMessageLogger::warning
              (local_1c,
               "QSharedPointer: cannot create a QSharedPointer from a QObject-tracking QWeakPointer"
               ,1,"default",param_1);
  }
  return;
}
