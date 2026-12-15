// 功能：实现 encodeUrl：转换、编码或序列化数据；调用 CarbitECSDK::NetworkOTA::encodeUrl、FUN_001968e0、FUN_001953dc、strlen、std::__cxx11::string::_M_replace，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：encodeUrl
// 地址：0x1337c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::NetworkOTA::encodeUrl(std::__cxx11::string const&) */

NetworkOTA * __thiscall CarbitECSDK::NetworkOTA::encodeUrl(NetworkOTA *this,string *param_1)

{
  int iVar1;
  char *__s;
  size_t sVar2;

  *(NetworkOTA **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (NetworkOTA)0x0;
  iVar1 = FUN_001968e0();
  if (iVar1 != 0) {
    __s = (char *)FUN_001953dc(iVar1,*(undefined4 *)param_1,*(undefined4 *)(param_1 + 4));
    if (__s != (char *)0x0) {
      sVar2 = strlen(__s);
      std::__cxx11::string::_M_replace((string *)this,0,*(uint *)(this + 4),__s,sVar2);
      free(__s);
    }
    FUN_001969d8(iVar1);
  }
  return this;
}
