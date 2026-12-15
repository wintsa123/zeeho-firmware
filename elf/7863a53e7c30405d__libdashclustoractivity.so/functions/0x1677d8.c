// 功能：清理无效配对记录：遍历 +0xb8 的 QList<_BTAddr> 已知地址，逐个与 +0xb4 扫描设备列表的 6 字节地址 memcmp，找不到匹配时从 +0xb8 删除该地址。
// 名称：RemoveUnPairedFailed
// 地址：0x1677d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::RemoveUnPairedFailed() */

void __thiscall BtFindDevice::RemoveUnPairedFailed(BtFindDevice *this)

{
  undefined4 *puVar1;
  int iVar2;
  void *__s2;
  int iVar3;
  QList<BtFoundDeviceInfo> *this_00;
  void *__s1;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined1 auStack_24 [8];

  QList<_BTAddr>::begin();
  this_00 = (QList<BtFoundDeviceInfo> *)(this + 0xb4);
  puVar1 = local_2c;
  do {
    local_2c = puVar1;
    QList<_BTAddr>::detach((QList<_BTAddr> *)(this + 0xb8));
    if (local_2c ==
        (undefined4 *)(*(int *)(this + 0xb8) + 0x10 + *(int *)(*(int *)(this + 0xb8) + 0xc) * 4)) {
      return;
    }
    iVar3 = 0;
    while( true ) {
      iVar2 = QList<BtFoundDeviceInfo>::size(this_00);
      if (iVar2 <= iVar3) break;
      __s1 = (void *)*local_2c;
      __s2 = (void *)QList<BtFoundDeviceInfo>::operator[](this_00,iVar3);
      iVar2 = memcmp(__s1,__s2,6);
      if (iVar2 == 0) break;
      iVar3 = iVar3 + 1;
    }
    iVar2 = QList<BtFoundDeviceInfo>::size(this_00);
    puVar1 = local_2c + 1;
    if (iVar2 == iVar3) {
      local_28 = local_2c;
      QList<_BTAddr>::erase(auStack_24,(QList<_BTAddr> *)(this + 0xb8),&local_28);
    }
  } while( true );
}
