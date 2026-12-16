// 功能：构造 QSocketNotifier 对象。
// 名称：QSocketNotifier
// 地址：0x415afdc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSocketNotifier::QSocketNotifier(int, QSocketNotifier::Type, QObject*) */

QSocketNotifier * __thiscall
QSocketNotifier::QSocketNotifier
          (QSocketNotifier *this,int param_1,undefined4 param_3,QObject *param_4)

{
  QObjectPrivate *this_00;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = operator_new(0x4c);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_417834c4;
  QObject::QObject((QObject *)this,this_00,param_4);
  *(undefined ***)this = &PTR_metaObject_417891fc;
  iVar3 = *(int *)(this + 4);
  *(int *)(iVar3 + 0x40) = param_1;
  *(undefined4 *)(iVar3 + 0x44) = param_3;
  *(undefined1 *)(iVar3 + 0x48) = 1;
  if (param_1 < 0) {
    local_34[4] = -0x43;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar2 = "QSocketNotifier: Invalid socket specified";
  }
  else {
    piVar1 = *(int **)(*(int *)(iVar3 + 0x20) + 0x28);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))(piVar1,this);
      return this;
    }
    local_34[4] = -0x41;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar2 = "QSocketNotifier: Can only be used with threads started with QThread";
  }
  local_24 = "default";
  local_28 = "QSocketNotifier::QSocketNotifier(qintptr, QSocketNotifier::Type, QObject*)";
  local_2c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qsocketnotifier.cpp"
  ;
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  QMessageLogger::warning(local_34,pcVar2);
  return this;
}
