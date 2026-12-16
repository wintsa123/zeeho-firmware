// 功能：实现 trueMatrix：处理相关业务逻辑；调用 QImage::trueMatrix、VectorSignedToFloat、QTransform::mapRect、QRectF::toAlignedRect、QTransform::QTransform，返回处理结果。
// 名称：trueMatrix
// 地址：0x41af1c34
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImage::trueMatrix(QTransform const&, int, int) */

QImage * __thiscall QImage::trueMatrix(QImage *this,QTransform *param_1,int param_2,int param_3)

{
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar1;
  undefined4 extraout_s1;
  float fVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int iStack_50;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;

  local_5c = VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_64 = 0;
  local_60 = 0;
  local_58 = VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  QTransform::mapRect(param_1,(QRectF *)&local_64);
  local_44 = extraout_s0;
  local_40 = extraout_s1;
  local_3c = extraout_s2;
  local_38 = extraout_s3;
  QRectF::toAlignedRect();
  QTransform::QTransform((QTransform *)&local_44);
  fVar2 = (float)VectorSignedToFloat(-iStack_50,(byte)(in_fpscr >> 0x16) & 3);
  fVar1 = (float)VectorSignedToFloat(-local_54,(byte)(in_fpscr >> 0x16) & 3);
  QTransform::translate((QTransform *)&local_44,fVar1,fVar2);
  QTransform::operator*((QTransform *)this,param_1);
  return this;
}
