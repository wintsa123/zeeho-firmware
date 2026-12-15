// 功能：实现 defaultRoleNames：初始化全局对象并登记析构回调；调用 QAbstractItemModelPrivate::defaultRoleNames、DataMemoryBarrier、__cxa_guard_acquire、FUN_41580048、__cxa_guard_release，使用字符串 "display"，并访问全局量 DAT_4178d7a4，根据条件分支处理。
// 名称：defaultRoleNames
// 地址：0x4157d4d2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModelPrivate::defaultRoleNames() */

undefined4 * QAbstractItemModelPrivate::defaultRoleNames(void)

{
  undefined4 *puVar1;
  int iVar2;
  QByteArray *pQVar3;
  uint uVar4;
  uint local_14;

  if (DAT_4178d7a4 < -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar4 = (uint)DAT_4178d7b0;
    DataMemoryBarrier(0x1b);
    if (((DAT_4178d7b0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_4178d7b0), iVar2 != 0)) {
      DAT_4178d7ac = QHashData::shared_null;
      local_14 = uVar4 & 1;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"display");
      local_14 = 1;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"decoration");
      local_14 = 2;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"edit");
      local_14 = 3;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"toolTip");
      local_14 = 4;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"statusTip");
      local_14 = 5;
      pQVar3 = (QByteArray *)FUN_41580048(&DAT_4178d7ac,&local_14);
      QByteArray::operator=(pQVar3,"whatsThis");
      DAT_4178d7a4 = -1;
      __cxa_guard_release(&DAT_4178d7b0);
      __aeabi_atexit(&DAT_4178d7ac,&LAB_4157d0be_1,&DAT_4178cbf0);
      puVar1 = &DAT_4178d7ac;
    }
    else {
      puVar1 = &DAT_4178d7ac;
    }
  }
  return puVar1;
}
