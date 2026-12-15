// 功能：SetupRightDrive：读取 ItemStr。
// 名称：getItemStr
// 地址：0x6e770
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRightDrive::getItemStr() */

SetupRightDrive * __thiscall SetupRightDrive::getItemStr(SetupRightDrive *this)

{
  QObject::tr((char *)this,"Right Drive",0);
  return this;
}
