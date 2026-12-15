// 功能：SetupSystemDetection：读取 ItemStr。
// 名称：getItemStr
// 地址：0x747a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSystemDetection::getItemStr() */

SetupSystemDetection * __thiscall SetupSystemDetection::getItemStr(SetupSystemDetection *this)

{
  QObject::tr((char *)this,"System Detection",0);
  return this;
}
