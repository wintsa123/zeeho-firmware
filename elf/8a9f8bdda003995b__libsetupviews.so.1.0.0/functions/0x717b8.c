// 功能：构造 SetupDesktop 对象。
// 名称：SetupDesktop
// 地址：0x717b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDesktop::SetupDesktop() */

SetupDesktop * __thiscall SetupDesktop::SetupDesktop(SetupDesktop *this)

{
  bool bVar1;
  int *local_20;
  undefined4 local_1c [2];

  local_20 = SetupStrIdConst::setupDesktop;
  if (1 < *SetupStrIdConst::setupDesktop + 1U) {
    do {
      ExclusiveAccess(SetupStrIdConst::setupDesktop);
      bVar1 = (bool)hasExclusiveAccess(SetupStrIdConst::setupDesktop);
    } while (!bVar1);
    *SetupStrIdConst::setupDesktop = *SetupStrIdConst::setupDesktop + 1;
  }
  local_1c[0] = QString::fromAscii_helper("desktop image path",0x12);
  SetupItemWithIcon::SetupItemWithIcon
            ((SetupItemWithIcon *)this,(QString *)&local_20,(QString *)local_1c);
  QString::~QString((QString *)local_1c);
  QString::~QString((QString *)&local_20);
  *(undefined ***)this = &PTR__SetupDesktop_00187590;
  return this;
}
