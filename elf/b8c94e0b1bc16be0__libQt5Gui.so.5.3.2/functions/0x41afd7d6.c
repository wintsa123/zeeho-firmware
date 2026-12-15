// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::convertToFormat_helper、QColor::QColor、QColor::rgb、QImage::color、QImage::invertPixels，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41afd7d6
// 地址：0x41afd7d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPaintDevice * FUN_41afd7d6(QPaintDevice *param_1,int param_2,QImage *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  QImage aQStack_40 [12];
  undefined4 local_34;
  QColor aQStack_30 [16];

  if (*(int *)(param_2 + 0x1c) == 1) {
    QImage::convertToFormat_helper(aQStack_40,param_3,2);
    QColor::QColor(aQStack_30,2);
    uVar1 = QColor::rgb();
    QColor::QColor(aQStack_30,3);
    uVar2 = QColor::rgb();
    uVar3 = QImage::color(aQStack_40,0);
    if ((uVar3 == uVar1) && (uVar1 = QImage::color(aQStack_40,1), uVar1 == uVar2)) {
      QImage::invertPixels(aQStack_40,0);
      QImage::setColor(aQStack_40,0,uVar1);
      QImage::setColor(aQStack_40,1,uVar3);
    }
    QPaintDevice::QPaintDevice(param_1);
    *(undefined ***)param_1 = &PTR__QImage_41bf1754;
    *(undefined4 *)(param_1 + 0xc) = local_34;
    local_34 = 0;
    QImage::~QImage(aQStack_40);
  }
  else {
    QImage::QImage((QImage *)param_1,param_3);
  }
  return param_1;
}
