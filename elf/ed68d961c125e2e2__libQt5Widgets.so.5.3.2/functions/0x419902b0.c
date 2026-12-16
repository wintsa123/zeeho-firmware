// 功能：实现 boundingRectFor：处理相关业务逻辑；调用 QPixmapConvolutionFilter::boundingRectFor、VectorSignedToFloat，读写参数对象字段，返回处理结果。
// 名称：boundingRectFor
// 地址：0x419902b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapConvolutionFilter::boundingRectFor(QRectF const&) const */

float __thiscall
QPixmapConvolutionFilter::boundingRectFor(QPixmapConvolutionFilter *this,QRectF *param_1)

{
  int iVar1;
  int iVar2;
  uint in_fpscr;
  float fVar3;

  iVar1 = *(int *)(*(int *)(this + 4) + 0x48);
  iVar2 = *(int *)(*(int *)(this + 4) + 0x4c);
  fVar3 = (float)VectorSignedToFloat(-(iVar1 / 2),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(-(iVar2 / 2),(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((iVar1 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat((iVar2 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  return *(float *)param_1 + fVar3;
}
