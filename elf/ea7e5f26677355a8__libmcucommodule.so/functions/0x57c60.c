// 功能：LED 产测按首字节选择指示灯和背光处理路径，最后把该字节转成整数发出测试 LED 通知。
// 名称：mcucom_ATE_Requ_chkLED
// 地址：0x57c60
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Requ_chkLED(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall
MCUCOMModule::mcucom_ATE_Requ_chkLED
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  int local_3c [3];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = 1;
  uStack_2c = 0xe84;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::mcucom_ATE_Requ_chkLED(std::vector<unsigned char>)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe84);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"resp:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug((QDebug *)local_3c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_3c,(allocator *)0x10)
  ;
  pcVar3 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  if (*pcVar3 == '\x01') {
    iVar4 = 0;
    do {
      *(undefined1 *)(local_3c[0] + iVar4) = 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x10);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,(vector *)local_3c);
    mcucom_rx_indicator_lamp_handle
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_30);
    FUN_00042bf4((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,"no");
    mcucom_ATE_CtrlBackLight
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,0x7f);
  }
  else {
    FUN_00042bf4((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,"yes");
    mcucom_ATE_CtrlBackLight
              (this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_30,0x7f);
  }
  std::__cxx11::string::_M_dispose();
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  mcucom_signal_Requ_TestLED(this,(uint)*pbVar2);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_3c);
  return;
}
