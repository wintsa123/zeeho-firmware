// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QImage::QImage、qt_imageForBrush、FUN_41b82b14、QImage::~QImage，操作全局量 LAB_41b82f30、LAB_41b82f74，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41b82edc
// 地址：0x41b82edc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b82edc(undefined4 *param_1,QBrush *param_2,int param_3,int param_4)

{
  QLinearGradient *this;
  QRadialGradient *this_00;
  QConicalGradient *this_01;
  QImage *pQVar1;
  QPixmap *this_02;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 local_48;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;

  iVar3 = *(int *)param_2;
  uVar4 = *(uint *)(iVar3 + 4);
  if (uVar4 < 0x12) {
    if (uVar4 == 0) {
LAB_41b82f30:
      *(undefined1 *)(param_1 + 0x11) = 0;
      uVar7 = CONCAT44(local_38._4_4_,(undefined4)local_38);
      goto LAB_41b82f74;
    }
    switch(uVar4) {
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      *(undefined1 *)(param_1 + 0x11) = 5;
      if (param_1[0x12] == 0) {
        pQVar1 = operator_new(0x10);
        QImage::QImage(pQVar1);
        param_1[0x12] = pQVar1;
      }
      uVar5 = *param_1;
      iVar3 = param_1[0x12];
      qt_imageForBrush((int)&local_48,SUB41(uVar4,0));
      FUN_41b82b14((QImage *)&local_38,uVar5,(QImage *)&local_48,*(int *)param_2 + 8);
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = local_2c;
      local_2c = uVar5;
      QImage::~QImage((QImage *)&local_38);
      QImage::~QImage((QImage *)&local_48);
      uVar5 = param_1[0x12];
      local_38._0_4_ = 0;
      local_38._4_4_ = 0;
      local_30 = 0xffffffff;
      local_2c = 0xffffffff;
      goto LAB_41b8316c;
    case 0xf:
      *(undefined1 *)(param_1 + 0x11) = 2;
      this = (QLinearGradient *)QBrush::gradient(param_2);
      iVar3 = QBrush::isOpaque(param_2);
      if (iVar3 == 0) {
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
        if (param_3 != 0x100) {
          bVar2 = 1;
        }
      }
      *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) & 0xfe | bVar2;
      uVar5 = FUN_41b7e5e4();
      uVar5 = FUN_41b85e36(uVar5,this,param_3);
      param_1[0x1a] = uVar5;
      param_1[0x13] = *(undefined4 *)(this + 4);
      local_38 = QLinearGradient::start(this);
      param_1[0x14] = (int)local_38;
      uVar7 = QLinearGradient::start(this);
      param_1[0x15] = (int)((ulonglong)uVar7 >> 0x20);
      local_38 = uVar7;
      uVar7 = QLinearGradient::finalStop(this);
      param_1[0x16] = (int)uVar7;
      local_38 = uVar7;
      uVar7 = QLinearGradient::finalStop(this);
      param_1[0x17] = (int)((ulonglong)uVar7 >> 0x20);
      break;
    case 0x10:
      *(undefined1 *)(param_1 + 0x11) = 3;
      this_00 = (QRadialGradient *)QBrush::gradient(param_2);
      iVar3 = QBrush::isOpaque(param_2);
      if (iVar3 == 0) {
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
        if (param_3 != 0x100) {
          bVar2 = 1;
        }
      }
      *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) & 0xfe | bVar2;
      uVar5 = FUN_41b7e5e4();
      uVar5 = FUN_41b85e36(uVar5,this_00,param_3);
      param_1[0x1a] = uVar5;
      param_1[0x13] = *(undefined4 *)(this_00 + 4);
      local_48 = QRadialGradient::center(this_00);
      *(undefined8 *)(param_1 + 0x14) = local_48;
      uVar5 = QRadialGradient::centerRadius(this_00);
      param_1[0x16] = uVar5;
      local_38 = QRadialGradient::focalPoint(this_00);
      *(undefined8 *)(param_1 + 0x17) = local_38;
      uVar5 = QRadialGradient::focalRadius(this_00);
      param_1[0x19] = uVar5;
      uVar7 = local_38;
      break;
    case 0x11:
      *(undefined1 *)(param_1 + 0x11) = 4;
      this_01 = (QConicalGradient *)QBrush::gradient(param_2);
      iVar3 = QBrush::isOpaque(param_2);
      if (iVar3 == 0) {
        bVar2 = 1;
      }
      else {
        bVar2 = 0;
        if (param_3 != 0x100) {
          bVar2 = 1;
        }
      }
      *(byte *)(param_1 + 0x1b) = *(byte *)(param_1 + 0x1b) & 0xfe | bVar2;
      uVar5 = FUN_41b7e5e4();
      uVar5 = FUN_41b85e36(uVar5,this_01,param_3);
      param_1[0x13] = 2;
      param_1[0x1a] = uVar5;
      local_38 = QConicalGradient::center(this_01);
      *(undefined8 *)(param_1 + 0x14) = local_38;
      fVar6 = (float)QConicalGradient::angle(this_01);
      param_1[0x16] = ((fVar6 + fVar6) * 3.1415927) / 360.0;
      uVar7 = local_38;
      break;
    default:
      *(undefined1 *)(param_1 + 0x11) = 1;
      local_38._0_4_ = *(undefined4 *)(iVar3 + 8);
      local_38._4_4_ = *(undefined4 *)(iVar3 + 0xc);
      local_30 = *(undefined4 *)(iVar3 + 0x10);
      local_2c = CONCAT22(local_2c._2_2_,(short)*(undefined4 *)(iVar3 + 0x14));
      uVar4 = QColor::rgba();
      uVar4 = FUN_41af4df2(uVar4 & 0xffffff | ((uVar4 >> 0x18) * param_3 >> 8) << 0x18);
      param_1[0x13] = uVar4;
      uVar7 = CONCAT44(local_38._4_4_,(undefined4)local_38);
      local_48 = CONCAT44(local_48._4_4_,(undefined4)local_48);
      if ((uVar4 & 0xff000000) == 0 && param_4 == 0) {
        *(char *)(param_1 + 0x11) = (char)param_4;
        uVar7 = CONCAT44(local_38._4_4_,(undefined4)local_38);
        local_48 = CONCAT44(local_48._4_4_,(undefined4)local_48);
      }
    }
  }
  else {
    if (uVar4 != 0x18) goto LAB_41b82f30;
    *(undefined1 *)(param_1 + 0x11) = 5;
    if (param_1[0x12] == 0) {
      pQVar1 = operator_new(0x10);
      QImage::QImage(pQVar1);
      param_1[0x12] = pQVar1;
    }
    this_02 = (QPixmap *)&local_38;
    iVar3 = qHasPixmapTexture(param_2);
    if (iVar3 == 0) {
LAB_41b83200:
      iVar3 = param_1[0x12];
      QBrush::textureImage();
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = local_2c;
      local_2c = uVar5;
    }
    else {
      QBrush::texture();
      iVar3 = QPixmap::isQBitmap(this_02);
      QPixmap::~QPixmap(this_02);
      if (iVar3 == 0) goto LAB_41b83200;
      uVar5 = *param_1;
      iVar3 = param_1[0x12];
      QBrush::textureImage();
      FUN_41b82b14(this_02,uVar5,(QImage *)&local_48,*(int *)param_2 + 8);
      uVar5 = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = local_2c;
      local_2c = uVar5;
      QImage::~QImage((QImage *)this_02);
      this_02 = (QPixmap *)&local_48;
    }
    QImage::~QImage((QImage *)this_02);
    uVar5 = param_1[0x12];
    QImage::rect();
LAB_41b8316c:
    FUN_41b804cc(param_1,uVar5,param_3,1,&local_38);
    uVar7 = CONCAT44(local_38._4_4_,(undefined4)local_38);
  }
LAB_41b82f74:
  local_38 = uVar7;
  FUN_41b8016e(param_1);
  return;
}
