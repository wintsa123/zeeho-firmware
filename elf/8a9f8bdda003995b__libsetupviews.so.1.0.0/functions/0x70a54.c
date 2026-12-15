// 功能：SetupLoudness：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70a54
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupLoudness::getItemStr() */

SetupLoudness * __thiscall SetupLoudness::getItemStr(SetupLoudness *this)

{
  QObject::tr((char *)this,"Loundness",0);
  return this;
}
