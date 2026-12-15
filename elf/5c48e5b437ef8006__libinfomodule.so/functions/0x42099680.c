// 功能：InfoModuleImpl：读取 SysState。
// 名称：getSysState
// 地址：0x42099680
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::getSysState(QString, bool) */

QVariant * InfoModuleImpl::getSysState(QVariant *param_1,int param_2,QString *param_3,int param_4)

{
  int iVar1;
  QDebug *pQVar2;
  QVariant *pQVar3;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_4 == 0) {
    local_50 = 0x80000000;
    local_58 = param_4;
    iVar1 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(param_2 + 0x14),param_3);
    if (iVar1 == 0) {
      local_38 = 1;
      uStack_34 = 0x9e;
      local_30 = "infomoduleimpl.cpp";
      local_2c = "QVariant InfoModuleImpl::getSysState(QString, bool)";
      local_28 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getSysState");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_3);
      QDebug::operator<<(pQVar2," fail!\n");
      QDebug::~QDebug((QDebug *)local_48);
    }
    else {
      local_40 = 0x80000000;
      local_48[0] = 0;
      iVar1 = QMapData<QString,QVariant>::findNode
                        (*(QMapData<QString,QVariant> **)(param_2 + 0x14),param_3);
      if (iVar1 == 0) {
        pQVar3 = (QVariant *)local_48;
      }
      else {
        pQVar3 = (QVariant *)(iVar1 + 0x10);
      }
      QVariant::QVariant((QVariant *)&local_38,pQVar3);
      QVariant::operator=((QVariant *)&local_58,(QVariant *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      QVariant::~QVariant((QVariant *)local_48);
    }
    *(int *)param_1 = local_58;
    *(undefined4 *)(param_1 + 4) = uStack_54;
    *(undefined4 *)(param_1 + 8) = local_50;
    local_58 = 0;
    local_50 = 0x80000000;
    QVariant::~QVariant((QVariant *)&local_58);
  }
  else {
    QVariant::QVariant(param_1,(QMap *)(param_2 + 0x14));
  }
  return param_1;
}
