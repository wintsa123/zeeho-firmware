// 功能：实现 textureImage：处理相关业务逻辑；调用 QBrush::textureImage、QImage::isNull、FUN_41b5eef6、QImage::QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：textureImage
// 地址：0x41b5f3a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBrush::textureImage() const */

void QBrush::textureImage(void)

{
  QImage *in_r0;
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  if (*(int *)(iVar2 + 4) == 0x18) {
    iVar1 = QImage::isNull((QImage *)(iVar2 + 0x48));
    if (iVar1 != 0) {
      FUN_41b5eef6(iVar2);
    }
    QImage::QImage(in_r0,(QImage *)(iVar2 + 0x48));
  }
  else {
    QImage::QImage(in_r0);
  }
  return;
}
