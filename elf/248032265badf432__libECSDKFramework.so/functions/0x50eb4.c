// 功能：析构 Content 对象。
// 名称：~Content
// 地址：0x50eb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<bool>::~Content() */

Content<bool> * __thiscall ECVariant::Content<bool>::~Content(Content<bool> *this)

{
  operator_delete(this);
  return this;
}
