// 功能：实现 rtnl_ematch_opnd2txt：处理相关业务逻辑；调用 snprintf，使用字符串 "%s"，并访问全局量 PTR_DAT_0006e33c，根据条件分支处理。
// 名称：rtnl_ematch_opnd2txt
// 地址：0x2b384
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_ematch_opnd2txt(uint param_1,char *param_2,size_t param_3)

{
  char *param3;

  if (param_1 < 3) {
    param3 = (&PTR_DAT_0006e33c)[param_1];
  }
  else {
    param3 = "?";
  }
  snprintf(param_2,param_3,"%s",param3);
  return param_2;
}
