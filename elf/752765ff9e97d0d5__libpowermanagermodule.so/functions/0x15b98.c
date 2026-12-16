// 功能：PowerManagerModule：读取 WakeupSrcCode。
// 名称：getWakeupSrcCode
// 地址：0x15b98
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::getWakeupSrcCode() */

undefined4 PowerManagerModule::getWakeupSrcCode(void)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_a8 [4];
  undefined4 local_a4;
  undefined4 local_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  char local_90 [128];

  local_90[0] = '\0';
  local_90[1] = '\0';
  local_90[2] = '\0';
  local_90[3] = '\0';
  memset(local_90 + 4,0,0x7c);
  property_get("persist.wakeup.src",local_90,"WAKE_SRC_BATTERY");
  iVar1 = strcmp(local_90,"WAKE_SRC_ACC");
  if (iVar1 == 0) {
    local_a4 = 1;
    local_a0 = 0x182;
    local_9c = "powermanagermodule.cpp";
    local_98 = "int PowerManagerModule::getWakeupSrcCode()";
    local_94 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
    QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_ACC");
    QDebug::~QDebug(aQStack_a8);
    uVar3 = 1;
  }
  else {
    iVar1 = strcmp(local_90,"WAKE_SRC_CANBUS");
    if (iVar1 == 0) {
      local_a4 = 1;
      local_a0 = 0x185;
      local_9c = "powermanagermodule.cpp";
      local_98 = "int PowerManagerModule::getWakeupSrcCode()";
      local_94 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
      QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_CANBUS");
      QDebug::~QDebug(aQStack_a8);
      uVar3 = 2;
    }
    else {
      iVar1 = strcmp(local_90,"WAKE_SRC_BLE_STATE");
      if ((iVar1 == 0) || (iVar1 = strcmp(local_90,"WAKE_SRC_BLE_SEND"), iVar1 == 0)) {
        local_a4 = 1;
        local_a0 = 0x188;
        local_9c = "powermanagermodule.cpp";
        local_98 = "int PowerManagerModule::getWakeupSrcCode()";
        local_94 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
        QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_BLE");
        QDebug::~QDebug(aQStack_a8);
        uVar3 = 3;
      }
      else {
        iVar1 = strcmp(local_90,"WAKE_SRC_MEMS_INT1");
        if ((iVar1 == 0) || (iVar1 = strcmp(local_90,"WAKE_SRC_MEMS_INT2"), iVar1 == 0)) {
          local_a4 = 1;
          local_a0 = 0x18b;
          local_9c = "powermanagermodule.cpp";
          local_98 = "int PowerManagerModule::getWakeupSrcCode()";
          local_94 = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
          QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_MEMS");
          QDebug::~QDebug(aQStack_a8);
          uVar3 = 4;
        }
        else {
          iVar1 = strcmp(local_90,"WAKE_SRC_RTC");
          if (iVar1 == 0) {
            local_a4 = 1;
            local_a0 = 0x18e;
            local_9c = "powermanagermodule.cpp";
            local_98 = "int PowerManagerModule::getWakeupSrcCode()";
            local_94 = "default";
            QMessageLogger::debug();
            pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
            pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
            QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_RTC");
            QDebug::~QDebug(aQStack_a8);
            uVar3 = 5;
          }
          else {
            iVar1 = strcmp(local_90,"WAKE_SRC_LTE");
            local_a4 = 1;
            if (iVar1 == 0) {
              local_a0 = 0x191;
              local_9c = "powermanagermodule.cpp";
              local_98 = "int PowerManagerModule::getWakeupSrcCode()";
              local_94 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
              QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_LTE");
              QDebug::~QDebug(aQStack_a8);
              uVar3 = 6;
            }
            else {
              local_a0 = 0x194;
              local_9c = "powermanagermodule.cpp";
              local_98 = "int PowerManagerModule::getWakeupSrcCode()";
              local_94 = "default";
              QMessageLogger::debug();
              pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a8,"[QT]");
              pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[PowerManagerModule]");
              QDebug::operator<<(pQVar2,"getWakeupSrc:WAKE_SRC_NONE");
              QDebug::~QDebug(aQStack_a8);
              uVar3 = 0;
            }
          }
        }
      }
    }
  }
  return uVar3;
}
