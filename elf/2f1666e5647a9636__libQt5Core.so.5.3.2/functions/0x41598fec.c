// 功能：构造 QEventLoop 对象。
// 名称：QEventLoop
// 地址：0x41598fec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventLoop::QEventLoop(QObject*) */

QEventLoop * __thiscall QEventLoop::QEventLoop(QEventLoop *this,QObject *param_1)

{
  QObjectPrivate *this_00;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  this_00 = operator_new(0x50);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41783034;
  *(undefined4 *)(this_00 + 0x40) = 0;
  this_00[0x4c] = (QObjectPrivate)0x0;
  *(undefined4 *)(this_00 + 0x44) = 1;
  *(undefined4 *)(this_00 + 0x48) = 0xffffffff;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_417890d4;
  if (QCoreApplication::self == 0) {
    local_2c[4] = 'i';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qeventloop.cpp"
    ;
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_20 = "QEventLoop::QEventLoop(QObject*)";
    local_1c = "default";
    QMessageLogger::warning(local_2c,"QEventLoop: Cannot be used without QApplication");
  }
  else if (*(int *)(*(int *)(*(int *)(this + 4) + 0x20) + 0x28) == 0) {
    FUN_414e183e();
  }
  return this;
}
