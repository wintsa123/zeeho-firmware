// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QByteArray::QByteArray、QImageReader::QImageReader、QImageReader::read、QImage::~QImage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41af2522
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QImage&) */

QDataStream * operator>>(QDataStream *param_1,QImage *param_2)

{
  undefined4 uVar1;
  QIODevice *pQVar2;
  QByteArray aQStack_38 [4];
  int local_34;
  QImage aQStack_30 [12];
  undefined4 local_24;

  if ((*(int *)(param_1 + 0x10) < 5) || (QDataStream::operator>>(param_1,&local_34), local_34 != 0))
  {
    pQVar2 = *(QIODevice **)(param_1 + 4);
    QByteArray::QByteArray(aQStack_38,(char *)0x0,-1);
    QImageReader::QImageReader((QImageReader *)&local_34,pQVar2,aQStack_38);
    QImageReader::read();
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_24;
    local_24 = uVar1;
    QImage::~QImage(aQStack_30);
    QImageReader::~QImageReader((QImageReader *)&local_34);
    FUN_41adc2cc(aQStack_38);
  }
  else {
    QImage::QImage(aQStack_30);
    uVar1 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_2 + 0xc) = local_24;
    local_24 = uVar1;
    QImage::~QImage(aQStack_30);
  }
  return param_1;
}
