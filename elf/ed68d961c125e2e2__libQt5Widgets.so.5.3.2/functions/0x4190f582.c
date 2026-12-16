// 功能：实现 draw：处理相关业务逻辑；调用 QWidgetLineControl::draw、QTextCharFormat::QTextCharFormat、QPalette::brush、FUN_418c8100、FUN_418c8124，操作全局量 LAB_4190f5f0、LAB_4190f5d2，根据条件分支处理，读写参数对象字段。
// 名称：draw
// 地址：0x4190f582
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::draw(QPainter*, QPoint const&, QRect const&, int) */

void __thiscall
QWidgetLineControl::draw
          (QWidgetLineControl *this,QPainter *param_1,QPoint *param_2,QRect *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint in_fpscr;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;

  local_3c = &QArrayData::shared_null;
  if (-1 < param_4 << 0x1e) goto LAB_4190f5f0;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)&local_28);
  iVar2 = *(int *)(this + 0x7c);
  if (iVar2 < *(int *)(this + 0x80)) {
    local_2c = *(int *)(this + 0x80) - iVar2;
    local_30 = iVar2;
    uVar1 = QPalette::brush(this + 0xc,4,0xc);
    FUN_418c8100((QTextCharFormat *)&local_28,uVar1);
    uVar1 = 0xd;
LAB_4190f5d2:
    uVar1 = QPalette::brush(this + 0xc,4,uVar1);
    FUN_418c8124((QTextCharFormat *)&local_28,uVar1);
  }
  else if ((*(int *)(this + 0x28) == 0) || ((int)((uint)(byte)this[0x25] << 0x1e) < 0)) {
    local_30 = *(int *)(this + 0x14);
    local_2c = 1;
    uVar1 = QPalette::brush(this + 0xc,4,6);
    FUN_418c8100((QTextCharFormat *)&local_28,uVar1);
    uVar1 = 10;
    goto LAB_4190f5d2;
  }
  FUN_41910f48(&local_3c,&local_30);
  QTextFormat::~QTextFormat((QTextFormat *)&local_28);
LAB_4190f5f0:
  if (param_4 << 0x1f < 0) {
    local_38 = VectorSignedToFloat(*(undefined4 *)param_2,(byte)(in_fpscr >> 0x16) & 3);
    local_34 = VectorSignedToFloat(*(undefined4 *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
    local_30 = VectorSignedToFloat(*(undefined4 *)param_3,(byte)(in_fpscr >> 0x16) & 3);
    local_2c = VectorSignedToFloat(*(int *)(param_3 + 4),(byte)(in_fpscr >> 0x16) & 3);
    local_28 = VectorSignedToFloat((*(int *)(param_3 + 8) - *(int *)param_3) + 1,
                                   (byte)(in_fpscr >> 0x16) & 3);
    local_24 = VectorSignedToFloat((*(int *)(param_3 + 0xc) - *(int *)(param_3 + 4)) + 1,
                                   (byte)(in_fpscr >> 0x16) & 3);
    QTextLayout::draw((QPainter *)(this + 0x84),(QPointF *)param_1,(QVector *)&local_38,
                      (QRectF *)&local_3c);
  }
  if (param_4 << 0x1d < 0) {
    iVar2 = *(int *)(this + 0x14);
    if (*(int *)(this + 0x18) != -1) {
      iVar2 = iVar2 + *(int *)(this + 0x18);
    }
    if ((-1 < (int)((uint)(byte)this[0x24] << 0x1f)) &&
       ((*(int *)(this + 0x28) == 0 || ((int)((uint)(byte)this[0x25] << 0x1e) < 0)))) {
      local_30 = VectorSignedToFloat(*(undefined4 *)param_2,(byte)(in_fpscr >> 0x16) & 3);
      local_2c = VectorSignedToFloat(*(undefined4 *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
      QTextLayout::drawCursor((QPainter *)(this + 0x84),(QPointF *)param_1,(int)&local_30,iVar2);
    }
  }
  iVar2 = FUN_4186e0b6(local_3c);
  if (iVar2 == 0) {
    FUN_4190e99c(local_3c);
  }
  return;
}
