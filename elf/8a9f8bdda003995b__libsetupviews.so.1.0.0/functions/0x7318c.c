// 功能：SetupAHDPAL：读取 ItemStr。
// 名称：getItemStr
// 地址：0x7318c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAHDPAL::getItemStr() */

SetupAHDPAL * __thiscall SetupAHDPAL::getItemStr(SetupAHDPAL *this)

{
  QObject::tr((char *)this,"AHD PAL",0);
  return this;
}
