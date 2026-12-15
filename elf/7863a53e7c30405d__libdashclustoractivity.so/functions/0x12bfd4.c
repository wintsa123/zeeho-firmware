// 功能：RideDataInfo::slot_Debug：动画调试槽，遍历信息类型列表（this+0x6c），按类型 0→this+0x94、1→+0x9c、2→+0xa4、3→+0xa0、4→+0xa8、5→+0x98，把 this+0x74 中对应原始值乘以静态计数 DAT_0213689c 再除以 100 写入显示字段；计数递增后对 0x65(101) 取模并刷新界面。
// 名称：slot_Debug
// 地址：0x12bfd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::slot_Debug() */

void __thiscall RideDataInfo::slot_Debug(RideDataInfo *this)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 extraout_r1;
  int iVar3;

  for (iVar3 = 0;
      iVar3 < *(int *)(*(int *)(this + 0x6c) + 0xc) - *(int *)(*(int *)(this + 0x6c) + 8);
      iVar3 = iVar3 + 1) {
    puVar1 = (undefined4 *)
             QList<RideDataInfo::InfoType>::operator[]
                       ((QList<RideDataInfo::InfoType> *)(this + 0x6c),iVar3);
    switch(*puVar1) {
    case 0:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x94) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 1:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x9c) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 2:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa4) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 3:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa0) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 4:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0xa8) = (*piVar2 * DAT_0213689c) / 100;
      break;
    case 5:
      piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x74),iVar3);
      *(int *)(this + 0x98) = (*piVar2 * DAT_0213689c) / 100;
    }
  }
  __aeabi_idivmod(DAT_0213689c + 1,0x65);
  DAT_0213689c = extraout_r1;
  QWidget::update();
  return;
}
