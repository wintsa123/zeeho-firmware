// 功能：SetupDrRevrCVBS2：读取 ItemStr。
// 名称：getItemStr
// 地址：0x731fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS2::getItemStr() */

SetupDrRevrCVBS2 * __thiscall SetupDrRevrCVBS2::getItemStr(SetupDrRevrCVBS2 *this)

{
  QObject::tr((char *)this,"CVBS2",0);
  return this;
}
