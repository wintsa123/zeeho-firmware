// 功能：实现 boundingRectFor：处理相关业务逻辑；调用 QPixmapDropShadowFilter::boundingRectFor，读写参数对象字段，返回处理结果。
// 名称：boundingRectFor
// 地址：0x41990c94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapDropShadowFilter::boundingRectFor(QRectF const&) const */

undefined4 __thiscall
QPixmapDropShadowFilter::boundingRectFor(QPixmapDropShadowFilter *this,QRectF *param_1)

{
  int iVar1;
  undefined4 uVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  iVar1 = *(int *)(this + 4);
  local_38 = *(float *)(iVar1 + 0x5c);
  local_34 = (*(float *)(param_1 + 4) + *(float *)(iVar1 + 0x48)) - local_38;
  local_30 = local_38 + *(float *)(param_1 + 8) + local_38;
  local_2c = local_38 + *(float *)(param_1 + 0xc) + local_38;
  local_38 = (*(float *)param_1 + *(float *)(iVar1 + 0x44)) - local_38;
  uVar2 = QRectF::operator|(param_1,(QRectF *)&local_38);
  return uVar2;
}
