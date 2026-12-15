// 功能：实现 read：查询、读取或获取所需数据；调用 QImageReader::read、QImage::QImage、QImage::~QImage，根据条件分支处理，返回处理结果。
// 名称：read
// 地址：0x41af94bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageReader::read() */

void QImageReader::read(void)

{
  QImage *in_r0;
  int iVar1;
  QImageReader *in_r1;
  QImage aQStack_20 [16];

  QImage::QImage(aQStack_20);
  iVar1 = read(in_r1,aQStack_20);
  if (iVar1 == 0) {
    QImage::QImage(in_r0);
  }
  else {
    QImage::QImage(in_r0,aQStack_20);
  }
  QImage::~QImage(aQStack_20);
  return;
}
