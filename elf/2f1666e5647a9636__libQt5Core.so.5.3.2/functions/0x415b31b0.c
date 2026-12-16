// 功能：构造 QSequentialIterable 对象。
// 名称：QSequentialIterable
// 地址：0x415b31b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSequentialIterable::QSequentialIterable(QtMetaTypePrivate::QSequentialIterableImpl) */

QSequentialIterable * __thiscall
QSequentialIterable::QSequentialIterable
          (QSequentialIterable *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
          undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
          undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  *(undefined4 *)this = param_2;
  *(undefined4 *)(this + 4) = param_3;
  *(undefined4 *)(this + 8) = param_4;
  *(undefined4 *)(this + 0xc) = param_5;
  *(undefined4 *)(this + 0x10) = param_6;
  *(undefined4 *)(this + 0x14) = param_7;
  *(undefined4 *)(this + 0x18) = param_8;
  *(undefined4 *)(this + 0x1c) = param_9;
  *(undefined4 *)(this + 0x20) = param_10;
  *(undefined4 *)(this + 0x24) = param_11;
  *(undefined4 *)(this + 0x28) = param_12;
  *(undefined4 *)(this + 0x2c) = param_13;
  *(undefined4 *)(this + 0x30) = param_14;
  *(undefined4 *)(this + 0x34) = param_15;
  return this;
}
