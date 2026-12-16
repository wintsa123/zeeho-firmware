// 功能：从 +0x1439 起逐字节取 16 字节配置，复制成向量并发出 cfgword，最后销毁两个临时向量。
// 名称：mcucom_send_cfwordfun
// 地址：0x4e26c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_send_cfwordfun() */

void __thiscall MCUCOMModule::mcucom_send_cfwordfun(MCUCOMModule *this)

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
            ((uint)avStack_48,(allocator *)0x10);
  uVar4 = 0;
  pMVar5 = this + 0x1439;
  do {
    pMVar1 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,uVar4);
    *pMVar1 = *pMVar5;
    local_3c = 1;
    uStack_38 = 0x10cd;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_send_cfwordfun()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"send cfgwordFun: ");
    pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_48,uVar4);
    QString::number((int)aQStack_4c,(uint)*pbVar3);
    QDebug::operator<<(pQVar2,aQStack_4c);
    uVar4 = uVar4 + 1;
    QString::~QString(aQStack_4c);
    QDebug::~QDebug(aQStack_50);
    pMVar5 = pMVar5 + 1;
  } while (uVar4 != 0x10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)avStack_48);
  mcucom_signal_cfgword(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_48);
  return;
}
