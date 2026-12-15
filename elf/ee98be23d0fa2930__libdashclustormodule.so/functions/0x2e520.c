// 功能：处理 CAN 传来的 BLE 地址匹配：当 vector 正好 8 字节时拆成两个 4 字节地址交给 BleControl::setAddr 配置前后轮。
// 名称：dashclustorModule_canBleAddrMatch
// 地址：0x2e520
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustorModule_canBleAddrMatch(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
DashClustorModule::dashclustorModule_canBleAddrMatch(DashClustorModule *this,int *param_2)

{
  QDebug QVar1;
  QDebug *pQVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug local_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = 'P';
  local_34[5] = '\x05';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclustorModule_canBleAddrMatch(std::vector<unsigned char>)"
  ;
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar2);
  local_40 = QTime::currentTime();
  ::operator<<(local_38,aQStack_3c,&local_40);
  pQVar2 = (QDebug *)QDebug::operator<<(local_38,"dashclustorModule_canBleAddrMatch");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x550);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"can match: ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2[1] - *param_2);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(local_38);
  QDebug::~QDebug(aQStack_3c);
  pcVar3 = (char *)QDebug::~QDebug(aQStack_44);
  iVar4 = *param_2;
  if (param_2[1] - iVar4 == 8) {
    uVar5 = 0;
    do {
      QVar1 = *(QDebug *)(iVar4 + uVar5);
      if (3 < uVar5) {
        pcVar3 = local_34 + uVar5;
      }
      if (uVar5 < 4) {
        local_38[uVar5] = QVar1;
      }
      else {
        *(QDebug *)(pcVar3 + -4) = QVar1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != 8);
    if (*(BleControl **)(this + 0x4b8) != (BleControl *)0x0) {
      BleControl::setAddr(*(BleControl **)(this + 0x4b8),(char *)local_38,local_34);
    }
  }
  return;
}
