// 功能：实现 fromTranslate：转换、编码或序列化数据；调用 QTransform::fromTranslate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromTranslate
// 地址：0x41ba35d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::fromTranslate(float, float) */

void __thiscall QTransform::fromTranslate(QTransform *this,float param_1,float param_2)

{
  QTransform QVar1;

  *(float *)(this + 0x10) = param_1;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)(this + 4) = 0;
  *(float *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x3f800000;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x3f800000;
  if ((param_1 == 0.0) && (param_2 == 0.0)) {
    QVar1 = (QTransform)((byte)this[0x24] & 0xe0);
  }
  else {
    QVar1 = (QTransform)((byte)this[0x24] & 0xe0 | 1);
  }
  this[0x24] = QVar1;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc1f;
  return;
}
