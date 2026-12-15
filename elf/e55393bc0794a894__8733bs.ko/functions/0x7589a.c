// 功能：实现 rtw_get_ap_info：查询、读取或获取所需数据；调用 printk、ATOMIC_READ、rtw_msleep_os、arm_copy_from_user、rtw_end_of_queue_search，使用字符串 "%s%sRTW: +rtw_get_aplist_info "，并访问全局量 LAB_000759e6，根据条件分支处理。
// 名称：rtw_get_ap_info
// 地址：0x7589a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_get_ap_info(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  byte abStack_4a [32];
  byte local_2a [4];
  byte local_26;
  byte local_25;
  int local_24;

  iVar5 = *(int *)(param_1 + 0x480);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: +rtw_get_aplist_info\n",&_LC2,&_LC2);
  }
  iVar1 = ATOMIC_READ(*(int *)(iVar5 + 0x14) + 8);
  if (iVar1 != 1 && param_3 != (uint *)0x0) {
    iVar1 = 0x65;
    do {
      if ((*(uint *)(iVar5 + 0x18) & 0x880) == 0) break;
      rtw_msleep_os(0x1e);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    *(undefined2 *)((int)param_3 + 6) = 0;
    if (0x1f < (ushort)param_3[1]) {
      uVar3 = *param_3;
      uVar4 = *(uint *)(((uint)&local_68 & 0xffffe000) + 8);
      if (uVar3 < 0xffffffe0 && uVar3 + 0x20 <= uVar4) {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        iVar1 = arm_copy_from_user(abStack_4a,uVar3,0x20);
        if (iVar1 == 0) {
          *(int *)(((uint)&local_68 & 0xffffe000) + 4) =
               *(int *)(((uint)&local_68 & 0xffffe000) + 4) + 0x200;
          puVar6 = *(undefined4 **)(iVar5 + 0x60);
          do {
            iVar1 = rtw_end_of_queue_search(iVar5 + 0x60,puVar6);
            if (iVar1 == 1) {
LAB_000759e6:
              __local_bh_enable_ip(0x759e6,0x200);
              if ((ushort)param_3[1] < 0x22) {
                return 0;
              }
              iVar5 = *param_3 + 0x20;
              uVar3 = *(uint *)(((uint)&local_68 & 0xffffe000) + 8);
              if (iVar5 != -1 && *param_3 + 0x21 <= uVar3) {
                uVar3 = 0;
              }
              if (uVar3 != 0) {
                return 0xffffffea;
              }
              iVar5 = arm_copy_to_user(iVar5,(int)param_3 + 6,1);
              if (iVar5 == 0) {
                return 0;
              }
              return 0xffffffea;
            }
            iVar1 = hwaddr_aton_i(abStack_4a,local_2a);
            if (iVar1 != 0) {
              if (3 < rtw_drv_log_level) {
                printk("%s%sRTW: Invalid BSSID \'%s\'.\n",&_LC2,&_LC2,abStack_4a);
              }
              __local_bh_enable_ip(0x75984,0x200);
              return 0xffffffea;
            }
            iVar1 = _rtw_memcmp(local_2a,(int)puVar6 + 0x6d,6);
            if (iVar1 == 1) {
              if (3 < rtw_drv_log_level) {
                local_58 = (uint)local_25;
                local_5c = (uint)local_26;
                local_60 = (uint)local_2a[3];
                local_64 = (uint)local_2a[2];
                local_68 = (uint)local_2a[1];
                printk("%s%sRTW: BSSID:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,local_2a[0]);
              }
              iVar1 = rtw_get_wpa_ie((int)puVar6 + 0x101,&local_24,
                                     *(int *)((int)puVar6 + 0xf1) + -0xc);
              if ((iVar1 != 0) && (local_24 != 0)) {
                *(undefined2 *)((int)param_3 + 6) = 1;
                goto LAB_000759e6;
              }
              iVar1 = rtw_get_wpa2_ie((int)puVar6 + 0x101,&local_24,
                                      *(int *)((int)puVar6 + 0xf1) + -0xc);
              if ((iVar1 != 0) && (local_24 != 0)) {
                *(undefined2 *)((int)param_3 + 6) = 2;
                goto LAB_000759e6;
              }
            }
            puVar6 = (undefined4 *)*puVar6;
          } while( true );
        }
        pbVar2 = local_2a + -iVar1;
      }
      else {
        pbVar2 = abStack_4a;
        iVar1 = 0x20;
      }
      __memzero(pbVar2,iVar1);
    }
  }
  return 0xffffffea;
}
