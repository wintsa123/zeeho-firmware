// 功能：接受八字节 TBOX 配置记录，通过平台接口处理配置项 0x1c7，更新 +0x1473 的缓存并通知列表变化。
// 名称：mcucom_rx_tbox_config_list_handle
// 地址：0x5b56c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_tbox_config_list_handle
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  int *piVar2;
  MCUCOMModule *pMVar3;
  QDebug *pQVar4;
  int iVar5;
  MCUCOMModule *pMVar6;
  uint uVar7;
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 8) {
    local_38 = 0x1b24;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b24);
    QDebug::operator<<(pQVar1,"update tbox_configList");
    QDebug::~QDebug((QDebug *)&local_44);
    piVar2 = (int *)spplfctrl::SPPlatformControl::GetInstance();
    local_44 = 0;
    uStack_40 = 0;
    iVar5 = *(int *)param_2;
    pQVar1 = (QDebug *)(iVar5 + -1);
    pQVar4 = (QDebug *)&local_44;
    do {
      pQVar1 = pQVar1 + 1;
      *pQVar4 = *pQVar1;
      pQVar4 = pQVar4 + 1;
    } while (pQVar1 != (QDebug *)(iVar5 + 7));
    iVar5 = (**(code **)(*piVar2 + 0x84))(piVar2,(QDebug *)&local_44,0x1c7,8);
    local_3c = 1;
    local_38 = 0x1b2d;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b2d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"save_key_word_res:");
    QDebug::operator<<(pQVar1,iVar5);
    QDebug::~QDebug(aQStack_48);
    uVar7 = 0;
    pMVar6 = this + 0x1473;
    do {
      pMVar3 = (MCUCOMModule *)
               std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar7);
      *pMVar6 = *pMVar3;
      local_3c = 1;
      local_38 = 0x1b32;
      local_34 = "mcucommodule.cpp";
      local_30 = "void MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b32);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rx-size/tboxconfiglist:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
      QString::number((int)&local_44,(uint)(byte)*pMVar6);
      QDebug::operator<<(pQVar1,(QString *)&local_44);
      uVar7 = uVar7 + 1;
      QString::~QString((QString *)&local_44);
      QDebug::~QDebug(aQStack_48);
      pMVar6 = pMVar6 + 1;
    } while (uVar7 != 8);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)param_2);
    MCUCOM_SIGNAL_VEHICLE_TBOX_CONFIG_LIST
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    local_3c = 1;
    local_38 = 0x1b36;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"<-mcucom_rx_tbox_config_list_handle()");
  }
  else {
    local_38 = 0x1b1d;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_rx_tbox_config_list_handle(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"tbox_config_list size error, size=");
    QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug((QDebug *)&local_44);
  return;
}
