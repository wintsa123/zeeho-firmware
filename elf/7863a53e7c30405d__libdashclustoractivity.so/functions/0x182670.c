// 功能：由 PkwhDataInfo::qt_metacall（0x1826ba）转入，按元方法编号分派调用。
// 名称：FUN_00182670
// 地址：0x182670
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00182670(PkwhDataInfo *param_1,int param_2,undefined4 param_3,int param_4)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  if (param_2 == 0) {
    switch(param_3) {
    // 调用槽 slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME。
    case 0:
      iVar2 = **(int **)(param_4 + 4);
      uStack_24 = 1;
      uStack_20 = 0x8d;
      pcStack_1c = "../Menu/ZeehoSet/PkwhDataInfo.cpp";
      pcStack_18 = "void PkwhDataInfo::slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PkwhDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME");
      QDebug::operator<<(pQVar1,0x8d);
      QDebug::~QDebug(aQStack_28);
      QWidget::update();
      return;
    // 调用槽 slot_MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM。
    case 1:
      iVar2 = **(int **)(param_4 + 4);
      uStack_24 = 1;
      uStack_20 = 0x92;
      pcStack_1c = "../Menu/ZeehoSet/PkwhDataInfo.cpp";
      pcStack_18 = "void PkwhDataInfo::slot_MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PkwhDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM");
      QDebug::operator<<(pQVar1,0x92);
      QDebug::~QDebug(aQStack_28);
      *(int *)(param_1 + 0xd4) = iVar2;
      if (iVar2 < 1) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      *(undefined4 *)(param_1 + 0xb8) = uVar4;
      QWidget::update();
      return;
    // 调用槽 slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM。
    case 2:
      iVar2 = **(int **)(param_4 + 4);
      uStack_24 = 1;
      uStack_20 = 0xa5;
      pcStack_1c = "../Menu/ZeehoSet/PkwhDataInfo.cpp";
      pcStack_18 = "void PkwhDataInfo::slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)";
      pcStack_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_28,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"PkwhDataInfo");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM");
      QDebug::operator<<(pQVar1,0xa5);
      QDebug::~QDebug(aQStack_28);
      *(int *)(param_1 + 0xac) = iVar2;
      if (iVar2 < 1) {
        uVar4 = 2;
      }
      else {
        uVar4 = 1;
      }
      *(undefined4 *)(param_1 + 0x90) = uVar4;
      QWidget::update();
      return;
    // 调用槽 slot_setItem1_updata。
    case 3:
      puVar3 = *(undefined4 **)(param_4 + 4);
      PkwhDataInfo::slot_setItem1_updata(param_1,*puVar3,puVar3[1],(uint)*(uint3 *)(puVar3 + 2));
      return;
    // 从 MCU 模块获取累计平均电耗等信号。
    case 4:
      iVar2 = MCUCOMModule::GetInstance();
      MCUCOMModule::MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(iVar2);
      MCUCOMModule::MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(iVar2);
      return;
    }
  }
  return;
}
