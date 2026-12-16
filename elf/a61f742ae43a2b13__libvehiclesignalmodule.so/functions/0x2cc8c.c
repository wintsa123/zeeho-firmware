// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x2cc8c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QStringList>::QSharedPointer(QSharedPointer<QStringList> const&) */

QSharedPointer<QStringList> * __thiscall
QSharedPointer<QStringList>::QSharedPointer
          (QSharedPointer<QStringList> *this,QSharedPointer *param_1)

{
  int *piVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  piVar1 = *(int **)(param_1 + 4);
  *(int **)(this + 4) = piVar1;
  if (piVar1 != (int *)0x0) {
    QBasicAtomicOps<4>::ref<int>(piVar1);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 4) + 4));
  }
  return this;
}
