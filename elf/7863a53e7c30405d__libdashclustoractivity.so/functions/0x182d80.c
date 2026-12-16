// 功能：InstanceElecConsume 元调用分派（qt_static_metacall）：param_3==0 按瞬时电耗信号处理（同 0x182afc 的追加点/写文件/千点重建逻辑）；param_3==1 按平均电耗处理写入 persist.sys.pre_elect_consume；param_2!=0 直接返回。
// 名称：FUN_00182d80
// 地址：0x182d80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00182d80(int param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  QList<QPoint> *this;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  char *pcStack_20;

  if (param_2 != 0) {
    return;
  }
  if (param_3 != 0) {
    if (param_3 != 1) {
      return;
    }
    iVar3 = **(int **)(param_4 + 4);
    if (InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)::flag != '\0') {
      QString::number((int)&pcStack_28,1);
      PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID((QString *)&pcStack_28);
      QString::~QString((QString *)&pcStack_28);
      InstanceElecConsume::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)::flag = '\0';
    }
    pcStack_28 = (char *)0x1;
    uStack_24 = 0xa5;
    pcStack_20 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
    ;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&pcStack_2c,"InstanceElecConsume");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM");
    QDebug::operator<<(pQVar1,0xa5);
    QDebug::~QDebug((QDebug *)&pcStack_2c);
    QString::number((int)&pcStack_2c,iVar3);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.pre_elect_consume",pcStack_28);
    std::__cxx11::string::_M_dispose();
    QString::~QString((QString *)&pcStack_2c);
    return;
  }
  if (**(int **)(param_4 + 4) != 0xffff) {
    iVar3 = InstanceElecConsume::CaculateElectConsume(**(int **)(param_4 + 4));
    uStack_38 = 1;
    uStack_34 = 0x8b;
    pcStack_30 =
    "../../../out/plugins/activity/dashclustoractivity/.moc/../../../../../plugins/activity/Menu/ZeehoSet/PkwhDataInfo.h"
    ;
    pcStack_2c = "void InstanceElecConsume::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)";
    pcStack_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&uStack_40,"InstanceElecConsume");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
    QTextStream::operator<<(*(QTextStream **)pQVar1,*(uint *)(param_1 + 0x24));
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME");
    QDebug::operator<<(pQVar1,0x8b);
    QDebug::~QDebug((QDebug *)&uStack_40);
    if (MCUCOMModule::m_Instance == 0) {
      uStack_38 = 1;
      uStack_34 = 0x5b7;
      pcStack_30 = "../../module/mcucommodule/mcucommodule.h";
      pcStack_2c = "static MCUCOMModule* MCUCOMModule::GetInstance()";
      pcStack_28 = "default";
      QMessageLogger::debug
                ((char *)&uStack_38,
                 "[mcucom] GetInstance: MCUCOMmodule not running, please try later!");
    }
    MCUCOMModule::mcucom_get_TripInfo_1();
    uVar2 = uStack_38;
    this = (QList<QPoint> *)(param_1 + 8);
    uStack_40 = uStack_38;
    iStack_3c = iVar3;
    QList<QPoint>::append(this,(QPoint *)&uStack_40);
    uStack_40 = uVar2;
    iStack_3c = iVar3;
    InstanceElecConsume::WritePoint(param_1,uVar2,iVar3);
    uVar2 = extraout_r1;
    if (1000 < *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8)) {
      QList<QPoint>::detach(this);
      puVar4 = *(uint **)(param_1 + 8);
      if (1 < *puVar4) {
        QList<QPoint>::detach(this);
        puVar4 = *(uint **)(param_1 + 8);
      }
      if ((void *)puVar4[puVar4[2] + 4] != (void *)0x0) {
        operator_delete((void *)puVar4[puVar4[2] + 4],8);
      }
      QListData::erase((void **)this);
      uVar2 = extraout_r1_00;
    }
    uVar5 = *(int *)(param_1 + 0x24) + 1;
    if (uVar5 < 0x3e9) {
      *(uint *)(param_1 + 0x24) = uVar5;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
      QFile::resize(CONCAT44(uVar2,param_1 + 0x10));
      QFileDevice::flush();
      for (iVar3 = 0;
          iVar3 < *(int *)(*(int *)(param_1 + 8) + 0xc) - *(int *)(*(int *)(param_1 + 8) + 8);
          iVar3 = iVar3 + 1) {
        QList<QPoint>::detach(this);
        puVar6 = *(undefined4 **)
                  (*(int *)(param_1 + 8) + (*(int *)(*(int *)(param_1 + 8) + 8) + iVar3) * 4 + 0x10)
        ;
        InstanceElecConsume::WritePoint(param_1,*puVar6,puVar6[1]);
      }
    }
  }
  return;
}
