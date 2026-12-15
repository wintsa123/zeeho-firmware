// 功能：按 40 字节版本记录处理四组十字节缓存，从对象 +0x184 起依次对应仪表、TBOX、雷达和电机，并分别发出向量信号。
// 名称：mcucom_ATE_VERSION_INFO_GET
// 地址：0x4bb0c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
MCUCOMModule::mcucom_ATE_VERSION_INFO_GET
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  MCUCOMModule MVar1;
  QDebug *pQVar2;
  byte *pbVar3;
  MCUCOMModule *pMVar4;
  MCUCOMModule *pMVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  MCUCOMModule *local_8c;
  QDebug aQStack_70 [4];
  int local_6c [3];
  int local_60 [3];
  int local_54 [3];
  int local_48 [3];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0xeff;
  local_34 = "mcucommodule.cpp";
  local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xeff);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_ATE_VERSION_INFO_GET:");
  pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)*pbVar3);
  pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)*pbVar3);
  QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
  QDebug::~QDebug((QDebug *)local_48);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_6c,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_60,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_54,(allocator *)0xa);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_48,(allocator *)0xa);
  if (*(int *)(param_2 + 4) - *(int *)param_2 != 0x28) {
    local_3c = 1;
    uStack_38 = 0xf08;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fault_list size error, size=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::operator<<(pQVar2,0x28);
    QDebug::~QDebug(aQStack_70);
    if (*(int *)(param_2 + 4) - *(int *)param_2 != 0x28) goto LAB_0004bc6a;
  }
  uVar7 = 0;
  pMVar5 = this + 0x184;
  do {
    uVar6 = uVar7 + 1;
    pMVar4 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar7);
    MVar1 = *pMVar4;
    *pMVar5 = MVar1;
    *(MCUCOMModule *)(local_6c[0] + uVar7) = MVar1;
    local_3c = 1;
    uStack_38 = 0xf15;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_stSystemVersions.m_acGaugeVer");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*pMVar5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"idx");
    QDebug::operator<<(pQVar2,uVar6);
    QDebug::~QDebug(aQStack_70);
    uVar7 = uVar6;
    pMVar5 = pMVar5 + 1;
  } while (uVar6 != 10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)local_6c);
  MCUCOM_SIGNAL_VERSION_GAUGE(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c)
  ;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  uVar7 = 10;
  pMVar5 = this + 0x18e;
  do {
    uVar6 = uVar7 + 1;
    pMVar4 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar7);
    MVar1 = *pMVar4;
    *pMVar5 = MVar1;
    *(MCUCOMModule *)(local_60[0] + uVar7 + -10) = MVar1;
    local_3c = 1;
    uStack_38 = 0xf1d;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_stSystemVersions.m_acTboxVer");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*pMVar5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"idx");
    QDebug::operator<<(pQVar2,uVar6);
    QDebug::~QDebug(aQStack_70);
    uVar7 = uVar6;
    pMVar5 = pMVar5 + 1;
  } while (uVar6 != 0x14);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)local_60);
  MCUCOM_SIGNAL_VERSION_TBOX(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  iVar8 = 0;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  local_8c = this + 0x198;
  uVar7 = 0x14;
  do {
    uVar6 = uVar7 + 1;
    pMVar5 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar7);
    MVar1 = *pMVar5;
    *local_8c = MVar1;
    *(MCUCOMModule *)(local_54[0] + iVar8) = MVar1;
    local_3c = 1;
    uStack_38 = 0xf25;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_stSystemVersions.m_aclidarVer");
    MVar1 = *local_8c;
    local_8c = local_8c + 1;
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)MVar1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"idx");
    QDebug::operator<<(pQVar2,uVar6);
    iVar8 = iVar8 + 1;
    QDebug::~QDebug(aQStack_70);
    uVar7 = uVar6;
  } while (iVar8 != 10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)local_54);
  MCUCOM_SIGNAL_VERSION_LIDAR(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c)
  ;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
  iVar8 = 0;
  pMVar5 = this + 0x1a2;
  do {
    pMVar4 = (MCUCOMModule *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar6);
    MVar1 = *pMVar4;
    *pMVar5 = MVar1;
    *(MCUCOMModule *)(local_48[0] + iVar8) = MVar1;
    local_3c = 1;
    uStack_38 = 0xf2d;
    local_34 = "mcucommodule.cpp";
    local_30 = "void MCUCOMModule::mcucom_ATE_VERSION_INFO_GET(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_stSystemVersions.m_acMotorVer");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)*pMVar5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"idx");
    QDebug::operator<<(pQVar2,uVar6 + 1);
    iVar8 = iVar8 + 1;
    QDebug::~QDebug(aQStack_70);
    uVar6 = uVar6 + 1;
    pMVar5 = pMVar5 + 1;
  } while (iVar8 != 10);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)local_48);
  MCUCOM_SIGNAL_VERSION_MOTOR(this,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c)
  ;
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
LAB_0004bc6a:
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_54);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_6c);
  return;
}
