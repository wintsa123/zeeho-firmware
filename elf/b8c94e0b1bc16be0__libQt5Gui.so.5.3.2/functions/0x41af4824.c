// 功能：实现 scaledToHeight：处理相关业务逻辑；调用 QImage::scaledToHeight、QMessageLogger::warning、height、VectorSignedToFloat、QTransform::fromScale，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：scaledToHeight
// 地址：0x41af4824
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::scaledToHeight(int, Qt::TransformationMode) const */

QImage * QImage::scaledToHeight(QImage *param_1,QImage *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  float fVar3;
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  if (*(int *)(param_2 + 0xc) == 0) {
    local_44 = 1;
    uStack_40 = 0x9a1;
    local_3c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qimage.cpp";
    local_38 = "QImage QImage::scaledToHeight(int, Qt::TransformationMode) const";
    local_34 = "default";
    QMessageLogger::warning((char *)&local_44,"QImage::scaleHeight: Image is a null image");
  }
  else if (0 < param_3) {
    uVar1 = height(param_2);
    fVar3 = (float)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    fVar2 = (float)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    QTransform::fromScale((QTransform *)&local_44,fVar3 / fVar2,fVar3 / fVar2);
    transformed(param_1,param_2,(QTransform *)&local_44,param_4);
    return param_1;
  }
  QImage(param_1);
  return param_1;
}
