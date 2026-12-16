// 功能：Api_BtPhone：读取 NameByNum。
// 名称：getNameByNum
// 地址：0x3570c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::getNameByNum(QString) */

undefined4 * Api_BtPhone::getNameByNum(undefined4 *param_1,int param_2,int *param_3)

{
  QDebug *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *param_1 = &QArrayData::shared_null;
  if (*(int *)(*param_3 + 4) == 0) {
    local_34 = 1;
    uStack_30 = 0x516;
    local_2c = "dashclustor_btPhone/api_btphone.cpp";
    local_28 = "QString Api_BtPhone::getNameByNum(QString)";
    local_24 = "default";
    QMessageLogger::debug();
    this = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
    QDebug::operator<<(this,"number is empty.....");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    for (iVar3 = 0;
        iVar3 < *(int *)(*(int *)(param_2 + 0x4c8) + 0xc) - *(int *)(*(int *)(param_2 + 0x4c8) + 8);
        iVar3 = iVar3 + 1) {
      iVar1 = QList<BtPhonebookRecord>::operator[]
                        ((QList<BtPhonebookRecord> *)(param_2 + 0x4c8),iVar3);
      QString::fromUtf8((QString *)aQStack_38,(char *)(iVar1 + 0x100),-1);
      iVar1 = QString::compare(aQStack_38,param_3,1);
      if (iVar1 == 0) {
        iVar3 = QList<BtPhonebookRecord>::operator[]
                          ((QList<BtPhonebookRecord> *)(param_2 + 0x4c8),iVar3);
        QString::fromUtf8((QString *)&local_34,(char *)(iVar3 + 0x80),-1);
        uVar2 = *param_1;
        *param_1 = local_34;
        local_34 = uVar2;
        QString::~QString((QString *)&local_34);
        QString::~QString((QString *)aQStack_38);
        return param_1;
      }
      QString::~QString((QString *)aQStack_38);
    }
  }
  return param_1;
}
