// 功能：QSharedPointer：执行赋值操作。
// 名称：operator=
// 地址：0x41f9d8b0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QStringList>::TEMPNAMEPLACEHOLDERVALUE(QSharedPointer<QStringList> const&) */

QSharedPointer<QStringList> * __thiscall
QSharedPointer<QStringList>::operator=(QSharedPointer<QStringList> *this,QSharedPointer *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  uVar2 = *(undefined4 *)param_1;
  local_c = *(int *)(param_1 + 4);
  if (local_c != 0) {
    FUN_41f9d844(&local_c);
  }
  iVar1 = *(int *)(this + 4);
  *(int *)(this + 4) = local_c;
  *(undefined4 *)this = uVar2;
  if (iVar1 != 0) {
    local_c = iVar1;
    FUN_41f9d88a();
  }
  return this;
}
