// 功能：构造 ModeSwitchInfo 对象。
// 名称：ModeSwitchInfo
// 地址：0x41f982dc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* ModeSwitchInfo::ModeSwitchInfo(QString, int) */

ModeSwitchInfo * __thiscall
ModeSwitchInfo::ModeSwitchInfo(ModeSwitchInfo *this,QString *param_2,undefined4 param_3)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  QString::operator=((QString *)this,param_2);
  *(undefined4 *)(this + 4) = param_3;
  return this;
}
