// 功能：实现 nl_str2ip_proto：处理相关业务逻辑；调用 getprotobyname、strtoul，根据条件分支处理，返回处理结果。
// 名称：nl_str2ip_proto
// 地址：0x1f6b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ulong nl_str2ip_proto(char *param_1)

{
  protoent *ppVar1;
  ulong uVar2;
  char *local_c;

  ppVar1 = getprotobyname(param_1);
  if (ppVar1 == (protoent *)0x0) {
    uVar2 = strtoul(param_1,&local_c,0);
    if (uVar2 != 0xffffffff) {
      if (*local_c != '\0') {
        uVar2 = 0xfffffff4;
      }
      return uVar2;
    }
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = ppVar1->p_proto;
  }
  return uVar2;
}
