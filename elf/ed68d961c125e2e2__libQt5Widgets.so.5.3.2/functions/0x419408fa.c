// 功能：实现 selectAll：查询、读取或获取所需数据；调用 QTreeView::selectAll、QAbstractItemView::selectionModel、FUN_419296cc、FUN_41943030、FUN_418cd89c，根据条件分支处理，返回处理结果。
// 名称：selectAll
// 地址：0x419408fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::selectAll() */

void __thiscall QTreeView::selectAll(QTreeView *this)

{
  int iVar1;
  undefined4 *puVar2;
  QTreeViewPrivate *pQVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  pQVar3 = *(QTreeViewPrivate **)(this + 4);
  iVar1 = QAbstractItemView::selectionModel((QAbstractItemView *)this);
  if (((iVar1 != 0) && (uVar4 = *(uint *)(pQVar3 + 0x1b0), FUN_419296cc(pQVar3), 1 < uVar4)) &&
     (*(int *)(*(int *)(pQVar3 + 0x2e4) + 4) != 0)) {
    puVar2 = (undefined4 *)FUN_41943030(pQVar3 + 0x2e4);
    piVar5 = *(int **)(pQVar3 + 0x18c);
    pcVar7 = *(code **)(*piVar5 + 0x40);
    uVar6 = *puVar2;
    FUN_418cd89c(auStack_30,puVar2);
    iVar1 = (*pcVar7)(piVar5,auStack_30);
    FUN_4191fb78(auStack_40,puVar2,uVar6,iVar1 + -1);
    FUN_41943000(pQVar3 + 0x2e4);
    QTreeViewPrivate::select
              (pQVar3,*(int *)(pQVar3 + 0x2e4) + *(int *)(*(int *)(pQVar3 + 0x2e4) + 0xc),auStack_40
               ,0x23);
  }
  return;
}
