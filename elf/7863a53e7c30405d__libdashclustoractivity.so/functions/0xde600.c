// 功能：PasswordULAE4::VertifyPasswd(QString)：AE4 本地密码校验；要求 MCU 实例非空且输入长度 4：mcucom_get_power_on_passwd 取得 4 字节期望密码到栈缓冲，与 QString 的 4 个字符逐个比较；全等则 PasswordUL::PowerOn 并返回 1，否则按错误次数进入 StateError 或（>=2）写次数 3、SetStop2Mcu、StateStop，deleteLater 自身并返回 0。
// 名称：VertifyPasswd
// 地址：0xde600
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULAE4::VertifyPasswd(QString) */

int __thiscall PasswordULAE4::VertifyPasswd(PasswordULAE4 *this,QString *param_2)

{
  byte bVar1;
  QDebug *pQVar2;
  StateError *this_00;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *local_64;
  QString aQStack_4c [4];
  QDebug aQStack_48 [4];
  byte abStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((*(int *)(this + 0x200) != 0) && (*(int *)(*(int *)param_2 + 4) == 4)) {
    MCUCOMModule::mcucom_get_power_on_passwd();
    QString::QString(aQStack_4c,"");
    local_3c = 1;
    uStack_38 = 0x461;
    local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_30 = "virtual bool PasswordULAE4::VertifyPasswd(QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"VertifyPasswd");
    QDebug::operator<<(pQVar2,param_2);
    QDebug::~QDebug(aQStack_48);
    iVar5 = 0;
    pbVar7 = abStack_44;
    do {
      local_3c = 1;
      uStack_38 = 0x463;
      local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
      local_30 = "virtual bool PasswordULAE4::VertifyPasswd(QString)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"VertifyPasswd");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
      bVar1 = *pbVar7;
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)bVar1);
      QTextStream::operator<<(*(QTextStream **)pQVar2,bVar1);
      QDebug::maybeSpace(pQVar2);
      iVar5 = iVar5 + 1;
      QDebug::~QDebug(aQStack_48);
      pbVar7 = pbVar7 + 1;
    } while (iVar5 != 4);
    iVar5 = 0;
    iVar6 = 1;
    local_64 = abStack_44;
    do {
      local_3c = 1;
      uStack_38 = 0x466;
      local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
      local_30 = "virtual bool PasswordULAE4::VertifyPasswd(QString)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"VertifyPasswd");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar5);
      bVar1 = *local_64;
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)bVar1);
      QTextStream::operator<<(*(QTextStream **)pQVar2,bVar1);
      QDebug::maybeSpace(pQVar2);
      QDebug::~QDebug(aQStack_48);
      iVar4 = *(int *)param_2;
      if (iVar5 < *(int *)(iVar4 + 4)) {
        uVar3 = *(ushort *)(iVar4 + iVar5 * 2 + *(int *)(iVar4 + 0xc));
      }
      else {
        uVar3 = 0;
      }
      iVar5 = iVar5 + 1;
      if (bVar1 != uVar3) {
        iVar6 = 0;
      }
      local_64 = local_64 + 1;
    } while (iVar5 != 4);
    QString::~QString(aQStack_4c);
    if (iVar6 != 0) {
      PasswordUL::PowerOn((PasswordUL *)this);
      return iVar6;
    }
  }
  if (*(int *)(this + 0x1f8) < 2) {
    this_00 = operator_new(0x10);
    StateError::StateError(this_00,(PasswordUL *)this);
  }
  else if (*(int *)(this + 0x1f8) == 2) {
    PasswordUL::WriteErrorTimes((PasswordUL *)this,3);
    PasswordUL::SetStop2Mcu();
    this_00 = operator_new(0x1c);
    StateStop::StateStop((StateStop *)this_00,(PasswordUL *)this);
  }
  else {
    PasswordUL::WriteErrorTimes((PasswordUL *)this,3);
    PasswordUL::SetStop2Mcu();
    this_00 = operator_new(0x1c);
    StateStop::StateStop((StateStop *)this_00,(PasswordUL *)this);
  }
  *(StateError **)(this + 0x1e0) = this_00;
  QObject::deleteLater();
  return 0;
}
