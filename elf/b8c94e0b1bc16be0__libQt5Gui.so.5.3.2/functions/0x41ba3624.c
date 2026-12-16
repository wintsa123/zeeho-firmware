// 功能：实现 fromScale：处理相关业务逻辑；调用 QTransform::fromScale，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromScale
// 地址：0x41ba3624
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::fromScale(float, float) */

void __thiscall QTransform::fromScale(QTransform *this,float param_1,float param_2)

{
  QTransform QVar1;

  *(float *)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(float *)(this + 0xc) = param_2;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  if ((param_1 == 1.0) && (param_2 == 1.0)) {
    QVar1 = (QTransform)((byte)this[0x24] & 0xe0);
  }
  else {
    QVar1 = (QTransform)((byte)this[0x24] & 0xe0 | 2);
  }
  this[0x24] = QVar1;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f;
  return;
}
