// 功能：QList：在末尾追加内容。
// 名称：append
// 地址：0x41fa53ea
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QList<QSharedPointer<spappframework::Notify> >::append(QSharedPointer<spappframework::Notify>
   const&) */

void __thiscall
QList<QSharedPointer<spappframework::Notify>>::append
          (QList<QSharedPointer<spappframework::Notify>> *this,QSharedPointer *param_1)

{
  undefined4 *puVar1;
  QSharedPointer<spappframework::Notify> *this_00;

  if (**(uint **)this < 2) {
    puVar1 = (undefined4 *)QListData::append();
    this_00 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)detach_helper_grow(this,0x7fffffff,1);
    this_00 = operator_new(8);
  }
  QSharedPointer<spappframework::Notify>::QSharedPointer(this_00,param_1);
  *puVar1 = this_00;
  return;
}
