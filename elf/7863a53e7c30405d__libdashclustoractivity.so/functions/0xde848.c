// 功能：选择 PasswordULFB70 或 PasswordULAE4，设置父窗口及显示区域并返回主题对象，供 0xbbc44 的编号 6 分支使用。
// 名称：ShowPasswordUI
// 地址：0xde848
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ShowPasswordUI(QWidget*) */

QRect * ShowPasswordUI(QWidget *param_1)

{
  ConfigWord CVar1;
  ConfigWord *this;
  PasswordULFB70 *this_00;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (ConfigWord::configWord == (ConfigWord *)0x0) {
    this = operator_new(0x20);
    ConfigWord::ConfigWord(this,(QObject *)0x0);
    ConfigWord::configWord = this;
  }
  CVar1 = ConfigWord::configWord[10];
  if ((byte)CVar1 == 0x1b) {
    this_00 = operator_new(0x228);
    PasswordULFB70::PasswordULFB70(this_00,param_1);
  }
  else {
    this_00 = operator_new(0x220);
    PasswordULAE4::PasswordULAE4((PasswordULAE4 *)this_00,param_1);
  }
  iVar3 = *(int *)(param_1 + 0x14);
  *(QWidget **)(this_00 + 0x204) = param_1;
  local_24 = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
  local_20 = (char *)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
  local_2c = 0;
  uStack_28 = 0;
  QWidget::setGeometry((QRect *)this_00);
  QWidget::show();
  local_2c = 1;
  uStack_28 = 0x4ab;
  local_24 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
  local_20 = "BaseTheme* ShowPasswordUI(QWidget*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"ShowPasswordUI");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)CVar1);
  QDebug::operator<<(pQVar2,0x4ab);
  QDebug::~QDebug(aQStack_30);
  return (QRect *)this_00;
}
