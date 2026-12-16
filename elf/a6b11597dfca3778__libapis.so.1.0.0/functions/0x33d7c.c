// 功能：OTAControl：发出 UpdateInfo。
// 名称：emitUpdateInfo
// 地址：0x33d7c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::emitUpdateInfo(char*, char*) */

void __thiscall OTAControl::emitUpdateInfo(OTAControl *this,char *param_1,char *param_2)

{
  undefined1 auStack_28 [24];

  FUN_00033cc8(auStack_28);
  updateInfo(this,auStack_28);
  std::__cxx11::string::_M_dispose();
  FUN_00033cc8(auStack_28,param_2);
  updateVersion(this,auStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}
