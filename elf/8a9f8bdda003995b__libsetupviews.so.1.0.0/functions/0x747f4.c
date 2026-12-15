// 功能：SetupAECEnhanced：读取 ItemStr。
// 名称：getItemStr
// 地址：0x747f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECEnhanced::getItemStr() */

SetupAECEnhanced * __thiscall SetupAECEnhanced::getItemStr(SetupAECEnhanced *this)

{
  QObject::tr((char *)this,"Enhanced",0);
  return this;
}
