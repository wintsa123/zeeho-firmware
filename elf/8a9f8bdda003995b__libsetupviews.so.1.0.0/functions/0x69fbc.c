// 功能：QSharedPointer：执行赋值操作。
// 名称：operator=
// 地址：0x69fbc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<SetupItem>::TEMPNAMEPLACEHOLDERVALUE(QSharedPointer<SetupItem> const&) */

QSharedPointer<SetupItem> * __thiscall
QSharedPointer<SetupItem>::operator=(QSharedPointer<SetupItem> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QSharedPointer<SetupItem> *local_18;
  QSharedPointer *local_14;

  local_18 = this;
  local_14 = param_1;
  QSharedPointer((QSharedPointer<SetupItem> *)&local_18,param_1);
  uVar1 = *(undefined4 *)(this + 4);
  *(QSharedPointer **)(this + 4) = local_14;
  uVar2 = *(undefined4 *)this;
  *(QSharedPointer<SetupItem> **)this = local_18;
  local_18 = (QSharedPointer<SetupItem> *)uVar2;
  local_14 = (QSharedPointer *)uVar1;
  ~QSharedPointer((QSharedPointer<SetupItem> *)&local_18);
  return this;
}
