// 功能：DeviceListView：显示 Event。
// 名称：showEvent
// 地址：0x163330
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListView::showEvent(QShowEvent*) */

void DeviceListView::showEvent(QShowEvent *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  RefCount *this;
  uint *__dest;
  uint uVar5;
  size_t __n;
  uint *puVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  piVar2 = (int *)QAbstractItemView::model();
  iVar8 = 0;
  local_28 = 0;
  uStack_24 = 0;
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,&local_30);
  while( true ) {
    if (iVar3 <= iVar8) {
      iVar3 = QAbstractItemView::itemDelegate();
      if (*(int *)(iVar3 + 0xc) != 0) {
        QWidget::hide();
      }
      return;
    }
    iVar4 = QAbstractItemView::model();
    puVar6 = *(uint **)(iVar4 + 8);
    uVar5 = puVar6[2];
    if ((int)(puVar6[3] - uVar5) <= iVar8) break;
    if (1 < *puVar6) {
      this = (RefCount *)QListData::detach(iVar4 + 8);
      iVar7 = *(int *)(iVar4 + 8);
      __dest = (uint *)(iVar7 + 0x10 + *(int *)(iVar7 + 8) * 4);
      if ((puVar6 + uVar5 + 4 != __dest) &&
         (__n = *(int *)(iVar7 + 0xc) * 4 + *(int *)(iVar7 + 8) * -4, 0 < (int)__n)) {
        memcpy(__dest,puVar6 + uVar5 + 4,__n);
      }
      iVar7 = QtPrivate::RefCount::deref(this);
      if (iVar7 == 0) {
        QListData::dispose((Data *)this);
      }
    }
    iVar4 = *(int *)(*(int *)(iVar4 + 8) + (*(int *)(*(int *)(iVar4 + 8) + 8) + iVar8) * 4 + 0x10);
    if ((*(uint *)(iVar4 + 0x1c) < 2) && (*(char *)(iVar4 + 0x10) != '\0')) {
      return;
    }
    iVar8 = iVar8 + 1;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0x1633e4);
  (*pcVar1)();
}
