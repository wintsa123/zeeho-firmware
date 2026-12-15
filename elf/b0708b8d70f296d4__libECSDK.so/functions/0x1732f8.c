// 功能：构造 CharReaderBuilder 对象。
// 名称：CharReaderBuilder
// 地址：0x1732f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::CharReaderBuilder::CharReaderBuilder() */

CharReaderBuilder * __thiscall Json::CharReaderBuilder::CharReaderBuilder(CharReaderBuilder *this)

{
  *(undefined ***)this = &PTR__CharReaderBuilder_00322830;
  Value::Value((Value *)(this + 8),0);
  setDefaults((Value *)(this + 8));
  return this;
}
