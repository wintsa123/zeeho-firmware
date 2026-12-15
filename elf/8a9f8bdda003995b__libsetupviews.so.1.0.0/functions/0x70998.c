// 功能：SetupAudio：读取 ItemStr。
// 名称：getItemStr
// 地址：0x70998
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAudio::getItemStr() */

SetupAudio * __thiscall SetupAudio::getItemStr(SetupAudio *this)

{
  QObject::tr((char *)this,"Audio",0);
  return this;
}
