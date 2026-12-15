// 功能：实现 rtnl_link_build_get_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nlmsg_alloc_simple、nlmsg_append、strlen，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB_0002d900，根据条件分支处理。
// 名称：rtnl_link_build_get_request
// 地址：0x2d87c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int rtnl_link_build_get_request(char *param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  undefined4 local_2c;
  undefined4 local_28;
  char *pcStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  pcVar1 = param_1;
  if ((int)param_1 < 1) {
    pcVar1 = param_2;
  }
  local_2c = 1;
  if (pcVar1 == (char *)0x0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link.c",0x562,
            "rtnl_link_build_get_request","ifindex or name must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link.c",0x562,"rtnl_link_build_get_request");
  }
  pcStack_24 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = 0;
  iVar2 = nlmsg_alloc_simple(0x12,0);
  if (iVar2 == 0) {
    return -5;
  }
  if (0 < (int)param_1) {
    pcStack_24 = param_1;
  }
  iVar3 = nlmsg_append(iVar2,&local_28,0x10,4);
  if (iVar3 < 0) {
LAB_0002d900:
    iVar3 = -9;
  }
  else {
    if (param_2 != (char *)0x0) {
      sVar4 = strlen(param_2);
      iVar3 = nla_put(iVar2,3,sVar4 + 1,param_2);
      if (iVar3 < 0) goto LAB_0002d900;
    }
    iVar3 = nla_put(iVar2,0x1d,4,&local_2c);
    if (iVar3 == 0) {
      *param_3 = iVar2;
      return 0;
    }
  }
  nlmsg_free(iVar2);
  return iVar3;
}
