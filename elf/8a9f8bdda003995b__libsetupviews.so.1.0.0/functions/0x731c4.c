// 功能：SetupDrRevrCVBS0：读取 ItemStr。
// 名称：getItemStr
// 地址：0x731c4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDrRevrCVBS0::getItemStr() */

SetupDrRevrCVBS0 * __thiscall SetupDrRevrCVBS0::getItemStr(SetupDrRevrCVBS0 *this)

{
  QObject::tr((char *)this,"CVBS0",0);
  return this;
}
