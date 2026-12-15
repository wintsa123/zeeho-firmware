// 功能：OTAManager：检查 SoftwareIntegrity。
// 名称：checkSoftwareIntegrity
// 地址：0x137110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::checkSoftwareIntegrity(CarbitECSDK::OTAManager::OTAResult const&) */

bool __thiscall CarbitECSDK::OTAManager::checkSoftwareIntegrity(OTAManager *this,OTAResult *param_1)

{
  int iVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lStack_60;
  uint local_5c [2];
  char *local_54;
  byte *local_50;
  size_t local_4c;
  byte local_48 [16];
  byte *local_38;
  uint local_34;
  byte local_30 [20];

  ABuffer::ABuffer((ABuffer *)local_5c,0);
  local_4c = 0;
  local_48[0] = 0;
  local_34 = 0;
  local_30[0] = 0;
  local_50 = local_48;
  local_38 = local_30;
  computeFileMd5(this,(string *)(param_1 + 200),(string *)&local_50,&lStack_60);
  readFile(this,*(char **)(param_1 + 0xe0),(ABuffer *)local_5c);
  std::__cxx11::string::_M_replace((string *)&local_38,0,local_34,local_54,local_5c[0]);
  ecLog(1,1,"DEBUG","[OTAManager]checkSoftwareIntegrity: md5Value=%s, value=%s",local_50,local_38);
  pbVar4 = local_38 + local_34;
  for (pbVar3 = local_38; pbVar4 != pbVar3; pbVar3 = pbVar3 + 1) {
    iVar1 = toupper((uint)*pbVar3);
    *pbVar3 = (byte)iVar1;
  }
  pbVar5 = local_50 + local_4c;
  pbVar4 = local_38;
  for (pbVar3 = local_50; local_38 = pbVar4, pbVar5 != pbVar3; pbVar3 = pbVar3 + 1) {
    iVar1 = toupper((uint)*pbVar3);
    *pbVar3 = (byte)iVar1;
    pbVar4 = local_38;
  }
  bVar2 = false;
  if (local_34 != 0) {
    if (local_34 == local_4c) {
      iVar1 = memcmp(pbVar4,local_50,local_34);
      bVar2 = iVar1 == 0;
    }
    else {
      bVar2 = false;
    }
  }
  if (pbVar4 != local_30) {
    operator_delete(pbVar4);
  }
  if (local_50 != local_48) {
    operator_delete(local_50);
  }
  ABuffer::~ABuffer((ABuffer *)local_5c);
  return bVar2;
}
