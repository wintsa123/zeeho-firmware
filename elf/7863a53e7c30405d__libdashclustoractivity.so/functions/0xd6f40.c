// 功能：platformtheme：检查 FestivalEggs。
// 名称：check_FestivalEggs
// 地址：0xd6f40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::check_FestivalEggs(bool) */

void __thiscall platformtheme::check_FestivalEggs(platformtheme *this,bool param_1)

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
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  property_Stack_read(this);
  QDateTime::currentDateTime();
  uVar1 = QDateTime::toTime_t();
  iVar7 = 1;
  QDateTime::~QDateTime((QDateTime *)&local_3c);
  if (0x7080 < uVar1) {
    uVar1 = uVar1 - 0x7080;
  }
  do {
    iVar2 = property_Stack_getStackCntindex(this);
    iVar3 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar3 + 0xc) & 4) == 0) {
      if (uVar1 < 0x65919000) {
        local_3c = 1;
        local_38 = 0x552;
        local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_30 = "void platformtheme::check_FestivalEggs(bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
        QDebug::operator<<(pQVar4,"RTC_nosync");
        goto LAB_000d70fa;
      }
      if (iVar2 < 0) {
        local_3c = 1;
        local_38 = 0x55e;
        local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
        local_30 = "void platformtheme::check_FestivalEggs(bool)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
        QDebug::operator<<(pQVar4,"null");
        goto LAB_000d70fa;
      }
      local_3c = 1;
      local_38 = 0x556;
      uVar6 = *(uint *)(this + iVar2 * 4 + 0x5dc);
      local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      uVar5 = *(uint *)(this + iVar2 * 4 + 0x5f0);
      local_30 = "void platformtheme::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,iVar2);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar6);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,uVar5);
      QDebug::operator<<(pQVar4,uVar1);
      QDebug::~QDebug(aQStack_40);
      if (uVar1 < uVar5) goto LAB_000d7102;
    }
    else {
      local_3c = 1;
      local_38 = 0x550;
      local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_30 = "void platformtheme::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_40,"check_FestivalEggs:");
      QDebug::operator<<(pQVar4,"sales_area");
LAB_000d70fa:
      uVar6 = 0;
      QDebug::~QDebug(aQStack_40);
LAB_000d7102:
      if (DAT_02135d10 == uVar6) {
        return;
      }
      if ((uVar6 != 0) && (iVar3 = setFestivalEggsFile(this,uVar6), iVar3 != 0)) {
        DAT_02135d10 = uVar6;
        return;
      }
      if (param_1) {
        clearFestivalEggs(this);
      }
      DAT_02135d10 = 0;
      if (uVar6 == 0) {
        DAT_02135d10 = 0;
        return;
      }
      ConfigWord::GetInstance();
      if (uVar6 - 0xb < 2) {
        return;
      }
      if (uVar6 == 1) {
        return;
      }
    }
    iVar7 = iVar7 + 1;
    property_Stack_removeStackCntindex(this,iVar2);
    if (iVar7 == 7) {
      clearFestivalEggs(this);
      local_3c = 1;
      local_38 = 0x54a;
      local_34 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_30 = "void platformtheme::check_FestivalEggs(bool)";
      local_2c = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_40,"check_FestivalEggs: goto return!");
      QDebug::~QDebug(aQStack_40);
      return;
    }
  } while( true );
}
