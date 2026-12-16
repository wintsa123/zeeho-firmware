// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __android_log_print、std::__cxx11::string::c_str、strdup，使用字符串 "p2pTool"，并访问全局量 DAT_00026178，按多分支选择处理路径。
// 名称：FUN_00013e30
// 地址：0x13e30
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00013e30(undefined4 param_1,int param_2)

{
  char *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  __android_log_print(5,"p2pTool","SPWifiP2pEventListener onWifiP2pEvent recv event:%d\n",
                      *(undefined4 *)(param_2 + 0x30));
  switch(*(undefined4 *)(param_2 + 0x30)) {
  case 8:
    uVar1 = std::__cxx11::string::c_str();
    uVar2 = std::__cxx11::string::c_str();
    __android_log_print(3,"p2pTool",
                        "IfName[%s], CONNECT_SUCCESS, Peer P2P device:%s, request to connect !\n",
                        uVar1,uVar2);
    __s = (char *)std::__cxx11::string::c_str();
    DAT_00026178 = strdup(__s);
    __android_log_print(3,"p2pTool","c_PeerP2PDevAddr == %s\n",DAT_00026178);
    uVar1 = std::__cxx11::string::c_str();
    uVar2 = std::__cxx11::string::c_str();
    uVar3 = std::__cxx11::string::c_str();
    __android_log_print(3,"p2pTool",
                        "IfName[%s], WiFi P2P connect device:%s,PeerMacAddr: % s, Success !\n",uVar1
                        ,uVar2,uVar3);
    DAT_00026158 = 1;
    break;
  case 9:
    __android_log_print(3,"p2pTool","p2pConnect P2P_EVENT_CONNECT_FAILURE\n");
    DAT_00026158 = 0;
    break;
  case 10:
    uVar1 = std::__cxx11::string::c_str();
    uVar2 = std::__cxx11::string::c_str();
    uVar3 = std::__cxx11::string::c_str();
    __android_log_print(3,"p2pTool",
                        "IfName[%s], Peer P2P device:%s, PeerMacAddr:%s,Disconnected !\n",uVar1,
                        uVar2,uVar3,param_2,param_1);
    DAT_00026158 = 0;
  }
  return 0;
}
