// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、call_rcu_sched、FUN_000149f4、FUN_0001414c、get_wiphy_idx，操作全局量 DAT_0003532c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014b38
// 地址：0x14b38
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void FUN_00014b38(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  undefined1 auStack_54 [8];
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_40;
  undefined1 local_3f;

  memset(auStack_54,0,0x2c);
  puVar2 = cfg80211_rdev_list;
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    do {
      iVar5 = puVar2[0xb];
      puVar2[0xb] = 0;
      if (iVar5 != 0) {
        iVar1 = puVar2[0x84];
        puVar2[0x84] = iVar5;
        if (iVar1 != 0) {
          call_rcu_sched(iVar1,0);
        }
        puVar8 = puVar2 + 0x4f;
        puVar6 = puVar2 + 0x80;
        do {
          puVar7 = puVar6 + 1;
          piVar4 = (int *)*puVar6;
          if ((piVar4 != (int *)0x0) && (piVar4[3] != 0)) {
            uVar3 = 0;
            do {
              FUN_000149f4(puVar8,uVar3 * 0x34 + *piVar4,iVar5);
              uVar3 = uVar3 + 1;
            } while (uVar3 < (uint)piVar4[3]);
          }
          puVar6 = puVar7;
        } while (puVar2 + 0x83 != puVar7);
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0001414c(puVar8);
        }
        local_4c = get_wiphy_idx(puVar8);
        local_40 = *(undefined1 *)(iVar5 + 0xc);
        local_3f = *(undefined1 *)(iVar5 + 0xd);
        local_48 = 2;
        nl80211_common_reg_change_event(0x71,auStack_54);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  mod_delayed_work_on(1,system_power_efficient_wq,&DAT_0003532c,6000);
  return;
}
