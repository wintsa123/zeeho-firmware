// 功能：屏幕产测仅处理八字节记录，开启分支设置背光并合成三字节颜色，关闭分支把亮度传为 100 并关闭颜色显示。
// 名称：mcucom_ATE_Requ_chkScreen
// 地址：0x4c930
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
MCUCOMModule::mcucom_ATE_Requ_chkScreen
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  QDebug *pQVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  char *pcVar8;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 8) {
    local_3c = 0xe69;
    local_38 = "mcucommodule.cpp";
    local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"set color R");
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    QDebug::operator<<(pQVar5,(uint)*pbVar6);
    QDebug::~QDebug(aQStack_44);
    local_40 = 1;
    local_3c = 0xe6a;
    local_38 = "mcucommodule.cpp";
    local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"set color G");
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    QDebug::operator<<(pQVar5,(uint)*pbVar6);
    QDebug::~QDebug(aQStack_44);
    local_40 = 1;
    local_3c = 0xe6b;
    local_38 = "mcucommodule.cpp";
    local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"set color B");
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
    QDebug::operator<<(pQVar5,(uint)*pbVar6);
    QDebug::~QDebug(aQStack_44);
    puVar7 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    uVar1 = *puVar7;
    puVar7 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    uVar2 = *puVar7;
    puVar7 = (undefined1 *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
    uVar3 = *puVar7;
    pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
    bVar4 = *pbVar6;
    pcVar8 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
    if (*pcVar8 == '\x01') {
      FUN_00042bf4(&local_40,"no");
      mcucom_ATE_CtrlBackLight(this,&local_40,(uint)bVar4);
      std::__cxx11::string::_M_dispose();
      mcucom_signal_Set_Color(this,true,(uint)CONCAT21(CONCAT11(uVar1,uVar2),uVar3));
      local_40 = 1;
      local_3c = 0xe74;
      local_38 = "mcucommodule.cpp";
      local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"ate requ set duty val:");
      QDebug::operator<<(pQVar5,(uint)bVar4);
    }
    else {
      FUN_00042bf4(&local_40,"yes");
      mcucom_ATE_CtrlBackLight(this,&local_40,100);
      std::__cxx11::string::_M_dispose();
      mcucom_signal_Set_Color(this,false,0);
      local_40 = 1;
      local_3c = 0xe7a;
      local_38 = "mcucommodule.cpp";
      local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      QDebug::operator<<(pQVar5,"exit color");
    }
  }
  else {
    local_3c = 0xe65;
    local_38 = "mcucommodule.cpp";
    local_34 = "void MCUCOMModule::mcucom_ATE_Requ_chkScreen(std::vector<unsigned char>)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"mcucom_rx_ATE_screenChk_Req size wrong=");
    QDebug::operator<<(pQVar5,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug(aQStack_44);
  return;
}
