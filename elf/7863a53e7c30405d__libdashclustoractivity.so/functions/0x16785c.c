// 功能：扫描列表去重：复制 +0xb4 设备列表后逐条在当前列表中按 0x28 字节 memcmp 查找，对重复项执行 detach、operator_delete(0x28) 与 QListData::remove 删除。
// 名称：RefreshScanList
// 地址：0x16785c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::RefreshScanList() */

void BtFindDevice::RefreshScanList(void)

{
  bool bVar1;
  int in_r0;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *__s2;
  QList *this;
  int iVar5;
  QList<BtFoundDeviceInfo> aQStack_24 [4];

  this = (QList *)(in_r0 + 0xb4);
  iVar5 = 0;
  QList<BtFoundDeviceInfo>::QList(aQStack_24,this);
  do {
    iVar2 = QList<BtFoundDeviceInfo>::size(aQStack_24);
    if (iVar2 <= iVar5) {
      QList<BtFoundDeviceInfo>::~QList(aQStack_24);
      return;
    }
    bVar1 = false;
    for (iVar2 = 0; iVar3 = QList<BtFoundDeviceInfo>::size((QList<BtFoundDeviceInfo> *)this),
        iVar2 < iVar3; iVar2 = iVar2 + 1) {
      pvVar4 = (void *)QList<BtFoundDeviceInfo>::operator[]((QList<BtFoundDeviceInfo> *)this,iVar2);
      __s2 = (void *)QList<BtFoundDeviceInfo>::operator[](aQStack_24,iVar5);
      iVar3 = memcmp(pvVar4,__s2,0x28);
      if (iVar3 == 0) {
        if (bVar1) {
          if (iVar2 < *(int *)(*(int *)(in_r0 + 0xb4) + 0xc) - *(int *)(*(int *)(in_r0 + 0xb4) + 8))
          {
            QList<BtFoundDeviceInfo>::detach((QList<BtFoundDeviceInfo> *)this);
            pvVar4 = *(void **)(*(int *)(in_r0 + 0xb4) +
                                (*(int *)(*(int *)(in_r0 + 0xb4) + 8) + iVar2) * 4 + 0x10);
            if (pvVar4 != (void *)0x0) {
              operator_delete(pvVar4,0x28);
            }
            QListData::remove((int)this);
          }
          break;
        }
        bVar1 = true;
      }
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
