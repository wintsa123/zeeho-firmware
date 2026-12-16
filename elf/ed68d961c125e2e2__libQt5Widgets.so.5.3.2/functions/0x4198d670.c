// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QObject::QObject，操作全局量 DAT_41a3a760、PTR_metaObject_41a2fb50，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198d670
// 地址：0x4198d670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4198d670(void)

{
  QObject *pQVar1;
  QObject *this;

  pQVar1 = QCoreApplication::self;
  if (DAT_41a3a760 == (QObject *)0x0) {
    this = operator_new(0x20);
    QObject::QObject(this,pQVar1);
    *(undefined4 *)(this + 8) = 0;
    *(undefined4 *)(this + 0xc) = 0;
    this[0x10] = (QObject)0x0;
    *(undefined ***)this = &PTR_metaObject_41a2fb50;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    DAT_41a3a760 = this;
  }
  return DAT_41a3a760;
}
