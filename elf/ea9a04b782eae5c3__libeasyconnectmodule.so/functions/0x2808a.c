// 功能：转发升级下载请求。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x54 指向 ECCallBack::OnOTAUpdateRequestDownload（0x2b784）。
// 名称：onOTAUpdateRequestDownload
// 地址：0x2808a
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::onOTAUpdateRequestDownload(std::vector<ECSDKFrameWork::ECOTAUpdateSoftware,
   std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware> > const&) */

void OTAListener::onOTAUpdateRequestDownload(vector *param_1)

{
  vector *in_r1;
  int *piVar1;
  code *pcVar2;
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>
  avStack_1c [12];

  piVar1 = *(int **)(param_1 + 8);
  pcVar2 = *(code **)(*piVar1 + 0x54);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  vector(avStack_1c,in_r1);
  (*pcVar2)(piVar1,avStack_1c);
  std::
  vector<ECSDKFrameWork::ECOTAUpdateSoftware,std::allocator<ECSDKFrameWork::ECOTAUpdateSoftware>>::
  ~vector(avStack_1c);
  return;
}
