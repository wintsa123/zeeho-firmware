// 功能：QSharedPointer：执行赋值操作。
// 名称：operator=
// 地址：0x41f9def4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Activity>::TEMPNAMEPLACEHOLDERVALUE(QSharedPointer<spappframework::Activity>
   const&) */

QSharedPointer<spappframework::Activity> * __thiscall
QSharedPointer<spappframework::Activity>::operator=
          (QSharedPointer<spappframework::Activity> *this,QSharedPointer *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QSharedPointer<spappframework::Activity> *local_18;
  QSharedPointer *local_14;

  local_18 = this;
  local_14 = param_1;
  QSharedPointer((QSharedPointer<spappframework::Activity> *)&local_18,param_1);
  uVar1 = *(undefined4 *)(this + 4);
  *(QSharedPointer **)(this + 4) = local_14;
  uVar2 = *(undefined4 *)this;
  *(QSharedPointer<spappframework::Activity> **)this = local_18;
  local_18 = (QSharedPointer<spappframework::Activity> *)uVar2;
  local_14 = (QSharedPointer *)uVar1;
  ~QSharedPointer((QSharedPointer<spappframework::Activity> *)&local_18);
  return this;
}
