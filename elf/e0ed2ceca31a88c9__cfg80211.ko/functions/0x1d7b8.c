// 功能：实现 nl80211_get_mesh_config：查询、读取或获取所需数据；调用 mutex_lock、memcpy、mutex_unlock、__alloc_skb、genlmsg_put，使用字符串 "include/net/netlink.h"，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_get_mesh_config
// 地址：0x1d7b8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint nl80211_get_mesh_config(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  uint local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  uint local_54;
  undefined1 local_50;
  uint local_4c;
  undefined2 local_48;
  uint local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined1 local_3a;
  undefined2 local_38;
  undefined1 local_36;
  undefined1 local_35;
  uint local_34;
  ushort local_30;
  uint local_2c;
  undefined2 local_28;
  undefined2 local_26;
  uint local_24;
  undefined2 local_20;
  uint local_1c;

  piVar4 = (int *)param_2[6];
  iVar5 = param_2[7];
  iVar3 = *(int *)(iVar5 + 0x1cc);
  if ((*(int *)(iVar3 + 4) == 7) && (*(int *)(*piVar4 + 0x68) != 0)) {
    iVar6 = iVar3 + 0x20;
    mutex_lock(iVar6);
    if (*(char *)(iVar3 + 0x57) == '\0') {
      memcpy(&local_60,default_mesh_config,0x48);
      mutex_unlock(iVar6);
    }
    else {
      uVar1 = (**(code **)(*piVar4 + 0x68))(piVar4 + 0x50,iVar5,&local_60);
      mutex_unlock(iVar6);
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    iVar3 = __alloc_skb(0xf40,0x24000c0,0,0xffffffff);
    if (iVar3 != 0) {
      iVar6 = genlmsg_put(iVar3,param_2[1],*param_2,&_LANCHOR0,0,0x1c);
      if (iVar6 != 0) {
        psVar7 = *(short **)(iVar3 + 0x9c);
        uVar1 = nla_put(iVar3,0x23,0,0);
        uVar1 = uVar1 >> 0x1f;
        if (psVar7 == (short *)0x0) {
          uVar1 = 1;
        }
        if (uVar1 == 0) {
          local_64 = *(uint *)(iVar5 + 0xc0);
          iVar5 = nla_put(iVar3,3,4,&local_64);
          if (iVar5 == 0) {
            local_64 = CONCAT22(local_64._2_2_,local_60);
            iVar5 = nla_put(iVar3,1,2,&local_64);
            if (iVar5 == 0) {
              local_64 = CONCAT22(local_64._2_2_,local_5e);
              iVar5 = nla_put(iVar3,2,2,&local_64);
              if (iVar5 == 0) {
                local_64 = CONCAT22(local_64._2_2_,local_5c);
                iVar5 = nla_put(iVar3,3,2,&local_64);
                if (iVar5 == 0) {
                  local_64 = CONCAT22(local_64._2_2_,local_5a);
                  iVar5 = nla_put(iVar3,4,2,&local_64);
                  if (iVar5 == 0) {
                    local_64 = CONCAT31(local_64._1_3_,local_58);
                    iVar5 = nla_put(iVar3,5,1,&local_64);
                    if (iVar5 == 0) {
                      local_64 = CONCAT31(local_64._1_3_,local_57);
                      iVar5 = nla_put(iVar3,6,1,&local_64);
                      if (iVar5 == 0) {
                        local_64 = CONCAT31(local_64._1_3_,local_56);
                        iVar5 = nla_put(iVar3,0xf,1,&local_64);
                        if (iVar5 == 0) {
                          local_64 = CONCAT31(local_64._1_3_,local_55);
                          iVar5 = nla_put(iVar3,7,1,&local_64);
                          if (iVar5 == 0) {
                            local_64 = local_54;
                            iVar5 = nla_put(iVar3,0x15,4,&local_64);
                            if (iVar5 == 0) {
                              local_64 = CONCAT31(local_64._1_3_,local_50);
                              iVar5 = nla_put(iVar3,8,1,&local_64);
                              if (iVar5 == 0) {
                                local_64 = local_4c;
                                iVar5 = nla_put(iVar3,9,4,&local_64);
                                if (iVar5 == 0) {
                                  local_64 = CONCAT22(local_64._2_2_,local_48);
                                  iVar5 = nla_put(iVar3,10,2,&local_64);
                                  if (iVar5 == 0) {
                                    local_64 = local_44;
                                    iVar5 = nla_put(iVar3,0xb,4,&local_64);
                                    if (iVar5 == 0) {
                                      local_64 = CONCAT22(local_64._2_2_,local_40);
                                      iVar5 = nla_put(iVar3,0xc,2,&local_64);
                                      if (iVar5 == 0) {
                                        local_64 = CONCAT22(local_64._2_2_,local_3e);
                                        iVar5 = nla_put(iVar3,0x12,2,&local_64);
                                        if (iVar5 == 0) {
                                          local_64 = CONCAT22(local_64._2_2_,local_3c);
                                          iVar5 = nla_put(iVar3,0xd,2,&local_64);
                                          if (iVar5 == 0) {
                                            local_64 = CONCAT31(local_64._1_3_,local_3a);
                                            iVar5 = nla_put(iVar3,0xe,1,&local_64);
                                            if (iVar5 == 0) {
                                              local_64 = CONCAT22(local_64._2_2_,local_38);
                                              iVar5 = nla_put(iVar3,0x10,2,&local_64);
                                              if (iVar5 == 0) {
                                                local_64 = CONCAT31(local_64._1_3_,local_36);
                                                iVar5 = nla_put(iVar3,0x11,1,&local_64);
                                                if (iVar5 == 0) {
                                                  local_64 = CONCAT31(local_64._1_3_,local_35);
                                                  iVar5 = nla_put(iVar3,0x13,1,&local_64);
                                                  if (iVar5 == 0) {
                                                    local_64 = local_34;
                                                    iVar5 = nla_put(iVar3,0x14,4,&local_64);
                                                    if (iVar5 == 0) {
                                                      local_64 = (uint)local_30;
                                                      iVar5 = nla_put(iVar3,0x16,4,&local_64);
                                                      if (iVar5 == 0) {
                                                        local_64 = local_2c;
                                                        iVar5 = nla_put(iVar3,0x17,4,&local_64);
                                                        if (iVar5 == 0) {
                                                          local_64 = CONCAT22(local_64._2_2_,
                                                                              local_28);
                                                          iVar5 = nla_put(iVar3,0x18,2,&local_64);
                                                          if (iVar5 == 0) {
                                                            local_64 = CONCAT22(local_64._2_2_,
                                                                                local_26);
                                                            iVar5 = nla_put(iVar3,0x19,2,&local_64);
                                                            if (iVar5 == 0) {
                                                              local_64 = local_24;
                                                              iVar5 = nla_put(iVar3,0x1a,4,&local_64
                                                                             );
                                                              if (iVar5 == 0) {
                                                                local_64 = CONCAT22(local_64._2_2_,
                                                                                    local_20);
                                                                iVar5 = nla_put(iVar3,0x1b,2,
                                                                                &local_64);
                                                                if (iVar5 == 0) {
                                                                  local_64 = local_1c;
                                                                  iVar5 = nla_put(iVar3,0x1c,4,
                                                                                  &local_64);
                                                                  if (iVar5 == 0) {
                                                                    *psVar7 = (short)*(undefined4 *)
                                                                                      (iVar3 + 0x9c)
                                                                              - (short)psVar7;
                                                                    *(int *)(iVar6 + -0x14) =
                                                                         *(int *)(iVar3 + 0x9c) -
                                                                         (iVar6 + -0x14);
                                                                    uVar1 = netlink_unicast(
                                                  ___netdev_alloc_skb,iVar3,param_2[1],0x40);
                                                  return uVar1 & (int)uVar1 >> 0x1f;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        uVar1 = iVar6 - 0x14;
        if (uVar1 != 0) {
          uVar2 = *(uint *)(iVar3 + 0xa8);
          if (uVar1 < uVar2) {
            warn_slowpath_null("include/net/netlink.h",0x216);
            uVar2 = *(uint *)(iVar3 + 0xa8);
          }
          skb_trim(iVar3,uVar1 - uVar2);
        }
      }
      kfree_skb(iVar3);
      return 0xffffff97;
    }
    uVar1 = 0xfffffff4;
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
