// 功能：构造 ModePreActiveInfo 对象。
// 名称：ModePreActiveInfo
// 地址：0x41f9830c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* ModePreActiveInfo::ModePreActiveInfo(QString, ModeInitStatus) */

ModePreActiveInfo * __thiscall
ModePreActiveInfo::ModePreActiveInfo(ModePreActiveInfo *this,QString *param_2,undefined4 param_3)

{
  *(undefined4 **)this = &QArrayData::shared_null;
  QString::operator=((QString *)this,param_2);
  *(undefined4 *)(this + 4) = param_3;
  return this;
}
