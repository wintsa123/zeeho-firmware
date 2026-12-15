// 功能：实现 children_append：设置、写入或发送数据；调用 QGraphicsItemPrivate::children_append、software_udf、setParentItemHelper、QGraphicsItem::setParentItem，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：children_append
// 地址：0x4195e5e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::children_append(QDeclarativeListProperty<QGraphicsObject>*,
   QGraphicsObject*) */

void QGraphicsItemPrivate::children_append
               (QDeclarativeListProperty *param_1,QGraphicsObject *param_2)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  QVariant *pQVar4;

  if (param_2 == (QGraphicsObject *)0x0) {
    return;
  }
  iVar3 = *(int *)param_1;
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x4195e616);
    (*pcVar1)();
  }
  bVar2 = *(byte *)(*(int *)(iVar3 + 0xc) + 0xad);
  pQVar4 = (QVariant *)(bVar2 & 4);
  if ((bVar2 & 4) == 0) {
    setParentItemHelper(*(QGraphicsItemPrivate **)(param_2 + 0xc),(QGraphicsItem *)(iVar3 + 8),
                        pQVar4,pQVar4);
    return;
  }
  QGraphicsItem::setParentItem((QGraphicsItem *)(param_2 + 8),(QGraphicsItem *)(iVar3 + 8));
  return;
}
