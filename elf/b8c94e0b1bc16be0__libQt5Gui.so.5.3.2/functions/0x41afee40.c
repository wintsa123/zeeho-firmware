// 功能：实现 toImage：处理相关业务逻辑；调用 QRasterPlatformPixmap::toImage、QImage::QImage、QImage::scanLine、QImage::bytesPerLine、QImage::format，操作全局量 PTR__QImage_41bf1754，根据条件分支处理，读写参数对象字段。
// 名称：toImage
// 地址：0x41afee40
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::toImage(QRect const&) const */

QRect * QRasterPlatformPixmap::toImage(QRect *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int in_r1;
  QRect *in_r2;
  uint uVar4;
  uint uVar5;
  QImage *this;
  float fVar6;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  uint local_2c;

  this = (QImage *)(in_r1 + 0x34);
  if ((*(int *)(in_r2 + 8) == *(int *)in_r2 + -1) &&
     (*(int *)(in_r2 + 0xc) == *(int *)(in_r2 + 4) + -1)) {
    QImage::QImage((QImage *)param_1,this);
  }
  else {
    local_30 = *(int *)(in_r1 + 4) + -1;
    local_38 = 0;
    uStack_34 = 0;
    local_2c = *(int *)(in_r1 + 8) + -1;
    QRect::operator&((QRect *)&local_48,in_r2);
    uVar5 = *(uint *)(in_r1 + 0xc);
    uVar4 = uVar5 * local_48 & 0x1f | uVar5 & 7;
    if (uVar4 == 0) {
      iVar1 = QImage::scanLine(this,local_44);
      uVar2 = QImage::bytesPerLine();
      uVar3 = QImage::format(this);
      QImage::QImage((QImage *)&local_38,local_48 * (uVar5 >> 3) + iVar1,(local_40 - local_48) + 1,
                     (local_3c - local_44) + 1,uVar2,uVar3,0,0);
      fVar6 = (float)QImage::devicePixelRatio(this);
      QImage::setDevicePixelRatio((QImage *)&local_38,fVar6);
      QPaintDevice::QPaintDevice((QPaintDevice *)param_1);
      *(undefined ***)param_1 = &PTR__QImage_41bf1754;
      *(uint *)(param_1 + 0xc) = local_2c;
      local_2c = uVar4;
      QImage::~QImage((QImage *)&local_38);
    }
    else {
      QImage::copy(param_1);
    }
  }
  return param_1;
}
