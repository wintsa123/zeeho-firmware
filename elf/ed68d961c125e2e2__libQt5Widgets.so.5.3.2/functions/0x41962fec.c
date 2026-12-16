// 功能：实现 updateGeometry：设置、写入或发送数据；调用 QGraphicsLayout::updateGeometry、instantInvalidatePropagation、QGraphicsLayoutItem::updateGeometry、QGraphicsLayoutItem::parentLayoutItem、QGraphicsLayoutItem::isLayout，操作全局量 LAB_4196303c，根据条件分支处理，读写参数对象字段。
// 名称：updateGeometry
// 地址：0x41962fec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::updateGeometry() */

void __thiscall QGraphicsLayout::updateGeometry(QGraphicsLayout *this)

{
  int iVar1;
  QGraphicsLayout *this_00;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = instantInvalidatePropagation();
  if (iVar1 == 0) {
    QGraphicsLayoutItem::updateGeometry((QGraphicsLayoutItem *)this);
    this_00 = (QGraphicsLayout *)QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)this);
    if (this_00 == (QGraphicsLayout *)0x0) {
      return;
    }
    iVar1 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this_00);
    if (iVar1 != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this_00 + 0x10);
      goto LAB_4196303c;
    }
    iVar1 = *(int *)this;
  }
  else {
    *(undefined1 *)(iVar2 + 0x84) = 0;
    QGraphicsLayoutItem::updateGeometry((QGraphicsLayoutItem *)this);
    this = (QGraphicsLayout *)QGraphicsLayoutItem::parentLayoutItem((QGraphicsLayoutItem *)this);
    if (this == (QGraphicsLayout *)0x0) {
      return;
    }
    iVar2 = QGraphicsLayoutItem::isLayout((QGraphicsLayoutItem *)this);
    iVar1 = *(int *)this;
    if (iVar2 == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10);
      this_00 = this;
      goto LAB_4196303c;
    }
  }
  UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x18);
  this_00 = this;
LAB_4196303c:
                    /* WARNING: Could not recover jumptable at 0x41963040. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this_00);
  return;
}
