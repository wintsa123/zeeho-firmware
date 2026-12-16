// 功能：实现 rtnl_link_build_delete_request：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nlmsg_alloc_simple、nlmsg_append、nlmsg_free，使用字符串 "APPLICATION BUG: %s:%d:%s: %s "，并访问全局量 LAB_0002e190，根据条件分支处理。
// 名称：rtnl_link_build_delete_request
// 地址：0x2e11c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_link_build_delete_request(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_24 = *(undefined4 *)(param_1 + 0x40);
  local_28 = 0;
  if ((*(uint *)(param_1 + 0x20) & 0xc00) == 0) {
    fprintf(stderr,"APPLICATION BUG: %s:%d:%s: %s\n","lib/route/link.c",0x746,
            "rtnl_link_build_delete_request","ifindex or name must be specified");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link.c",0x746,"rtnl_link_build_delete_request");
  }
  iVar1 = nlmsg_alloc_simple(0x11,0);
  if (iVar1 == 0) {
    return 0xfffffffb;
  }
  iVar2 = nlmsg_append(iVar1,&local_28,0x10,4);
  if (iVar2 < 0) {
LAB_0002e190:
    nlmsg_free(iVar1);
    uVar3 = 0xfffffff7;
  }
  else {
    if ((*(uint *)(param_1 + 0x20) & 0x400) != 0) {
      sVar4 = strlen((char *)(param_1 + 0x28));
      iVar2 = nla_put(iVar1,3,sVar4 + 1,(char *)(param_1 + 0x28));
      if (iVar2 < 0) goto LAB_0002e190;
    }
    uVar3 = 0;
    *param_2 = iVar1;
  }
  return uVar3;
}
