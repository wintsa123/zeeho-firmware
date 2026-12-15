// 功能：内部函数：作为内部辅助例程执行数据处理；调用 genlmsg_put、nla_put、strlen、software_udf、nla_put_64bit，使用字符串 "include/net/netlink.h"，并访问全局量 LAB_0001d032，根据条件分支处理。
// 名称：FUN_0001cfe4
// 地址：0x1cfe4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0001cfe4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            int *param_6,char param_7)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  char *__s;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  if (param_7 == '\0') {
    uVar7 = 7;
  }
  else {
    uVar7 = 8;
  }
  __s = (char *)param_6[4];
  iVar2 = genlmsg_put();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (__s != (char *)0x0) {
    local_30 = *(uint *)(__s + 0xc0);
    iVar3 = nla_put(param_1,3,4,&local_30,param_4,uVar7);
    if (iVar3 != 0) goto LAB_0001d032;
    sVar4 = strlen(__s);
    iVar3 = nla_put(param_1,4,sVar4 + 1,__s,param_4,uVar7);
    if (iVar3 != 0) goto LAB_0001d032;
  }
  local_30 = param_5[0xe];
  iVar3 = nla_put(param_1,1,4,&local_30,param_4,uVar7);
  if (iVar3 == 0) {
    local_30 = param_6[1];
    iVar3 = nla_put(param_1,5,4,&local_30,param_4,uVar7);
    if (iVar3 == 0) {
      if (*param_6 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0x1d17c);
        (*pcVar1)();
      }
      local_2c = *(uint *)(*param_6 + -0x108);
      local_30 = param_6[5];
      iVar3 = nla_put_64bit(param_1,0x99,8,&local_30,0xe5);
      if (iVar3 == 0) {
        if (param_6[4] == 0) {
          piVar6 = param_6 + 0xc;
        }
        else {
          piVar6 = *(int **)(param_6[4] + 0x1d8);
        }
        iVar3 = nla_put(param_1,6,6,piVar6);
        if (iVar3 == 0) {
          local_30 = param_5[0xf] ^ cfg80211_rdev_list_generation << 2;
          uVar8 = nla_put(param_1,0x2e,4,&local_30);
          if (uVar8 == 0) {
            iVar3 = *param_5;
            if (*(code **)(iVar3 + 0x134) != (code *)0x0) {
              local_30 = uVar8;
              local_2c = uVar8;
              local_28 = uVar8;
              local_24 = uVar8;
              iVar3 = (**(code **)(iVar3 + 0x134))(param_5 + 0x50,param_6,&local_30);
              if ((iVar3 == 0) && (iVar3 = FUN_0001cf28(param_1,&local_30), iVar3 != 0))
              goto LAB_0001d032;
              iVar3 = *param_5;
            }
            if ((*(code **)(iVar3 + 200) != (code *)0x0) &&
               (iVar3 = (**(code **)(iVar3 + 200))(param_5 + 0x50,param_6,&local_34), iVar3 == 0)) {
              local_30 = local_34 * 100;
              iVar3 = nla_put(param_1,0x62,4,&local_30);
              if (iVar3 != 0) goto LAB_0001d032;
            }
            if ((*(char *)((int)param_6 + 0x56) == '\0') ||
               (iVar3 = nla_put(param_1,0x34,*(char *)((int)param_6 + 0x56),(int)param_6 + 0x36),
               iVar3 == 0)) {
              *(int *)(iVar2 + -0x14) = *(int *)(param_1 + 0x9c) - (iVar2 + -0x14);
              return 0;
            }
          }
        }
      }
    }
  }
LAB_0001d032:
  uVar8 = iVar2 - 0x14;
  if (uVar8 != 0) {
    uVar5 = *(uint *)(param_1 + 0xa8);
    if (uVar8 < uVar5) {
      warn_slowpath_null("include/net/netlink.h",0x216);
      uVar5 = *(uint *)(param_1 + 0xa8);
    }
    skb_trim(param_1,uVar8 - uVar5);
  }
  return 0xffffffa6;
}
