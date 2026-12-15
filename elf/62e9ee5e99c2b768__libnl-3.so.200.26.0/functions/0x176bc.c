// 功能：实现 nla_reserve：处理相关业务逻辑；调用 nla_total_size、nlmsg_tail、nla_attr_size、nla_padlen、memset，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: Res…"，根据条件分支处理，读写参数对象字段。
// 名称：nla_reserve
// 地址：0x176bc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

ushort * nla_reserve(void *param_1,ushort param_2,int param_3)

{
  FILE *param0;
  ushort uVar1;
  int iVar2;
  ushort *param6;
  int *piVar3;
  size_t __n;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (-1 < param_3) {
    iVar4 = **(int **)((int)param_1 + 0x2c);
    iVar2 = nla_total_size(param_3);
    uVar5 = iVar2 + (iVar4 + 3U & 0xfffffffc);
    if (uVar5 <= *(uint *)((int)param_1 + 0x30)) {
      param6 = (ushort *)nlmsg_tail(*(undefined4 *)((int)param_1 + 0x2c));
      param6[1] = param_2;
      uVar1 = nla_attr_size(param_3);
      *param6 = uVar1;
      if (param_3 != 0) {
        __n = nla_padlen(param_3);
        memset((void *)((int)param6 + (uint)uVar1),0,__n);
      }
      **(uint **)((int)param_1 + 0x2c) = uVar5;
      if (nl_debug < 2) {
        return param6;
      }
      piVar3 = __errno_location();
      param0 = stderr;
      uVar1 = param6[1];
      iVar6 = *piVar3;
      iVar2 = nla_total_size(param_3);
      iVar4 = nlmsg_data(*(undefined4 *)((int)param_1 + 0x2c));
      fprintf(param0,
              "DBG<2>%20s:%-4u %s: msg %p: attr <%p> %d: Reserved %d (%d) bytes at offset +%td nlmsg_len=%d\n"
              ,"lib/attr.c",0x1de,"nla_reserve",param_1,param6,(uint)uVar1,iVar2,param_3,
              (int)param6 - iVar4,**(int **)((int)param_1 + 0x2c));
      *piVar3 = iVar6;
      return param6;
    }
  }
  return (ushort *)0x0;
}
