// 功能：构造 SetupItemWithIcon 对象。
// 名称：SetupItemWithIcon
// 地址：0x64e44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItemWithIcon::SetupItemWithIcon(QString, QString) */

SetupItemWithIcon * __thiscall
SetupItemWithIcon::SetupItemWithIcon(SetupItemWithIcon *this,undefined4 *param_2,QString *param_3)

{
  RefCount *local_1c;
  QString *pQStack_18;

  local_1c = (RefCount *)*param_2;
  pQStack_18 = param_3;
  QtPrivate::RefCount::ref(local_1c);
  SetupItem::SetupItem((SetupItem *)this,(QString *)&local_1c,2);
  QString::~QString((QString *)&local_1c);
  *(undefined ***)this = &PTR__SetupItemWithIcon_00186e6c;
  *(undefined4 **)(this + 0x14) = &QArrayData::shared_null;
  QString::operator=((QString *)(this + 0x14),param_3);
  return this;
}
