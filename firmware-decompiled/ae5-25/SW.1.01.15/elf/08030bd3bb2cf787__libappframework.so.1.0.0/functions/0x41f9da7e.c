// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x41f9da7e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<spappframework::Activity>::QSharedPointer(QSharedPointer<spappframework::Activity>
   const&) */

QSharedPointer<spappframework::Activity> * __thiscall
QSharedPointer<spappframework::Activity>::QSharedPointer
          (QSharedPointer<spappframework::Activity> *this,QSharedPointer *param_1)

{
  int iVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(this + 4) = iVar1;
  if (iVar1 != 0) {
    FUN_41f9da68(this + 4);
  }
  return this;
}
