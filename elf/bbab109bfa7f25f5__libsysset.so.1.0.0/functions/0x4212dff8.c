// 功能：QSharedPointer<QList<EntranceInfo_t>> 的自定义删除器：取控制块 +0xc 保存的 QList 包装对象，deref 其内部数据；引用归零时调用 FUN_4212dfd6 销毁列表元素和数据块，最后 delete 该 4 字节包装对象。
// 名称：deleter
// 地址：0x4212dff8
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)*puVar2);
  if (iVar1 == 0) {
    FUN_4212dfd6(*puVar2);
  }
  operator_delete(puVar2,4);
  return;
}
