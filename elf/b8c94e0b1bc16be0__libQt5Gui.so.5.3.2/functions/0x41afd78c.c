// 功能：实现 fromImageReader：处理相关业务逻辑；调用 QPlatformPixmap::fromImageReader、QImageReader::read、QImage::~QImage，读写参数对象字段，返回处理结果。
// 名称：fromImageReader
// 地址：0x41afd78c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformPixmap::fromImageReader(QImageReader*, QFlags<Qt::ImageConversionFlag>) */

void QPlatformPixmap::fromImageReader
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  piStack_20 = param_1;
  uStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QImageReader::read();
  (**(code **)(*param_1 + 0x10))(param_1,(QImage *)&piStack_20,param_3);
  QImage::~QImage((QImage *)&piStack_20);
  return;
}
