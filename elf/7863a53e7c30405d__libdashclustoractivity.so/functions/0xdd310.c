// 功能：PasswordUL::ReadErrorTimes：读取 persist.settings.pswd.errortimes；值为 fail 时打印日志、调用 WriteErrorTimes(this,0) 并返回 0，否则 QString::toInt 返回值。
// 名称：ReadErrorTimes
// 地址：0xdd310
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordUL::ReadErrorTimes() */

undefined4 __thiscall PasswordUL::ReadErrorTimes(PasswordUL *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.settings.pswd.errortimes",local_98,&DAT_001885aa);
  iVar1 = strcmp(local_98,"fail");
  if (iVar1 == 0) {
    local_ac = 1;
    uStack_a8 = 0x164;
    local_a4 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_a0 = "int PasswordUL::ReadErrorTimes()";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"PasswordUL");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_property");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.settings.pswd.errortimes");
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug(aQStack_b0);
    WriteErrorTimes(this,0);
    uVar3 = 0;
  }
  else {
    strlen(local_98);
    QString::fromLocal8Bit_helper((char *)&local_ac,(int)local_98);
    uVar3 = QString::toInt((bool *)&local_ac,0);
    QString::~QString((QString *)&local_ac);
  }
  return uVar3;
}
