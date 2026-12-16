// 功能：实现 disconnectImpl：清理、释放相关资源或注销对象；调用 QObject::disconnectImpl、QMessageLogger::warning、FUN_415ab5d4、QMetaObject::static_metacall、QMetaObjectPrivate::signalOffset，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415abe3a，根据条件分支处理。
// 名称：disconnectImpl
// 地址：0x415abd72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::disconnectImpl(QObject const*, void**, QObject const*, void**, QMetaObject const*) */

undefined4
QObject::disconnectImpl
          (QObject *param_1,void **param_2,QObject *param_3,void **param_4,QMetaObject *param_5)

{
  QMetaObject *this;
  int iVar1;
  undefined4 uVar2;
  int local_38;
  int *local_34;
  void **ppvStack_30;
  QMetaObject *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((param_1 == (QObject *)0x0) || ((param_3 == (QObject *)0x0 && (param_4 != (void **)0x0)))) {
    local_2c = (QMetaObject *)0x1;
    uStack_28 = 0x1264;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 =
    "static bool QObject::disconnectImpl(const QObject*, void**, const QObject*, void**, const QMetaObject*)"
    ;
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QObject::disconnect: Unexpected null parameter");
  }
  else {
    local_38 = -1;
    if (param_2 == (void **)0x0) {
LAB_415abe3a:
      uVar2 = FUN_415ab5d4(param_1,local_38,param_5,param_3,0xffffffff,param_4,0);
      return uVar2;
    }
    local_34 = &local_38;
    ppvStack_30 = param_2;
    for (; param_5 != (QMetaObject *)0x0; param_5 = *(QMetaObject **)param_5) {
      if ((-1 < local_38) ||
         ((QMetaObject::static_metacall(param_5,10,0,&local_34), -1 < local_38 &&
          (local_38 < *(int *)(*(int *)(param_5 + 8) + 0x34))))) {
        iVar1 = QMetaObjectPrivate::signalOffset(param_5);
        local_38 = local_38 + iVar1;
        goto LAB_415abe3a;
      }
    }
    local_2c = (QMetaObject *)0x1;
    uStack_28 = 0x1271;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_20 =
    "static bool QObject::disconnectImpl(const QObject*, void**, const QObject*, void**, const QMetaObject*)"
    ;
    local_1c = "default";
    this = (QMetaObject *)(*(code *)**(undefined4 **)param_1)(param_1);
    uVar2 = QMetaObject::className(this);
    QMessageLogger::warning((char *)&local_2c,"QObject::disconnect: signal not found in %s",uVar2);
    local_2c = param_5;
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
  }
  return 0;
}
