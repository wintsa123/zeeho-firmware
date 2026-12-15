// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_neigh_alloc、nl_addr_build、FUN_000204c8、nl_addr_set_prefixlen、rtnl_neigh_set_dst，使用字符串 "nl80211: bridge must be set before adding an …"，并访问全局量 LAB_000db1fa，根据条件分支处理。
// 名称：FUN_000db0fc
// 地址：0xdb0fc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000db0fc(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;

  iVar7 = *param_1;
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == 0)) {
LAB_000db1fa:
    iVar7 = -0x16;
  }
  else {
    if (param_1[3] == 0) {
      pcVar4 = "nl80211: bridge must be set before adding an ip neigh to it";
    }
    else {
      if (*(int *)(iVar7 + 0x328) != 0) {
        if (param_2 == 4) {
          uVar8 = 2;
          uVar5 = 4;
LAB_000db14a:
          iVar1 = rtnl_neigh_alloc();
          if (iVar1 == 0) {
            return -0xc;
          }
          iVar2 = nl_addr_build(uVar8,param_3,uVar5);
          if (iVar2 == 0) {
            FUN_000204c8(2,"nl80211: nl_ipaddr build failed");
            iVar6 = -0xc;
          }
          else {
            nl_addr_set_prefixlen(iVar2,param_4);
            iVar6 = rtnl_neigh_set_dst(iVar1,iVar2);
            if (iVar6 == 0) {
              iVar3 = nl_addr_build(7,param_5,6);
              if (iVar3 == 0) {
                FUN_000204c8(2,"nl80211: neigh set lladdr failed");
                iVar6 = -0xc;
              }
              else {
                rtnl_neigh_set_lladdr(iVar1,iVar3);
                rtnl_neigh_set_ifindex(iVar1,param_1[3]);
                rtnl_neigh_set_state(iVar1,0x80);
                iVar6 = rtnl_neigh_add(*(undefined4 *)(iVar7 + 0x328),iVar1,0x400);
                if (iVar6 != 0) {
                  uVar5 = nl_geterror();
                  FUN_000204c8(2,"nl80211: Adding bridge ip neigh failed: %s",uVar5);
                }
                nl_addr_put(iVar3);
              }
            }
            else {
              FUN_000204c8(2,"nl80211: neigh set destination addr failed");
            }
            nl_addr_put(iVar2);
          }
          rtnl_neigh_put(iVar1);
          return iVar6;
        }
        if (param_2 == 6) {
          uVar5 = 0x10;
          uVar8 = 10;
          goto LAB_000db14a;
        }
        goto LAB_000db1fa;
      }
      pcVar4 = "nl80211: nl_sock for NETLINK_ROUTE is not initialized";
    }
    iVar7 = -1;
    FUN_000204c8(2,pcVar4,param_3,0,param_4);
  }
  return iVar7;
}
