// 功能：SetupSetTime：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e7e0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupSetTime::getItemStr() */

SetupSetTime * __thiscall SetupSetTime::getItemStr(SetupSetTime *this)

{
  QObject::tr((char *)this,"Time",0);
  return this;
}
