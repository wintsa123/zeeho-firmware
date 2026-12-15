// 功能：实现 nla_put：设置、写入或发送数据；调用 nla_reserve、nla_data、memcpy、__errno_location、nlmsg_data，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: Wro…"，根据条件分支处理，读写参数对象字段。
// 名称：nla_put
// 地址：0x177b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nla_put(void *param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  ushort uVar1;
  FILE *param0;
  void *param6;
  void *__dest;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  param6 = (void *)nla_reserve();
  if (param6 == (void *)0x0) {
    if ((int)param_3 < 0) {
      uVar4 = 0xfffffff9;
    }
    else {
      uVar4 = 0xfffffffb;
    }
    return uVar4;
  }
  if (0 < (int)param_3) {
    __dest = (void *)nla_data();
    memcpy(__dest,param_4,param_3);
    if (1 < nl_debug) {
      piVar2 = __errno_location();
      param0 = stderr;
      uVar1 = *(ushort *)((int)param6 + 2);
      iVar5 = *piVar2;
      iVar3 = nlmsg_data(*(undefined4 *)((int)param_1 + 0x2c));
      fprintf(param0,"DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: Wrote %d bytes at offset +%td\n",
              "lib/attr.c",0x203,"nla_put",param_1,param6,(uint)uVar1,param_3,(int)param6 - iVar3);
      *piVar2 = iVar5;
      return 0;
    }
  }
  return 0;
}
