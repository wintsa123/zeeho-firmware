// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainterPath::QPainterPath、QPainterPath::~QPainterPath、QPixmap::mask、QPixmap::isNull、QRegion::QRegion，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4196188e
// 地址：0x4196188e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196188e(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint in_fpscr;
  QRegion aQStack_4c [4];
  QRegion aQStack_48 [4];
  undefined4 local_44;
  undefined1 local_40 [8];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  QPainterPath::QPainterPath((QPainterPath *)&local_38);
  uVar2 = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(param_1 + 0xe0) = local_38;
  local_38 = uVar2;
  QPainterPath::~QPainterPath((QPainterPath *)&local_38);
  iVar3 = *(int *)(param_1 + 0xdc);
  if ((iVar3 != 1) && (iVar3 != 2)) {
    if (iVar3 != 0) {
      return;
    }
    QPixmap::mask();
    iVar3 = QPixmap::isNull();
    if (iVar3 == 0) {
      QRegion::QRegion(aQStack_4c,(QBitmap *)&local_38);
      FUN_4187399e(local_40,param_1 + 0xd4);
      QRegion::translated((int)aQStack_48,(int)aQStack_4c);
      qt_regionToPath((QRegion *)&local_44);
      uVar2 = *(undefined4 *)(param_1 + 0xe0);
      *(undefined4 *)(param_1 + 0xe0) = local_44;
      local_44 = uVar2;
      QPainterPath::~QPainterPath((QPainterPath *)&local_44);
      QRegion::~QRegion(aQStack_48);
      QRegion::~QRegion(aQStack_4c);
      QBitmap::~QBitmap((QBitmap *)&local_38);
      return;
    }
    QBitmap::~QBitmap((QBitmap *)&local_38);
  }
  uVar5 = *(undefined4 *)(param_1 + 0xd4);
  uVar4 = *(undefined4 *)(param_1 + 0xd8);
  uVar2 = QPixmap::width();
  uVar1 = QPixmap::height();
  local_30 = VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  local_38 = uVar5;
  local_34 = uVar4;
  QPainterPath::addRect((QRectF *)(param_1 + 0xe0));
  return;
}
