// 功能：处理轮胎故障弹窗，关联信号 MCUCOM_SIGNAL_TIRE_FAULT_POPUP。
// 名称：mcucom_rx_tire_fault_popup
// 地址：0x49df8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tire_fault_popup(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall MCUCOMModule::mcucom_rx_tire_fault_popup(MCUCOMModule *this,vector *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(param_2 + 4) - (int)*(undefined4 **)param_2 == 4) {
    *(undefined4 *)(this + 0xc2) = **(undefined4 **)param_2;
    iVar2 = memcmp(&DAT_00099ad0,this + 0xc2,4);
    if (iVar2 != 0) {
      local_2c = 1;
      uStack_28 = 0xc61;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_tire_fault_popup(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,"tire_fault_popup not equal");
      QDebug::~QDebug(aQStack_30);
      memcpy(&DAT_00099ad0,this + 0xc2,*(int *)(param_2 + 4) - *(int *)param_2);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,param_2);
      MCUCOM_SIGNAL_TIRE_FAULT_POPUP
                (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    }
  }
  else {
    local_2c = 1;
    uStack_28 = 0xc5b;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_fault_popup(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc5b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_rx_tire_fault_popup size erro, rxsize");
    QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
