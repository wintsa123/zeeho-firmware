// 功能：PasswordULFB70::VertifyPasswd(QString)：FB70 密码校验；要求 MCU 实例非空且输入长度 4：先取 MCU 上电密码状态，把 QString 的 4 个 UTF-16 单元截为字节（>0xff 置 0）逐位打印并发送 mcucom_tx_power_on_passwd，置等待标志 this[0x224]=1 并启动计时器，返回 1。
// 名称：VertifyPasswd
// 地址：0xde4c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PasswordULFB70::VertifyPasswd(QString) */

undefined4 __thiscall PasswordULFB70::VertifyPasswd(PasswordULFB70 *this,QString *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if ((*(int *)(this + 0x200) != 0) && (*(int *)(*(int *)param_2 + 4) == 4)) {
    iVar2 = 0;
    MCUCOMModule::mcucom_get_power_on_passwd();
    puVar4 = &local_44;
    do {
      uVar3 = (uint)*(ushort *)(*(int *)param_2 + iVar2 * 2 + *(int *)(*(int *)param_2 + 0xc));
      local_3c = 1;
      uStack_38 = 0x433;
      if (0xff < uVar3) {
        uVar3 = 0;
      }
      *(char *)puVar4 = (char)uVar3;
      local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
      local_30 = "virtual bool PasswordULFB70::VertifyPasswd(QString)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"VertifyPasswd");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x433);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
      QDebug::operator<<(pQVar1,uVar3);
      iVar2 = iVar2 + 1;
      QDebug::~QDebug(aQStack_48);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (iVar2 != 4);
    local_3c = 1;
    uStack_38 = 0x435;
    local_34 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_30 = "virtual bool PasswordULFB70::VertifyPasswd(QString)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"VertifyPasswd");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x435);
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug(aQStack_48);
    MCUCOMModule::mcucom_tx_power_on_passwd(*(undefined4 *)(this + 0x200),local_44,uStack_40);
    this[0x224] = (PasswordULFB70)0x1;
    QTimer::start(*(int *)(this + 0x220));
  }
  return 1;
}
