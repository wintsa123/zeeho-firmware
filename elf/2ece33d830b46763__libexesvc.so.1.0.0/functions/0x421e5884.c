// 功能：构造 ExeSvcControl 对象。
// 名称：ExeSvcControl
// 地址：0x421e5884
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::ExeSvcControl(QObject*) */

ExeSvcControl * __thiscall ExeSvcControl::ExeSvcControl(ExeSvcControl *this,QObject *param_1)

{
  ExeSvcControl *pEStack_18;
  QObject *pQStack_14;

  pEStack_18 = this;
  pQStack_14 = param_1;
  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_421fafbc;
  this[8] = (ExeSvcControl)((byte)this[8] & 0xfc);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  spappframework::ServiceManager::self();
  QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ServiceManager> *)&pEStack_18);
  return this;
}
