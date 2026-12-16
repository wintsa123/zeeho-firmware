// 功能：SetupDriving：读取 ItemStr。
// 名称：getItemStr
// 地址：0x730e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDriving::getItemStr() */

SetupDriving * __thiscall SetupDriving::getItemStr(SetupDriving *this)

{
  QObject::tr((char *)this,"Driving",0);
  return this;
}
