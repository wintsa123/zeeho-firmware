// 功能：RideDataInfo 元调用分派（qt_static_metacall）：按方法索引执行各槽：0 刷新骑行数据字段（按 InfoType 0..5 对 +0x74 列表项乘系数/100 写 +0x94..0xa8 后 update）、1 加载超时定时处理(15 秒阈值)、3 绑定状态刷新、4 服务到期时间戳更新并刷新、5 调 slot_setItem1_updata、2 调 slot_MCU_SIGNAL_RIDE_INFO_RECORD 记录骑行信息（含 MCU 请求与有效月校验）。
// 名称：FUN_001823c4
// 地址：0x1823c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001823c4(QWidget *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  QDebug aQStack_1200 [4];
  undefined4 uStack_11fc;
  undefined4 uStack_11f8;
  char *pcStack_11f4;
  char *pcStack_11f0;
  char *pcStack_11ec;
  undefined4 uStack_11e8;
  undefined4 uStack_11e4;
  char *pcStack_11e0;
  char *pcStack_11dc;
  char *pcStack_11d8;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;

  switch(param_2) {
  case 0:
    for (iVar5 = 0;
        iVar5 < *(int *)(*(int *)(param_1 + 0x6c) + 0xc) - *(int *)(*(int *)(param_1 + 0x6c) + 8);
        iVar5 = iVar5 + 1) {
      puVar8 = (undefined4 *)
               QList<RideDataInfo::InfoType>::operator[]
                         ((QList<RideDataInfo::InfoType> *)(param_1 + 0x6c),iVar5);
      switch(*puVar8) {
      case 0:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0x94) = (*piVar1 * DAT_0213689c) / 100;
        break;
      case 1:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0x9c) = (*piVar1 * DAT_0213689c) / 100;
        break;
      case 2:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0xa4) = (*piVar1 * DAT_0213689c) / 100;
        break;
      case 3:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0xa0) = (*piVar1 * DAT_0213689c) / 100;
        break;
      case 4:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0xa8) = (*piVar1 * DAT_0213689c) / 100;
        break;
      case 5:
        piVar1 = (int *)QList<int>::operator[]((QList<int> *)(param_1 + 0x74),iVar5);
        *(int *)(param_1 + 0x98) = (*piVar1 * DAT_0213689c) / 100;
      }
    }
    __aeabi_idivmod(DAT_0213689c + 1,0x65);
    DAT_0213689c = extraout_r1;
    QWidget::update();
    return;
  case 1:
    uVar3 = QTime::currentTime();
    *(undefined4 *)(param_1 + 0xd4) = uVar3;
    iVar5 = QTime::msecsTo((QTime *)(param_1 + 0xd0));
    *(int *)(param_1 + 200) = iVar5;
    if (14999 < iVar5) {
      if ((*(int *)(param_1 + 0xc4) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0xc4) + 8))) {
        QTimer::stop();
        pcStack_24 = (char *)0x1;
        pcStack_20 = (char *)0x53e;
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"slot_Loading");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x53e);
        QDebug::operator<<(pQVar2,"m_timerLoad->stop");
        QDebug::~QDebug((QDebug *)&uStack_28);
      }
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x541;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_28,"slot_Loading");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x541);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"pre_sta=");
      QDebug::operator<<(pQVar2,*(int *)(param_1 + 0x90));
      QDebug::~QDebug((QDebug *)&uStack_28);
      *(undefined4 *)(param_1 + 200) = 0;
      param_1[0xd8] = (QWidget)0x0;
      RideDataInfo::setShowType((RideDataInfo *)param_1);
      RideDataInfo::setFaultToast((RideDataInfo *)param_1,10,1);
    }
    QWidget::update();
    return;
  case 2:
    break;
  case 3:
    iVar6 = **(int **)(param_3 + 4);
    iVar5 = QWidget::isVisible(param_1);
    if (iVar5 != 0) {
      pcStack_24 = (char *)0x1;
      pcStack_20 = (char *)0x57c;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&uStack_28,"slot_MCUCOM_SIGNAL_APP_BONDING_STATUS");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x57c);
      QDebug::operator<<(pQVar2,iVar6);
      QDebug::~QDebug((QDebug *)&uStack_28);
      CurrentDataInfo::getNoBindFlag();
      QWidget::update();
    }
    return;
  case 4:
    uVar7 = **(uint **)(param_3 + 4);
    uStack_2c = 1;
    uStack_28 = 0x582;
    pcStack_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    pcStack_20 = "void RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"value=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
    QDebug::operator<<(pQVar2,0x582);
    QDebug::~QDebug(aQStack_30);
    iVar5 = QWidget::isVisible(param_1);
    if (iVar5 != 0) {
      uStack_2c = 1;
      uStack_28 = 0x584;
      pcStack_24 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      pcStack_20 = "void RideDataInfo::slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP");
      QDebug::operator<<(pQVar2,0x584);
      QDebug::~QDebug(aQStack_30);
      CurrentDataInfo::updateExpireTimeAndFlag(uVar7);
      RideDataInfo::setShowType((RideDataInfo *)param_1);
      QWidget::update();
    }
    return;
  case 5:
    puVar8 = *(undefined4 **)(param_3 + 4);
    RideDataInfo::slot_setItem1_updata
              ((RideDataInfo *)param_1,*puVar8,puVar8[1],(uint)*(uint3 *)(puVar8 + 2));
    return;
  default:
    return;
  }
  iVar6 = **(int **)(param_3 + 8);
  iVar5 = **(int **)(param_3 + 4);
  uStack_11e8 = 1;
  pQVar2 = (QDebug *)&uStack_11fc;
  uStack_11e4 = 0x553;
  pcStack_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
  pcStack_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
  pcStack_11d8 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)
           QDebug::operator<<(pQVar2,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"RideDataInfo");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"datatype=");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar5);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"transferstate=");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar6);
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
  QDebug::operator<<(pQVar4,0x553);
  QDebug::~QDebug(pQVar2);
  if ((iVar5 == 5) && (iVar6 == 2)) {
    uStack_11e8 = 1;
    uStack_11e4 = 0x555;
    pcStack_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
    pcStack_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
    pcStack_11d8 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<(pQVar2,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"RideDataInfo");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
    QDebug::operator<<(pQVar4,0x555);
    QDebug::~QDebug(pQVar2);
    iVar5 = MCUCOMModule::GetInstance();
    if (iVar5 == 0) {
      uStack_11e8 = 1;
      uStack_11e4 = 0x55f;
      pcStack_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      pcStack_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
      pcStack_11d8 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)
               QDebug::operator<<(pQVar2,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"RideDataInfo");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"Failed to get MCUCOMModule instance");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
      QDebug::operator<<(pQVar4,0x55f);
    }
    else {
      MCUCOMModule::mcucom_get_ride_info_record();
      if ((uStack_11e8 >> 0x18) - 1 < 0xc) {
        RideDataInfo::GetRideInfoRecord((RideDataInfo *)param_1,true);
        if ((*(int *)(param_1 + 0xc4) != 0) && (-1 < *(int *)(*(int *)(param_1 + 0xc4) + 8))) {
          QTimer::stop();
          uStack_11e8 = 1;
          uStack_11e4 = 0x567;
          pcStack_11e0 = "../Menu/ZeehoSet/RideDataInfo.cpp";
          pcStack_11dc = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
          pcStack_11d8 = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
          pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x567);
          QDebug::operator<<(pQVar4,"m_timerLoad->stop");
          QDebug::~QDebug(pQVar2);
        }
        param_1[0xd8] = (QWidget)0x0;
        *(undefined4 *)(param_1 + 200) = 0;
        RideDataInfo::setShowType((RideDataInfo *)param_1);
        MCUCOMModule::mcucom_get_ride_info_record();
        if (uStack_11e8._2_1_ != '\x01') {
          RideDataInfo::setFaultToast((RideDataInfo *)param_1,10,1);
        }
        QWidget::update();
        return;
      }
      uStack_11fc = 1;
      uStack_11f8 = 0x55a;
      pcStack_11f4 = "../Menu/ZeehoSet/RideDataInfo.cpp";
      pcStack_11f0 = "void RideDataInfo::slot_MCU_SIGNAL_RIDE_INFO_RECORD(int, int)";
      pcStack_11ec = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_1200,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"RideDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"valid_month invalid.");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_MCU_SIGNAL_RIDE_INFO_RECORD");
      QDebug::operator<<(pQVar2,0x55a);
      pQVar2 = aQStack_1200;
    }
    QDebug::~QDebug(pQVar2);
  }
  return;
}
