// 功能：实现 toVector2DAffine：处理相关业务逻辑；调用 QVector4D::toVector2DAffine、ABS，根据条件分支处理，返回处理结果。
// 名称：toVector2DAffine
// 地址：0x41bba138
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::toVector2DAffine() const */

undefined8 __thiscall QVector4D::toVector2DAffine(QVector4D *this)

{
  float local_8;
  float local_4;

  local_8 = *(float *)(this + 0xc);
  if (ABS(local_8) == 0.0) {
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else {
    local_4 = *(float *)(this + 4) / local_8;
    local_8 = *(float *)this / local_8;
  }
  return CONCAT44(local_4,local_8);
}
