// 功能：实现 staticEmptyModel：初始化全局对象并登记析构回调；调用 QAbstractItemModelPrivate::staticEmptyModel、DataMemoryBarrier、__cxa_guard_acquire、QAbstractItemModel::QAbstractItemModel、__cxa_guard_release，操作全局量 DAT_4178d7a8、DAT_4178d7bc，根据条件分支处理，返回处理结果。
// 名称：staticEmptyModel
// 地址：0x4157d754
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::staticEmptyModel() */

undefined4 * QAbstractItemModelPrivate::staticEmptyModel(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;

  if (DAT_4178d7a8 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar3 = (uint)DAT_4178d7bc;
    DataMemoryBarrier(0x1b);
    if (((DAT_4178d7bc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d7bc), iVar2 != 0)) {
      QAbstractItemModel::QAbstractItemModel
                ((QAbstractItemModel *)&DAT_4178d7b4,(QObject *)(uVar3 & 1));
      DAT_4178d7b4 = &PTR_metaObject_41787688;
      DAT_4178d7a8 = -1;
      __cxa_guard_release(&DAT_4178d7bc);
      __aeabi_atexit(&DAT_4178d7b4,0x4157d217,&DAT_4178cbf0);
      puVar1 = &DAT_4178d7b4;
    }
    else {
      puVar1 = &DAT_4178d7b4;
    }
  }
  return puVar1;
}
