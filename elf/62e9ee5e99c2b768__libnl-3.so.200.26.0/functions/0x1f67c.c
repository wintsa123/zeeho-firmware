// 功能：实现 nl_ip_proto2str：处理相关业务逻辑；调用 getprotobynumber、snprintf，使用字符串 "0x%x"，根据条件分支处理，返回处理结果。
// 名称：nl_ip_proto2str
// 地址：0x1f67c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_ip_proto2str(int param_1,char *param_2,size_t param_3)

{
  protoent *ppVar1;

  ppVar1 = getprotobynumber(param_1);
  if (ppVar1 == (protoent *)0x0) {
    snprintf(param_2,param_3,"0x%x",param_1);
    return param_2;
  }
  snprintf(param_2,param_3,"%s",ppVar1->p_name);
  return param_2;
}
