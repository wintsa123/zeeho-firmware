// 功能：ECSDKConfig：设置 Version。
// 名称：setVersion
// 地址：0x5dbf0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKConfig::setVersion(std::__cxx11::string const&) */

void ECSDKFrameWork::ECSDKConfig::setVersion(string *param_1)

{
  int local_3c;
  int *local_38;
  int local_34;
  int local_30 [4];

  local_3c = 0x10;
  local_38 = local_30;
  local_38 = (int *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)&local_3c);
  local_38[3] = 0x656d614e;
  local_30[0] = local_3c;
  *local_38 = 0x68747561;
  local_38[1] = 0x7265765f;
  local_38[2] = 0x6e6f6973;
  local_34 = local_3c;
  *(char *)((int)local_38 + local_3c) = '\0';
  setCommonConfig(param_1,(string *)&local_38);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return;
}
