// 功能：SetupDrParkline：读取 ItemStr。
// 名称：getItemStr
// 地址：0x73100
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrParkline::getItemStr() */

SetupDrParkline * __thiscall SetupDrParkline::getItemStr(SetupDrParkline *this)

{
  QObject::tr((char *)this,"Parkline",0);
  return this;
}
