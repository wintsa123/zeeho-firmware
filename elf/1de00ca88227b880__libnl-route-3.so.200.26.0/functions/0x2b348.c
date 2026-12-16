// 功能：实现 rtnl_ematch_offset2txt：处理相关业务逻辑；调用 snprintf，使用字符串 "%s+%u"，并访问全局量 PTR_DAT_0006e330，根据条件分支处理。
// 名称：rtnl_ematch_offset2txt
// 地址：0x2b348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * rtnl_ematch_offset2txt(uint param_1,uint param_2,char *param_3,size_t param_4)

{
  char *param3;

  if (param_1 < 3) {
    param3 = (&PTR_DAT_0006e330)[param_1];
  }
  else {
    param3 = "?";
  }
  snprintf(param_3,param_4,"%s+%u",param3,param_2);
  return param_3;
}
