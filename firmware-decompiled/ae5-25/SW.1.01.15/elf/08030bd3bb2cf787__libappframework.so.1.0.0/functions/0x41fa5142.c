// 功能：QSharedPointer<QList<QSharedPointer<Notify>>> 自定义删除器：递减 QList 数据引用计数，归零时释放元素与数据块，随后释放 QList 包装对象。
// 名称：deleter
// 地址：0x41fa5142
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QList<QSharedPointer<spappframework::Notify>
   >, QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<QList<QSharedPointer<spappframework::Notify>>,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)*puVar2);
  if (iVar1 == 0) {
    FUN_41fa5120(*puVar2);
  }
  operator_delete(puVar2,4);
  return;
}
