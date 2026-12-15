// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QGraphicsWidget::sizeHint、QMessageLogger::warning、QGraphicsLayoutItem::effectiveSizeHint，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x4197d604
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::sizeHint(Qt::SizeHint, QSizeF const&) const */

undefined8 __thiscall QGraphicsWidget::sizeHint(QGraphicsWidget *this,int param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float local_24;
  float local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = *(int *)(*(int *)(this + 0xc) + 0xbc);
  if (iVar1 == 0) {
    if (param_2 == 1) {
      fVar3 = 50.0;
    }
    else if (param_2 == 2) {
      fVar3 = 16777215.0;
    }
    else if (param_2 == 0) {
      fVar3 = 0.0;
    }
    else {
      local_24 = 1.4013e-45;
      local_20 = 1.0748e-42;
      local_1c =
      "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qgraphicswidget.cpp"
      ;
      local_18 = "virtual QSizeF QGraphicsWidget::sizeHint(Qt::SizeHint, const QSizeF&) const";
      local_14 = "default";
      QMessageLogger::warning
                ((char *)&local_24,
                 "QGraphicsWidget::sizeHint(): Don\'t know how to handle the value of \'which\'");
      fVar3 = -1.0;
    }
    fVar5 = fVar3;
  }
  else {
    pfVar2 = *(float **)(*(int *)(this + 0xc) + 0xb8);
    if (pfVar2 == (float *)0x0) {
      fVar5 = 0.0;
      fVar3 = fVar5;
    }
    else {
      fVar5 = pfVar2[1] + pfVar2[3];
      fVar3 = *pfVar2 + pfVar2[2];
    }
    local_20 = param_3[1] - fVar5;
    local_24 = *param_3 - fVar3;
    uVar4 = QGraphicsLayoutItem::effectiveSizeHint(iVar1,param_2,&local_24);
    fVar3 = fVar3 + (float)uVar4;
    fVar5 = fVar5 + (float)((ulonglong)uVar4 >> 0x20);
  }
  return CONCAT44(fVar5,fVar3);
}
