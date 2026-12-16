// 功能：通过过程链接表转发对 ENGINE_cmd_is_executable 的调用。
// 名称：ENGINE_cmd_is_executable
// 地址：0xe40a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_cmd_is_executable(ENGINE *e,int cmd)

{
  int iVar1;

  iVar1 = ENGINE_cmd_is_executable(e,cmd);
  return iVar1;
}
