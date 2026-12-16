// 功能：实现 resultCount：检查条件或比较数据并返回判断结果；调用 QFutureInterfaceBase::resultCount、FUN_414de02c、QtPrivate::ResultStoreBase::count、FUN_414dd1d8，返回处理结果。
// 名称：resultCount
// 地址：0x414dd336
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::resultCount() const */

undefined4 QFutureInterfaceBase::resultCount(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined1 auStack_14 [8];

  FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
  uVar1 = QtPrivate::ResultStoreBase::count((ResultStoreBase *)(*(int *)(in_r0 + 4) + 0x3c));
  FUN_414dd1d8(auStack_14);
  return uVar1;
}
