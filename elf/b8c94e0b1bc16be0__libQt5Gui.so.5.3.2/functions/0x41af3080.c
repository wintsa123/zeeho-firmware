// 功能：实现 fill：处理相关业务逻辑；调用 QImage::fill、detach、QColor::QColor、QColor::rgba、FUN_41af4df2，按多分支选择处理路径，包含循环遍历，返回处理结果。
// 名称：fill
// 地址：0x41af3080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::fill(QColor const&) */

void __thiscall QImage::fill(QImage *this,QColor *param_1)

{
  int iVar1;
  int iVar2;
  QPainter aQStack_24 [4];
  QColor aQStack_20 [16];

  if (*(int *)(this + 0xc) != 0) {
    detach(this);
    if (*(int *)(this + 0xc) != 0) {
      switch(*(undefined4 *)(*(int *)(this + 0xc) + 0x20)) {
      case 1:
      case 2:
        QColor::QColor(aQStack_20,1);
        QColor::operator==(param_1,aQStack_20);
        break;
      case 3:
        iVar2 = 0;
        while ((iVar2 < *(int *)(*(int *)(*(int *)(this + 0xc) + 0x18) + 4) &&
               (iVar1 = QColor::rgba(),
               iVar1 != *(int *)(*(int *)(*(int *)(this + 0xc) + 0x18) + iVar2 * 4 +
                                *(int *)(*(int *)(*(int *)(this + 0xc) + 0x18) + 0xc))))) {
          iVar2 = iVar2 + 1;
        }
        break;
      case 4:
      case 5:
        QColor::rgba();
        break;
      case 6:
        QColor::rgba();
        FUN_41af4df2();
        break;
      case 7:
        QColor::rgba();
        FUN_41af4e54();
        break;
      default:
        QPainter::QPainter(aQStack_24,(QPaintDevice *)this);
        QPainter::setCompositionMode(aQStack_24,3);
        rect();
        QPainter::fillRect((QRect *)aQStack_24,aQStack_20);
        QPainter::~QPainter(aQStack_24);
        return;
      case 0x10:
        QColor::rgba();
        break;
      case 0x11:
        QColor::rgba();
        break;
      case 0x12:
        QColor::rgba();
        FUN_41af4df2();
      }
      fill((uint)this);
    }
  }
  return;
}
