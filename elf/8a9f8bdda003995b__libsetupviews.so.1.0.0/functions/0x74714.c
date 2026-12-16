// 功能：SetupUsbEyeTest：读取 ItemStr。
// 名称：getItemStr
// 地址：0x74714
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbEyeTest::getItemStr() */

SetupUsbEyeTest * __thiscall SetupUsbEyeTest::getItemStr(SetupUsbEyeTest *this)

{
  QObject::tr((char *)this,"Usb Eye Test",0);
  return this;
}
