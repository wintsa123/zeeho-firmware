// 功能：通过过程链接表转发对 CONF_parse_list 的调用。
// 名称：CONF_parse_list
// 地址：0xe228c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int CONF_parse_list(char *list,int sep,int nospc,list_cb *list_cb,void *arg)

{
  int iVar1;

  iVar1 = CONF_parse_list(list,sep,nospc,list_cb,arg);
  return iVar1;
}
