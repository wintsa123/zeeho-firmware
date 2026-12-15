// 功能：ECCallBack::GetQRCodeUrl：输出二维码 URL 日志，拷贝字符串并转发给 EasyConnectModuleImpl::GetQRCodeUrlHandler。
// 名称：GetQRCodeUrl
// 地址：0x2e894
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* ECCallBack::GetQRCodeUrl(std::__cxx11::string) */

void __thiscall ECCallBack::GetQRCodeUrl(ECCallBack *this,string *param_2)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0xfb;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "virtual void ECCallBack::GetQRCodeUrl(std::string)";
  local_18 = "default";
  QMessageLogger::debug
            ((char *)&local_28,
             "[QT][EasyConnectModule][ESC]-----------ECCallBack::GetQRCodeUrl url:%s\n",
             *(undefined4 *)param_2);
  uVar1 = *(undefined4 *)(this + 4);
  std::__cxx11::string::string((string *)&local_28,param_2);
  EasyConnectModuleImpl::GetQRCodeUrlHandler(uVar1,&local_28);
  std::__cxx11::string::_M_dispose();
  return;
}
