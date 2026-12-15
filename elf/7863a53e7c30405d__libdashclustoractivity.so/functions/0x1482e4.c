// 功能：CustomFunction：检查 FestivalEggs。
// 名称：check_FestivalEggs
// 地址：0x1482e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::check_FestivalEggs(bool) */

void __thiscall CustomFunction::check_FestivalEggs(CustomFunction *this,bool param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QDateTime::currentDateTime();
  uVar1 = QDateTime::toTime_t();
  QDateTime::~QDateTime((QDateTime *)&local_3c);
  iVar7 = 1;
  if (0x7080 < uVar1) {
    uVar1 = uVar1 - 0x7080;
  }
  do {
    iVar2 = property_Stack_getStackCntindex(this);
    iVar3 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar3 + 0xc) & 4) == 0) {
      if (uVar1 < 0x65919000) {
        QTimer::start((int)(this + 0x7c));
        local_3c = 1;
        uStack_38 = 0x1ac;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "void CustomFunction::check_FestivalEggs(bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
        QDebug::operator<<(pQVar4,"RTC_nosync");
        goto LAB_00148544;
      }
      if (iVar2 < 0) {
        QTimer::stop();
        local_3c = 1;
        uStack_38 = 0x1c4;
        local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
        local_30 = "void CustomFunction::check_FestivalEggs(bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
        QDebug::operator<<(pQVar4,"null");
        goto LAB_00148544;
      }
      uVar5 = *(uint *)(this + iVar2 * 4 + 0x3c);
      uVar6 = *(uint *)(this + iVar2 * 4 + 0x50);
      local_3c = 1;
      uStack_38 = 0x1b0;
      local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_30 = "void CustomFunction::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar2);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar5);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar6);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar1);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"|checkfile:");
      QDebug::operator<<(pQVar4,param_1);
      QDebug::~QDebug(aQStack_40);
      if (uVar1 < uVar6) {
        ConfigWord::GetInstance();
        iVar3 = ConfigWord::isUnableFestival();
        if (iVar3 != 0) {
          local_3c = 1;
          uStack_38 = 0x1b9;
          local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
          local_30 = "void CustomFunction::check_FestivalEggs(bool)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
          QDebug::operator<<(pQVar4,"isUnableFestival");
          goto LAB_00148544;
        }
        if (uVar6 - uVar1 < 0x5460) {
          QTimer::start((int)(this + 0x7c));
        }
        else {
          QTimer::stop();
        }
        goto LAB_001484da;
      }
    }
    else {
      local_3c = 1;
      uStack_38 = 0x1a9;
      local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_30 = "void CustomFunction::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
      QDebug::operator<<(pQVar4,"sales_area");
LAB_00148544:
      uVar5 = 0;
      QDebug::~QDebug(aQStack_40);
LAB_001484da:
      ConfigWord::GetInstance();
      if ((1 < uVar5 - 0xb) && (uVar5 != 1)) {
        return;
      }
      if (!param_1) {
        return;
      }
      iVar3 = setFestivalEggsFile(this,uVar5);
      if (iVar3 != 0) {
        return;
      }
    }
    iVar7 = iVar7 + 1;
    property_Stack_removeStackCntindex(this,iVar2);
    if (iVar7 == 7) {
      local_3c = 1;
      uStack_38 = 0x1a3;
      local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_30 = "void CustomFunction::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_40,"check_FestivalEggs: goto return!");
      QDebug::~QDebug(aQStack_40);
      return;
    }
  } while( true );
}
