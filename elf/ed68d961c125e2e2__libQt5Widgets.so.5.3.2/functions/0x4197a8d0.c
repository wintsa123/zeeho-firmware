// 功能：实现 storeMouseEvent：设置、写入或发送数据；调用 QGraphicsViewPrivate::storeMouseEvent、QMouseEvent::QMouseEvent、QMouseEvent::~QMouseEvent，读写参数对象字段，返回处理结果。
// 名称：storeMouseEvent
// 地址：0x4197a8d0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::storeMouseEvent(QMouseEvent*) */

void __thiscall
QGraphicsViewPrivate::storeMouseEvent(QGraphicsViewPrivate *this,QMouseEvent *param_1)

{
  QEvent aQStack_50 [12];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  this[0x194] = (QGraphicsViewPrivate)((byte)this[0x194] | 8);
  QMouseEvent::QMouseEvent
            ((QMouseEvent *)aQStack_50,5,param_1 + 0x14,param_1 + 0x1c,param_1 + 0x24,
             *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
             *(undefined4 *)(param_1 + 0xc));
  QEvent::operator=((QEvent *)(this + 0x240),aQStack_50);
  *(undefined4 *)(this + 0x24c) = local_44;
  *(undefined4 *)(this + 0x250) = local_40;
  *(undefined4 *)(this + 0x254) = local_3c;
  *(undefined4 *)(this + 600) = uStack_38;
  *(undefined4 *)(this + 0x25c) = local_34;
  *(undefined4 *)(this + 0x260) = uStack_30;
  *(undefined4 *)(this + 0x264) = local_2c;
  *(undefined4 *)(this + 0x268) = uStack_28;
  *(undefined4 *)(this + 0x26c) = local_24;
  *(undefined4 *)(this + 0x270) = local_20;
  *(undefined4 *)(this + 0x274) = local_1c;
  *(undefined4 *)(this + 0x278) = uStack_18;
  *(undefined4 *)(this + 0x27c) = uStack_14;
  QMouseEvent::~QMouseEvent((QMouseEvent *)aQStack_50);
  return;
}
