// 功能：取 +0x146b 起的八字节设置项 6，通过 setitem6 信号发出，缓存末端紧接 TBOX 列表。
// 名称：mcucom_send_setitem6
// 地址：0x4e89c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_send_setitem6() */

void __thiscall MCUCOMModule::mcucom_send_setitem6(MCUCOMModule *this)

{
  MCUCOMModule *pMVar1;
  QDebug *pQVar2;
  byte *pbVar3;
  uint uVar4;
  MCUCOMModule *pMVar5;
  QDebug aQStack_50 [4];
  QString aQStack_4c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_48 [12];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_48,(allocator *)0x8);
  uVar4 = 0;
  pMVar5 = this + 0x146b;
  do {
    pMVar1 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,uVar4);
    *pMVar1 = *pMVar5;
    local_3c = 1;
    uStack_38 = 0x1114;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_send_setitem6()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send m_rx_setitem6: ");
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,uVar4);
    QString::number((int)aQStack_4c,(uint)*pbVar3);
    QDebug::operator<<(pQVar2,aQStack_4c);
    uVar4 = uVar4 + 1;
    QString::~QString(aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    pMVar5 = pMVar5 + 1;
  } while (uVar4 != 8);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48);
  mcucom_signal_setitem6(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_48);
  return;
}
