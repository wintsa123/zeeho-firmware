// 功能：实现 rtnl_link_vf_vlan_put：中止执行流程或报告断言失败；调用 __errno_location、fprintf、__assert_fail、free，使用字符串 "DBG<4>%20s:%-4u %s: Returned SRIOV VF VLANs o…"，并访问全局量 LAB_0002501c，根据条件分支处理。
// 名称：rtnl_link_vf_vlan_put
// 地址：0x3b7c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_vlan_put(int *param_1)

{
  int *piVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar2;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar3;
  undefined4 unaff_lr;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *param_1 + -1;
  *param_1 = iVar2;
  if (3 < nl_debug) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    fprintf(stderr,"DBG<4>%20s:%-4u %s: Returned SRIOV VF VLANs object reference %p, %i remaining\n"
            ,"lib/route/link/sriov.c",0x560,"rtnl_link_vf_vlan_put",param_1,iVar2);
    *piVar1 = iVar3;
    iVar2 = *param_1;
  }
  if (iVar2 < 0) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/route/link/sriov.c",0x564,
            "rtnl_link_vf_vlan_put");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/route/link/sriov.c",0x564,"rtnl_link_vf_vlan_put");
  }
  if (iVar2 != 0) {
    return;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  if (0 < *param_1) {
    if (nl_debug < 1) goto LAB_0002501c;
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<1>%20s:%-4u %s: Warning: Freeing SRIOV VF VLANs object in use...\n",
            "lib/route/link/sriov.c",0x54e,"rtnl_link_vf_vlan_free");
    *piVar1 = iVar2;
  }
  if (3 < nl_debug) {
    piVar1 = __errno_location();
    iVar2 = *piVar1;
    fprintf(stderr,"DBG<4>%20s:%-4u %s: Freed SRIOV VF object %p\n","lib/route/link/sriov.c",0x550,
            "rtnl_link_vf_vlan_free",param_1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,unaff_lr);
    *piVar1 = iVar2;
  }
LAB_0002501c:
  free((void *)param_1[2]);
  free(param_1);
  return;
}
