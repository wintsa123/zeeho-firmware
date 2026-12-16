// 功能：通过过程链接表转发对 ENGINE_ctrl_cmd 的调用。
// 名称：ENGINE_ctrl_cmd
// 地址：0x19654
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_ctrl_cmd(ENGINE *e,char *cmd_name,long i,void *p,f *f,int cmd_optional)

{
  int iVar1;

  iVar1 = ENGINE_ctrl_cmd(e,cmd_name,i,p,f,cmd_optional);
  return iVar1;
}
