// 功能：DisplayControl：设置 BlackLightLv。
// 名称：setBlackLightLv
// 地址：0x3c85c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setBlackLightLv(int) */

undefined4 __thiscall DisplayControl::setBlackLightLv(DisplayControl *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  QDebug *pQVar4;
  undefined4 uVar5;
  QDebug aQStack_4c [4];
  char *local_48;
  undefined4 local_44;
  char acStack_40 [16];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  iVar2 = PlatformControl::getInstance();
  if (iVar2 == 0) {
    uVar5 = 0xffffffff;
  }
  else if ((uint)param_1 < 0x100) {
    iVar3 = __system_properties_init();
    if (iVar3 == 0) {
      PlatformControl::setDimmerLevel(iVar2);
      local_48 = acStack_40;
      std::__cxx11::string::_S_copy_chars(local_48,"128","");
      local_44 = 3;
      local_48[3] = '\0';
      __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                ((__gnu_cxx *)&local_30,vsnprintf,0x10,"%d",param_1);
      std::__cxx11::string::operator=((string *)&local_48,(string *)&local_30);
      std::__cxx11::string::_M_dispose();
      pcVar1 = local_48;
      local_30 = 1;
      uStack_2c = 799;
      local_28 = "dispctrl/displaycontrol.cpp";
      local_24 = "int DisplayControl::setBlackLightLv(int)";
      local_20 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[DisplayControl]");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"setBlackLightLv,set bl:");
      QDebug::operator<<(pQVar4,pcVar1);
      QDebug::~QDebug(aQStack_4c);
      property_set("persist.sys.blacklight_level",pcVar1);
      std::__cxx11::string::_M_dispose();
      uVar5 = 0;
    }
    else {
      uVar5 = 0xfffffffd;
    }
  }
  else {
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}
