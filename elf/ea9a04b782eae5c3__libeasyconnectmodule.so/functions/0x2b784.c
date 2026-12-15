// 功能：ECCallBack::OnOTAUpdateRequestDownload：输出待下载软件数量日志，拷贝 ECOTAUpdateSoftware 向量并转发给 EasyConnectModuleImpl::OnOTAUpdateRequestDownloadHandler。
// 名称：OnOTAUpdateRequestDownload
// 地址：0x2b784
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::OnOTAUpdateRequestDownload(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> >) */

void __thiscall ECCallBack::OnOTAUpdateRequestDownload(ECCallBack *this,vector *param_2)

{
  EasyConnectModuleImpl *pEVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x10e;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 =
  "virtual void ECCallBack::OnOTAUpdateRequestDownload(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware>)"
  ;
  local_14 = "default";
  QMessageLogger::debug
            ((char *)&local_24,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::OnOTAUpdateRequestDownload downloadableLen:%d\n"
             ,(*(int *)(param_2 + 4) - *(int *)param_2 >> 3) * 0x3e0f83e1);
  pEVar1 = *(EasyConnectModuleImpl **)(this + 4);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
          *)&local_24,param_2);
  EasyConnectModuleImpl::OnOTAUpdateRequestDownloadHandler
            (pEVar1,(vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
                     *)&local_24);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector((vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
           *)&local_24);
  return;
}
