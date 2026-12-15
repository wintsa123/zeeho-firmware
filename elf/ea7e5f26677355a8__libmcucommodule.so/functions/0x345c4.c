// 功能：首参数为 1 且数据非空时按首个零字节或向量末尾截取 UTF-8 文本，写入 +0x34 并重放缓存的天气预警编号。首参数为 1 的路径结束时清空文字。
// 名称：slots_weather_warning_info
// 地址：0x345c4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_weather_warning_info(int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
DialogControl::slots_weather_warning_info
          (DialogControl *this,int param_1,undefined4 param_2,int *param_4)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_stack_ffffff7c;
  undefined2 uVar5;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar5 = (undefined2)((uint)in_stack_ffffff7c >> 0x10);
  local_3c = 1;
  uStack_38 = 0x4fb;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_weather_warning_info(int, int, std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4fb);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_weather_warning_info");
  QString::QString((QString *)&local_40,"===|slots_weather_warning_info");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  if (param_1 == 1) {
    pcVar2 = (char *)*param_4;
    if ((char *)param_4[1] != pcVar2) {
      QByteArray::QByteArray((QByteArray *)&local_40,pcVar2,param_4[1] - (int)pcVar2);
      pcVar2 = (char *)(local_40 + *(int *)(local_40 + 0xc));
      if (pcVar2 == (char *)0x0) {
        iVar3 = 0;
      }
      else {
        for (iVar3 = 0; (*(int *)(local_40 + 4) != iVar3 && (pcVar2[iVar3] != '\0'));
            iVar3 = iVar3 + 1) {
        }
      }
      QString::fromUtf8((QString *)&local_3c,pcVar2,iVar3);
      uVar4 = *(undefined4 *)(this + 0x34);
      *(undefined4 *)(this + 0x34) = local_3c;
      local_3c = uVar4;
      QString::~QString((QString *)&local_3c);
      slots_weather_warning(this,DAT_00099878);
      QByteArray::~QByteArray((QByteArray *)&local_40);
    }
    local_3c = 1;
    uStack_38 = 0x503;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 =
    "void DialogControl::slots_weather_warning_info(int, int, std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_54);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x503);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_weather_warning_info");
    QString::QString((QString *)aQStack_50,"===|slots_weather_warning_info: %1, %2, %3, %4");
    QString::arg(aQStack_4c,aQStack_50,1,0,10,CONCAT22(uVar5,0x20));
    QString::arg(aQStack_48,aQStack_4c,param_2,0,10,0x20);
    uVar5 = 0;
    QString::arg(aQStack_44,aQStack_48,param_4[1] - *param_4,0,0,10,0x20);
    QString::arg((QString *)&local_40,aQStack_44,(QString *)(this + 0x34),0,CONCAT22(uVar5,0x20));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)&local_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QString::~QString((QString *)aQStack_4c);
    QString::~QString((QString *)aQStack_50);
    QString::~QString(aQStack_54);
    QString::~QString(aQStack_58);
    QDateTime::~QDateTime(aQStack_5c);
    QDebug::~QDebug(aQStack_60);
    QString::operator=((QString *)(this + 0x34),"");
  }
  return;
}
