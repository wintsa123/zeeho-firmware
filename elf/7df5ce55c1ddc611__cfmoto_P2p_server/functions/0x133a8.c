// 功能：内部函数：中止执行流程或报告断言失败；调用 spplfctrl::SPPlatformControl::GetInstance、__assert_fail、main、__android_log_print、FUN_00011c8c，使用字符串 "spPfcCtrl"，并访问全局量 DAT_0002615c，根据条件分支处理。
// 名称：FUN_000133a8
// 地址：0x133a8
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000133a8(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  code *pcVar5;
  SPWifiManager *pSVar6;
  uint local_e4;
  undefined2 local_e0;
  undefined1 local_de;
  string asStack_dc [24];
  string asStack_c4 [24];
  string asStack_ac [24];
  string asStack_94 [24];
  allocator aaStack_7c [4];
  allocator aaStack_78 [4];
  allocator aaStack_74 [4];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  int local_3c;
  char *local_38;
  int *local_34;
  SPWifiManager *local_30;
  int local_2c;
  int *local_28;
  SPNetworkManager *local_24;
  undefined4 local_20;
  undefined4 local_1c;

  DAT_0002615c = (SPPlatformControl *)spplfctrl::SPPlatformControl::GetInstance();
  if (DAT_0002615c == (SPPlatformControl *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("spPfcCtrl","cfmotoP2pService.cpp",0x25d,"int main(int, char* const*)");
  }
  local_1c = (**(code **)(*(int *)DAT_0002615c + 0x30))(DAT_0002615c);
  uVar1 = (**(code **)(*(int *)DAT_0002615c + 0x34))(DAT_0002615c);
  local_20 = uVar1;
  __android_log_print(6,"p2pTool","xiu sdkVeriosn : %s , customVer : %s \n",local_1c,uVar1);
  iVar2 = FUN_00011c8c();
  if (iVar2 == -1) {
    __android_log_print(6,"p2pTool","init_ipc_comm failed.\n",1,uVar1);
  }
  local_24 = (SPNetworkManager *)FUN_00013c0c();
  if (local_24 == (SPNetworkManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("nm","cfmotoP2pService.cpp",0x268,"int main(int, char* const*)");
  }
  piVar3 = operator_new(4);
  *piVar3 = 0;
  FUN_00013fe0(piVar3);
  local_28 = piVar3;
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("netDevMsgListener","cfmotoP2pService.cpp",0x26a,"int main(int, char* const*)");
  }
  local_2c = (**(code **)(*(int *)local_24 + 0xc))(local_24,piVar3);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","registNetDevMsgListener fail\n");
  }
  local_2c = (**(code **)(*(int *)local_24 + 0x14))(local_24);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","startup fail\n");
  }
  pcVar5 = *(code **)(*(int *)local_24 + 0x1c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_94,"wifi",aaStack_7c);
  local_2c = (*pcVar5)(local_24,asStack_94);
  std::__cxx11::string::~string(asStack_94);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_7c);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","enableNetDevice fail\n");
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_ac,"wlan0",aaStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
  local_30 = (SPWifiManager *)FUN_00013cb0();
  if (local_30 == (SPWifiManager *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("wm","cfmotoP2pService.cpp",0x285,"int main(int, char* const*)");
  }
  (**(code **)(*(int *)(local_30 + 8) + 0x28))(local_30 + 8,asStack_ac);
  __android_log_print(6,"p2pTool","disableWifiP2p, close P2P.\n");
  piVar3 = operator_new(4);
  *piVar3 = 0;
  FUN_00014024(piVar3);
  local_34 = piVar3;
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("p2pEventListener","cfmotoP2pService.cpp",0x28e,"int main(int, char* const*)");
  }
  local_2c = (**(code **)(*(int *)local_30 + 0x34))(local_30,piVar3);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","registP2pEventListener fail\n");
  }
  std::__cxx11::string::string(asStack_c4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_dc,"ZEEHO-",aaStack_74);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_74);
  local_e4 = 0;
  local_e0 = 0;
  local_de = 0;
  local_2c = (**(code **)(*(int *)DAT_0002615c + 100))(DAT_0002615c,&local_e4);
  if (local_2c == 0) {
    pcVar4 = (char *)std::__cxx11::string::c_str();
    sprintf(local_38,"%s%02x%02x%02x",pcVar4,local_e4 >> 0x18,(uint)(byte)local_e0,
            (uint)local_e0._1_1_);
    std::__cxx11::string::operator=(asStack_c4,local_38);
  }
  else {
    __android_log_print(6,"p2pTool","PFC_Get_MAC_Address fialed.\n");
    FUN_00014048(asStack_70,asStack_dc,"000000");
    std::__cxx11::string::operator=(asStack_c4,asStack_70);
    std::__cxx11::string::~string(asStack_70);
  }
  local_2c = (**(code **)(*(int *)(local_30 + 8) + 8))(local_30 + 8,asStack_c4);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","setP2pDeviceName fail\n");
  }
  local_2c = (**(code **)(*(int *)(local_30 + 8) + 0x24))(local_30 + 8,asStack_ac);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","enableWifiP2p fail\n");
  }
  local_2c = (**(code **)(*(int *)(local_30 + 8) + 0x34))(local_30 + 8,asStack_ac,0);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","startP2pListen fail\n");
  }
  while (pcVar4 = DAT_00026178, DAT_00026178 == (char *)0x0) {
    __android_log_print(5,"p2pTool",
                        "Waiting for the peer phone to initiate a P2P connection request...\n");
    sleep(1);
  }
  pSVar6 = local_30 + 8;
  pcVar5 = *(code **)(*(int *)(local_30 + 8) + 0x3c);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_58,pcVar4,aaStack_40);
  local_2c = (*pcVar5)(pSVar6,asStack_ac,asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  if (local_2c < 0) {
    __android_log_print(6,"p2pTool","p2pConnect fail\n");
  }
  else {
    while (DAT_00026158 == '\0') {
      __android_log_print(5,"p2pTool","Waiting for the peer phone connected!\n");
      sleep(1);
    }
    local_3c = pthread_create(&DAT_00026170,(pthread_attr_t *)0x0,FUN_00011dfe + 1,(void *)0x0);
    if (local_3c != 0) {
      __android_log_print(6,"p2pTool","create thread error! \n");
    }
    puts("wait pthread exec finish ...");
    pthread_join(DAT_00026170,(void **)0x0);
    local_2c = (**(code **)(*(int *)(local_30 + 8) + 0x40))(local_30 + 8,asStack_ac);
    if (local_2c < 0) {
      __android_log_print(6,"p2pTool","p2pDisconnect fail\n");
    }
    local_2c = (**(code **)(*(int *)(local_30 + 8) + 0x28))(local_30 + 8,asStack_ac);
    if (local_2c < 0) {
      __android_log_print(6,"p2pTool","disableWifiP2p fail\n");
    }
    local_2c = (**(code **)(*(int *)local_30 + 0x38))(local_30,local_34);
    if (local_2c < 0) {
      __android_log_print(6,"p2pTool","disableWifiP2p fail\n");
    }
    local_2c = (**(code **)(*(int *)local_24 + 0x10))(local_24,local_28);
    if (local_2c < 0) {
      __android_log_print(6,"p2pTool","unregistNetDevMsgListener fail\n");
    }
    if ((local_28 != (int *)0x0) && (local_28 != (int *)0x0)) {
      (**(code **)(*local_28 + 4))(local_28);
    }
    if ((local_34 != (int *)0x0) && (local_34 != (int *)0x0)) {
      (**(code **)(*local_34 + 4))(local_34);
    }
    if (DAT_00026174 != (void *)0x0) {
      free(DAT_00026174);
    }
    if (DAT_00026178 != (char *)0x0) {
      free(DAT_00026178);
    }
    spnetwork::SPWifiManager::ReleaseInstance(local_30);
    spnetwork::SPNetworkManager::ReleaseInstance(local_24);
    spplfctrl::SPPlatformControl::ReleaseInstance(DAT_0002615c);
  }
  std::__cxx11::string::~string(asStack_dc);
  std::__cxx11::string::~string(asStack_c4);
  std::__cxx11::string::~string(asStack_ac);
  return 0;
}
