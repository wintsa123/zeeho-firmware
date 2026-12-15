// 功能：WifiControlPrivate：读取 IpAddress。
// 名称：getIpAddress
// 地址：0x518e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::getIpAddress(std::__cxx11::string const&, bool, std::__cxx11::string&) */

int __thiscall
WifiControlPrivate::getIpAddress
          (WifiControlPrivate *this,string *param_1,bool param_2,string *param_3)

{
  int iVar1;
  code *pcVar2;
  WifiControlPrivate *pWStack_20;
  string *psStack_1c;

  pWStack_20 = this;
  psStack_1c = param_1;
  AutoPrint::AutoPrint((AutoPrint *)&pWStack_20,"[wificontrolP]","getIpAddress");
  iVar1 = **(int **)(this + 0x24);
  if (param_2) {
    pcVar2 = *(code **)(iVar1 + 0x34);
  }
  else {
    pcVar2 = *(code **)(iVar1 + 0x30);
  }
  iVar1 = (*pcVar2)(*(int **)(this + 0x24),param_1,param_3);
  AutoPrint::~AutoPrint((AutoPrint *)&pWStack_20);
  return iVar1 >> 0x1f;
}
