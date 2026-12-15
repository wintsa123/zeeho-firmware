// 功能：析构 QWidgetAction 对象。
// 名称：~QWidgetAction
// 地址：0x4188b564
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetAction::~QWidgetAction() */

QWidgetAction * __thiscall QWidgetAction::~QWidgetAction(QWidgetAction *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  QWidgetAction *pQVar5;
  QWidgetAction *pQVar6;
  int iVar7;
  QWidgetAction *pQVar8;
  QWidgetAction *local_28;
  undefined4 local_24 [2];

  iVar4 = 0;
  iVar7 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_41a28818;
  local_28 = this;
  while( true ) {
    iVar3 = *(int *)(iVar7 + 0x9c);
    if (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) <= iVar4) break;
    iVar1 = *(int *)(iVar3 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    QObject::disconnect(*(QObject **)(iVar3 + iVar1 * 4 + 0x10),"2destroyed(QObject*)",
                        (QObject *)this,"1_q_widgetDestroyed(QObject*)");
  }
  FUN_4186e008(&local_28,iVar7 + 0x9c);
  local_24[0] = *(undefined4 *)(iVar7 + 0x9c);
  *(undefined4 **)(iVar7 + 0x9c) = &QListData::shared_null;
  FUN_41873d92(local_24);
  pQVar8 = local_28 + *(int *)(local_28 + 0xc) * 4 + 0x10;
  pQVar5 = local_28 + *(int *)(local_28 + 8) * 4 + 0x10;
  while (pQVar5 != pQVar8) {
    pQVar6 = pQVar5 + 4;
    piVar2 = *(int **)pQVar5;
    pQVar5 = pQVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))();
    }
  }
  piVar2 = (int *)FUN_4186e0fe(iVar7 + 0x94);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))();
  }
  FUN_41873d92(&local_28);
  QAction::~QAction((QAction *)this);
  return this;
}
