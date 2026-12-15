// 功能：SetupVolume：读取 ItemStr。
// 名称：getItemStr
// 地址：0x709b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupVolume::getItemStr() */

SetupVolume * __thiscall SetupVolume::getItemStr(SetupVolume *this)

{
  QObject::tr((char *)this,"volume",0);
  return this;
}
