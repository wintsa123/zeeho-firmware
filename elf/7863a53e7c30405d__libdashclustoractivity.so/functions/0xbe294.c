// 功能：QVector：在末尾追加内容。
// 名称：append
// 地址：0xbe294
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QVector<QSharedPointer<QGraphicsPixmapItem> >::append(QSharedPointer<QGraphicsPixmapItem> const&)
    */

void __thiscall
QVector<QSharedPointer<QGraphicsPixmapItem>>::append
          (QVector<QSharedPointer<QGraphicsPixmapItem>> *this,QSharedPointer *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  QVector<QSharedPointer<QGraphicsPixmapItem>> *pQStack_18;
  QSharedPointer *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&pQStack_18,param_1);
  puVar5 = *(uint **)this;
  uVar3 = puVar5[2] & 0x7fffffff;
  uVar1 = puVar5[1] + 1;
  if (*puVar5 < 2) {
    if (uVar1 <= uVar3) goto LAB_000be2b6;
    uVar4 = 8;
  }
  else if (uVar3 < uVar1) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < uVar1) {
    uVar3 = uVar1;
  }
  reallocData(this,puVar5[1],uVar3,uVar4);
LAB_000be2b6:
  iVar2 = *(int *)this;
  QSharedPointer<QGraphicsPixmapItem>::QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)
             (iVar2 + *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) * 8),
             (QSharedPointer<QGraphicsPixmapItem> *)&pQStack_18);
  *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) + 1;
  QSharedPointer<QGraphicsPixmapItem>::~QSharedPointer
            ((QSharedPointer<QGraphicsPixmapItem> *)&pQStack_18);
  return;
}
