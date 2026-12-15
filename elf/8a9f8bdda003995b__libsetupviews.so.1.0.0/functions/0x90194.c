// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x90194
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<_FilterInfo>::QSharedPointer(QSharedPointer<_FilterInfo> const&) */

QSharedPointer<_FilterInfo> * __thiscall
QSharedPointer<_FilterInfo>::QSharedPointer
          (QSharedPointer<_FilterInfo> *this,QSharedPointer *param_1)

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
