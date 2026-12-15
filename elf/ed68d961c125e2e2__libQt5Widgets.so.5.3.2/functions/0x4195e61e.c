// 功能：实现 children_clear：清理、释放相关资源或注销对象；调用 QGraphicsItemPrivate::children_clear、software_udf、FUN_4195ff1a、setParentItemHelper、QGraphicsItem::setParentItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：children_clear
// 地址：0x4195e61e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::children_clear(QDeclarativeListProperty<QGraphicsObject>*) */

void QGraphicsItemPrivate::children_clear(QDeclarativeListProperty *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (*(int *)param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4195e678);
    (*pcVar1)();
  }
  iVar4 = *(int *)(*(int *)param_1 + 0xc);
  uVar5 = *(byte *)(iVar4 + 0xad) & 4;
  iVar7 = *(int *)(*(int *)(iVar4 + 0x44) + 0xc) - *(int *)(*(int *)(iVar4 + 0x44) + 8);
  if ((*(byte *)(iVar4 + 0xad) & 4) == 0) {
    for (; (int)uVar5 < iVar7; uVar5 = uVar5 + 1) {
      piVar3 = (int *)FUN_4195ff1a(iVar4 + 0x44,0);
      setParentItemHelper(*(QGraphicsItemPrivate **)(*piVar3 + 4),(QGraphicsItem *)0x0,
                          (QVariant *)0x0,(QVariant *)0x0);
    }
  }
  else {
    for (iVar6 = 0; iVar6 < iVar7; iVar6 = iVar6 + 1) {
      puVar2 = (undefined4 *)FUN_4195ff1a(iVar4 + 0x44,0);
      QGraphicsItem::setParentItem((QGraphicsItem *)*puVar2,(QGraphicsItem *)0x0);
    }
  }
  return;
}
