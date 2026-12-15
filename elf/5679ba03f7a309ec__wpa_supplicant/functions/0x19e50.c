// 功能：通过过程链接表转发对 ENGINE_ctrl_cmd_string 的调用。
// 名称：ENGINE_ctrl_cmd_string
// 地址：0x19e50
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_ctrl_cmd_string(ENGINE *e,char *cmd_name,char *arg,int cmd_optional)

{
  int iVar1;

  iVar1 = ENGINE_ctrl_cmd_string(e,cmd_name,arg,cmd_optional);
  return iVar1;
}
