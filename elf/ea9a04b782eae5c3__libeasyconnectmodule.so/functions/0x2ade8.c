// 功能：EasyConnectModuleImpl::curResoureStateGetting：按资源名读取状态对象（this+0x94）中对应槽位的状态值（+0xc 或 +8），无状态对象时返回 0。
// 名称：curResoureStateGetting
// 地址：0x2ade8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::curResoureStateGetting(std::__cxx11::string) */

undefined4 __thiscall
EasyConnectModuleImpl::curResoureStateGetting(EasyConnectModuleImpl *this,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = 0;
  if (*(int *)(this + 0x94) != 0) {
    iVar1 = std::__cxx11::string::compare(param_2);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(*(int *)(this + 0x94) + 0xc);
    }
    else {
      uVar2 = 0;
    }
    iVar1 = std::__cxx11::string::compare(param_2);
    if (iVar1 == 0) {
      uVar2 = *(undefined4 *)(*(int *)(this + 0x94) + 8);
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x70;
    local_24[5] = '\x03';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
    local_18 = "int EasyConnectModuleImpl::curResoureStateGetting(std::string)";
    local_14 = "default";
    QMessageLogger::debug
              (local_24,"[QT][EasyConnectModule]EC curResoureStateGetting: mSrcState:%d\n",uVar2);
  }
  return uVar2;
}
