// 功能：实现 nla_put_nested：设置、写入或发送数据；调用 __errno_location、fprintf、nlmsg_datalen、nlmsg_data、nla_put，使用字符串 "DBG<2>%20s:%-4u %s: msg %p: attr <> %d: addin…"，根据条件分支处理，读写参数对象字段。
// 名称：nla_put_nested
// 地址：0x17a84
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nla_put_nested(void *param_1,int param_2,void *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  if (1 < nl_debug) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: msg %p: attr <> %d: adding msg %p as nested attribute\n",
            "lib/attr.c",0x378,"nla_put_nested",param_1,param_2,param_3);
    *piVar1 = iVar4;
  }
  uVar2 = nlmsg_datalen(*(undefined4 *)((int)param_3 + 0x2c));
  uVar3 = nlmsg_data(*(undefined4 *)((int)param_3 + 0x2c));
  nla_put(param_1,param_2,uVar2,uVar3);
  return;
}
