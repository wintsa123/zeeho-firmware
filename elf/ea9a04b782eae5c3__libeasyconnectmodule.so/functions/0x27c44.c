// 功能：转发升级进度。在 0x2ea6c 的激活路径上，监听器 +8 所指对象的 ECCallBack 虚表 +0x58 指向 ECCallBack::OnOTAUpdateProgress（0x2ae6c）。
// 名称：onOTAUpdateProgress
// 地址：0x27c44
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* OTAListener::onOTAUpdateProgress(std::__cxx11::string const&, float, unsigned int, unsigned int)
    */

void __thiscall
OTAListener::onOTAUpdateProgress
          (OTAListener *this,string *param_1,float param_2,uint param_3,uint param_4)

{
  int *piVar1;
  code *pcVar2;
  string asStack_38 [24];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x58);
  std::__cxx11::string::string(asStack_38,param_1);
  (*pcVar2)(param_2,piVar1,asStack_38,param_3,param_4);
  std::__cxx11::string::_M_dispose();
  return;
}
