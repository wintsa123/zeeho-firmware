// 功能：实现 EC_FileExists：处理相关业务逻辑；调用 access，返回处理结果。
// 名称：EC_FileExists
// 地址：0x17094c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool EC_FileExists(char *param_1)

{
  int iVar1;

  iVar1 = access(param_1,0);
  return iVar1 == 0;
}
