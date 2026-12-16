// 功能：构造 QMimeType 对象。
// 名称：QMimeType
// 地址：0x415cb6c6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeType::QMimeType() */

QMimeType * __thiscall QMimeType::QMimeType(QMimeType *this)

{
  undefined4 extraout_r3;

  operator_new(0x1c);
  FUN_415cb5a8();
  *(undefined4 *)this = extraout_r3;
  FUN_414d7b82(extraout_r3);
  return this;
}
