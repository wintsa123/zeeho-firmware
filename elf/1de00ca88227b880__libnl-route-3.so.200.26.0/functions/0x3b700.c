// 功能：实现 rtnl_link_vf_vlan_free：清理、释放相关资源或注销对象；调用 __errno_location、fprintf、free，使用字符串 "DBG<1>%20s:%-4u %s: Warning: Freeing SRIOV VF…"，并访问全局量 LAB_0002501c，根据条件分支处理。
// 名称：rtnl_link_vf_vlan_free
// 地址：0x3b700
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void rtnl_link_vf_vlan_free(int *param_1)

{
  int *piVar1;
  int iVar2;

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
            "rtnl_link_vf_vlan_free",param_1);
    *piVar1 = iVar2;
  }
LAB_0002501c:
  free((void *)param_1[2]);
  free(param_1);
  return;
}
