// 功能：SetupUSBTest：读取 ItemStr。
// 名称：getItemStr
// 地址：0x745a8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUSBTest::getItemStr() */

SetupUSBTest * __thiscall SetupUSBTest::getItemStr(SetupUSBTest *this)

{
  QObject::tr((char *)this,"USB Test",0);
  return this;
}
