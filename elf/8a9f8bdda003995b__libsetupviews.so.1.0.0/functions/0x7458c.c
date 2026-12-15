// 功能：SetupFactory：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7458c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFactory::getItemStr() */

SetupFactory * __thiscall SetupFactory::getItemStr(SetupFactory *this)

{
  QObject::tr((char *)this,"Factory",0);
  return this;
}
