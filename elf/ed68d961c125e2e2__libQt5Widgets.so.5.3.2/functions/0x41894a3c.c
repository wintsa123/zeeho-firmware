// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、memset、QObjectPrivate::QObjectPrivate、QSurfaceFormat::QSurfaceFormat、QIcon::QIcon，使用字符串 "2screenChanged(QScreen*)"，并访问全局量 PTR_FUN_418959cc_1_41a27314，根据条件分支处理。
// 名称：FUN_41894a3c
// 地址：0x41894a3c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWindow * FUN_41894a3c(QWindow *param_1,undefined4 param_2)

{
  QObjectPrivate *this;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  Connection aCStack_34 [4];
  code *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  this = operator_new(0xd0);
  memset(this,0,0xd0);
  QObjectPrivate::QObjectPrivate(this,0x50302);
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 1;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(code **)this = QTextCursor::operator=;
  *(undefined2 *)(this + 0x50) = 0;
  QSurfaceFormat::QSurfaceFormat((QSurfaceFormat *)(this + 0x54));
  *(undefined4 **)(this + 0x58) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x5c) = &QArrayData::shared_null;
  QIcon::QIcon((QIcon *)(this + 0x60));
  *(undefined4 *)(this + 0x8c) = 0x3f800000;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0xffffffff;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined2 *)(this + 0x7c) = 1;
  *(undefined4 *)(this + 0x80) = 1;
  this[0x84] = (QObjectPrivate)0x1;
  *(undefined4 *)(this + 0x88) = 0;
  QRegion::QRegion((QRegion *)(this + 0x90));
  *(undefined4 *)(this + 0x9c) = 0xffffff;
  *(undefined4 *)(this + 0xa0) = 0xffffff;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xa4) = 0xffffffff;
  *(undefined4 *)(this + 0xa8) = 0xffffffff;
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  *(undefined4 *)(this + 0xb0) = 0xffffffff;
  *(undefined4 *)(this + 0xb4) = 0;
  this[0xb8] = (QObjectPrivate)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  QCursor::QCursor((QCursor *)(this + 200),0);
  this[0xcc] = (QObjectPrivate)0x0;
  this[0x10] = (QObjectPrivate)((byte)this[0x10] | 0x40);
  *(undefined ***)this = &PTR_FUN_418959cc_1_41a27314;
  QWindow::QWindow(param_1,(QWindowPrivate *)this,(QWindow *)0x0);
  *(undefined4 *)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined ***)param_1 = &PTR_LAB_41992508_1_41a304d0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41894970_1_41a30560;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_4189498e(param_1);
  iVar1 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 8))
                    (QGuiApplicationPrivate::platform_integration,0xe);
  if ((iVar1 != 0) && (iVar1 = QCoreApplication::testAttribute(0xe), iVar1 == 0)) {
    QWindow::setSurfaceType(param_1,2);
  }
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  local_2c = 0;
  local_30 = QObject::objectNameChanged;
  local_28 = 0x4189498f;
  local_24 = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = &DAT_418958c1;
  puVar2[2] = local_28;
  puVar2[3] = local_24;
  QObject::connectImpl
            (aCStack_34,uVar3,&local_30,param_1,(Connection *)&local_28,puVar2,0,0,
             &QObject::staticMetaObject);
  QMetaObject::Connection::~Connection(aCStack_34);
  QObject::connect((Connection *)&local_28,param_1,"2screenChanged(QScreen*)",param_1,
                   "1repaintWindow()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_28);
  return param_1;
}
