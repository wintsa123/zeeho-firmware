// 功能：构造 QAbstractFileEngine 对象。
// 名称：QAbstractFileEngine
// 地址：0x4154e614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractFileEngine::QAbstractFileEngine() */

QAbstractFileEngine * __thiscall QAbstractFileEngine::QAbstractFileEngine(QAbstractFileEngine *this)

{
  undefined4 *puVar1;

  *(undefined ***)this = &PTR__QAbstractFileEngine_41786dc0;
  puVar1 = operator_new(0x10);
  *puVar1 = &DAT_41782e48;
  puVar1[1] = 8;
  *(undefined4 **)(this + 4) = puVar1;
  puVar1[3] = this;
  puVar1[2] = QArrayData::shared_null;
  return this;
}
