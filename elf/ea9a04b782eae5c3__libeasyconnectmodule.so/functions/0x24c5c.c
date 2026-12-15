// 功能：QStringList 共享指针的自定义删除器：递减 QStringList 内部 QListData 引用计数，归零时析构列表，再释放 QStringList 对象本身。
// 名称：deleter
// 地址：0x24c5c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>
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
    FUN_00024c16(*puVar2);
  }
  operator_delete(puVar2);
  return;
}
