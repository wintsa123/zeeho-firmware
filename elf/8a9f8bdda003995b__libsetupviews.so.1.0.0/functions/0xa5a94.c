// 功能：SetupTime 信号分发器：case0 refreshTime 刷新时间；case1 退出槽（日志 exit setup time. 并 deleteLater）；case2 modeChangeSlot(int) 校验索引后打印模式字符串；case3 hourChangeSlot(int) 读分钟轮 currentIndex 后 setSysTime+refreshTime；case4 minuteChangeSlot(int) 读小时轮 currentIndex 后 setSysTime+refreshTime；case10 清理 refreshTime 连接记录。
// 名称：FUN_000a5a94
// 地址：0xa5a94
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5a94(SetupTime *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  QTextStream *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      SetupTime::refreshTime(param_1);
      return;
    case 1:
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x4f;
      pcStack_1c = "src/extendedview/setuptime.cpp";
      pcStack_18 = "void SetupTime::exitTimeSlot()";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
      QDebug::operator<<(pQVar2,"exit setup time.");
      QDebug::~QDebug((QDebug *)&uStack_28);
      QObject::deleteLater();
      return;
    case 2:
      iVar3 = *(int *)param_4[1];
      if ((-1 < iVar3) &&
         (iVar3 < *(int *)(*(int *)(param_1 + 0x30) + 0xc) - *(int *)(*(int *)(param_1 + 0x30) + 8))
         ) {
        uStack_2c = 1;
        uStack_28 = 0x56;
        pcStack_24 = "src/extendedview/setuptime.cpp";
        pcStack_20 = "void SetupTime::modeChangeSlot(int)";
        pcStack_1c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"modeChangeSlot");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar3);
        iVar5 = *(int *)(param_1 + 0x30);
        iVar4 = *(int *)(iVar5 + 8);
        pQVar1 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar2,'\"');
        pQVar1 = (QTextStream *)
                 QTextStream::operator<<(pQVar1,(QString *)(iVar5 + 0x10 + (iVar3 + iVar4) * 4));
        QTextStream::operator<<(pQVar1,'\"');
        QDebug::maybeSpace(pQVar2);
        QDebug::~QDebug(aQStack_30);
      }
      return;
    case 3:
      iVar4 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x5c;
      pcStack_1c = "src/extendedview/setuptime.cpp";
      pcStack_18 = "void SetupTime::hourChangeSlot(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"hourChangeSlot");
      QDebug::operator<<(pQVar2,iVar4);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar3 = AbstractWheelWidget::currentIndex(*(AbstractWheelWidget **)(param_1 + 0x2c));
      SetupTime::setSysTime(param_1,iVar4,iVar3);
      SetupTime::refreshTime(param_1);
      return;
    case 4:
      iVar4 = *(int *)param_4[1];
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x64;
      pcStack_1c = "src/extendedview/setuptime.cpp";
      pcStack_18 = "void SetupTime::minuteChangeSlot(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[setuptime.cpp]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"minuteChangeSlot");
      QDebug::operator<<(pQVar2,iVar4);
      QDebug::~QDebug((QDebug *)&uStack_28);
      iVar3 = AbstractWheelWidget::currentIndex(*(AbstractWheelWidget **)(param_1 + 0x28));
      SetupTime::setSysTime(param_1,iVar3,iVar4);
      SetupTime::refreshTime(param_1);
      return;
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SetupTime::refreshTime)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
