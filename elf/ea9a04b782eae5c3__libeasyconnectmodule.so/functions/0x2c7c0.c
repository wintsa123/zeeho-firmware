// 功能：EasyConnectModuleImpl：接收 LocalAddress。
// 名称：receiveLocalAddress
// 地址：0x2c7c0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::receiveLocalAddress(QByteArray) */

void __thiscall EasyConnectModuleImpl::receiveLocalAddress(EasyConnectModuleImpl *this,int *param_2)

{
  QDebug *pQVar1;
  QDebug *pQVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  uint *puVar7;
  int iVar8;
  byte *pbVar9;
  QDebug aQStack_5c [4];
  byte local_58 [8];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2c9;
  local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_30 = "void EasyConnectModuleImpl::receiveLocalAddress(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"receiveLocalAddress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c9);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_50);
  puVar7 = (uint *)*param_2;
  if ((1 < *puVar7) || (puVar7[3] != 0x10)) {
    if (*puVar7 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = 0;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      uVar5 = uVar5 | 1;
    }
    QByteArray::reallocData(param_2,puVar7[1] + 1,uVar5);
  }
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_58[4] = 0;
  local_58[5] = 0;
  pbVar9 = (byte *)(*param_2 + *(int *)(*param_2 + 0xc) + -1);
  for (iVar8 = 0; iVar8 < *(int *)(*param_2 + 4); iVar8 = iVar8 + 1) {
    local_3c = 1;
    uStack_38 = 0x2ce;
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::receiveLocalAddress(QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_50,(uint)pbVar9[1]);
    QDebug::~QDebug((QDebug *)&local_50);
    pbVar9 = pbVar9 + 1;
    local_58[iVar8] = *pbVar9;
  }
  uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar8 = 0;
  local_4c = 0;
  local_50 = 0;
  pQVar1 = (QDebug *)&local_50;
  pbVar9 = local_58;
  do {
    bVar6 = *(byte *)((5 - (int)pbVar9) + (int)local_58 * 2);
    bVar3 = (bVar6 >> 4) + 0x30;
    bVar6 = (bVar6 & 0xf) + 0x30;
    if (bVar3 < 0x3a) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\a';
    }
    *pQVar1 = (QDebug)(bVar3 + cVar4);
    if (bVar6 < 0x3a) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\a';
    }
    pQVar1[1] = (QDebug)(bVar6 + cVar4);
    pQVar1[2] = (QDebug)0x3a;
    local_3c = 1;
    uStack_38 = 0x2e0;
    local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_30 = "void EasyConnectModuleImpl::receiveLocalAddress(QByteArray)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[EasyConnectModule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"bt mac char offset:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar8);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," value:");
    QDebug::operator<<(pQVar2,(uint)*pbVar9);
    iVar8 = iVar8 + 1;
    QDebug::~QDebug(aQStack_5c);
    pQVar1 = pQVar1 + 3;
    pbVar9 = pbVar9 + 1;
  } while (iVar8 != 6);
  uStack_40._0_2_ = (ushort)(byte)uStack_40;
  local_3c = 1;
  uStack_38 = 0x2e3;
  local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_30 = "void EasyConnectModuleImpl::receiveLocalAddress(QByteArray)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set bluetooth mac address:");
  QDebug::operator<<(pQVar1,(char *)&local_50);
  QDebug::~QDebug(aQStack_5c);
  std::__cxx11::string::operator=((string *)(this + 0x14),(char *)&local_50);
  return;
}
