// 功能：实现 fill：处理相关业务逻辑；调用 QRasterPlatformPixmap::fill、QImage::depth、QColor::rgba、FUN_41af78a6、QImage::color，操作全局量 LAB_41aff06c、DAT_41bca1e6，根据条件分支处理，读写参数对象字段。
// 名称：fill
// 地址：0x41aff010
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPlatformPixmap::fill(QColor const&) */

void __thiscall QRasterPlatformPixmap::fill(QRasterPlatformPixmap *this,QColor *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  QImage *this_00;
  uint local_30 [3];
  undefined4 local_24;

  this_00 = (QImage *)(this + 0x34);
  iVar1 = QImage::depth(this_00);
  if (iVar1 == 1) {
    QColor::rgba();
    iVar2 = FUN_41af78a6();
    QImage::color(this_00,0);
    iVar3 = FUN_41af78a6();
    QImage::color(this_00,1);
    iVar3 = iVar3 - iVar2;
    iVar1 = FUN_41af78a6();
    iVar1 = iVar1 - iVar2;
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar1 <= iVar3) {
      local_30[0] = 1;
      goto LAB_41aff06c;
    }
  }
  else {
    iVar1 = QImage::depth(this_00);
    if (0xe < iVar1) {
      iVar1 = QColor::alpha(param_1);
      if ((iVar1 != 0xff) && (iVar1 = QImage::hasAlphaChannel(this_00), iVar1 == 0)) {
        iVar1 = QImage::isNull(this_00);
        if ((iVar1 == 0) &&
           ((uVar6 = QImage::format(this_00), uVar6 < 0x14 && ((&DAT_41bca1e6)[uVar6] == ' ')))) {
          QImage::detach(this_00);
          *(undefined4 *)(*(int *)(this + 0x40) + 0x20) = 6;
        }
        else {
          uVar4 = QImage::width(this_00);
          uVar5 = QImage::height(this_00);
          QImage::QImage((QImage *)local_30,uVar4,uVar5,6);
          uVar4 = *(undefined4 *)(this + 0x40);
          *(undefined4 *)(this + 0x40) = local_24;
          local_24 = uVar4;
          QImage::~QImage((QImage *)local_30);
        }
      }
      uVar6 = QColor::rgba();
      uVar7 = (uVar6 >> 0x18) * (uVar6 & 0xff00ff);
      uVar8 = (uVar6 >> 0x18) * ((uVar6 & 0xffff) >> 8);
      local_30[0] = (uVar7 >> 8 & 0xff00ff) + uVar7 + 0x800080 >> 8 & 0xff00ff |
                    uVar6 & 0xff000000 | uVar8 + 0x80 + (uVar8 >> 8) & 0xff00;
      iVar1 = QImage::format(this_00);
      (**(code **)(&DAT_41bf9cac + iVar1 * 0x1c))
                ((QImage *)local_30,(QImage *)local_30,1,&DAT_41bf9c98 + iVar1 * 0x1c,0);
      goto LAB_41aff06c;
    }
  }
  local_30[0] = 0;
LAB_41aff06c:
  QImage::fill((uint)this_00);
  return;
}
