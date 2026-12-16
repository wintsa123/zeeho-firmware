// 功能：EasyConnectModuleImpl::OnOTAUpdateCheckResultHandler：遍历 ECOTAUpdateSoftware 向量把每项首字段 std::string 收集到 vector<string>，再调用 ECSDKFrameWork::ECSDKOTAManager::getInstance() 虚表 +0xc 的方法处理 OTA 检查结果。
// 名称：OnOTAUpdateCheckResultHandler
// 地址：0x2b626
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnOTAUpdateCheckResultHandler(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >,
   std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >) */

void EasyConnectModuleImpl::OnOTAUpdateCheckResultHandler(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  ECOTAUpdateSoftware *pEVar2;
  ECOTAUpdateSoftware *pEVar3;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  ECOTAUpdateSoftware aEStack_120 [268];

  pEVar2 = (ECOTAUpdateSoftware *)*param_2;
  pEVar3 = (ECOTAUpdateSoftware *)param_2[1];
  local_12c = 0;
  uStack_128 = 0;
  local_124 = 0;
  for (; pEVar2 != pEVar3; pEVar2 = pEVar2 + 0x108) {
    ECSDKFrameWork::ECOTAUpdateSoftware::ECOTAUpdateSoftware(aEStack_120,pEVar2);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_12c,
               (string *)aEStack_120);
    ECSDKFrameWork::ECOTAUpdateSoftware::~ECOTAUpdateSoftware(aEStack_120);
  }
  piVar1 = (int *)ECSDKFrameWork::ECSDKOTAManager::getInstance();
  (**(code **)(*piVar1 + 0xc))
            (piVar1,(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_12c)
  ;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_12c);
  return;
}
