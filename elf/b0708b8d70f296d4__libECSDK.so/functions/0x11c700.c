// 功能：ECContext：读取 Workspace。
// 名称：getWorkspace
// 地址：0x11c700
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::getWorkspace(std::__cxx11::string const&) */

ECContext * __thiscall CarbitECSDK::ECContext::getWorkspace(ECContext *this,string *param_1)

{
  size_t sVar1;
  int iVar2;
  string *__s;
  undefined1 *local_50;
  int local_4c;
  undefined1 auStack_48 [16];
  char *local_38;
  uint local_34;
  char local_30 [20];

  __s = param_1 + 0x16cc;
  local_50 = auStack_48;
  sVar1 = strlen((char *)__s);
  FUN_0011a0e8((string *)&local_50,__s,__s + sVar1);
  local_34 = 0;
  local_30[0] = '\0';
  local_38 = local_30;
  std::__cxx11::string::_M_replace((string *)&local_38,0,0,"/",1);
  iVar2 = std::__cxx11::string::find_last_of((string *)&local_50,local_38,0xffffffff,local_34);
  if (local_4c + -1 != iVar2) {
    std::__cxx11::string::_M_append((string *)&local_50,local_38,local_34);
  }
  std::operator+((string *)this,(string *)&local_50);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  if (local_50 != auStack_48) {
    operator_delete(local_50);
  }
  return this;
}
