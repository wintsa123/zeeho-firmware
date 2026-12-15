// 功能：实现 proc_set_tx_deauth：设置、写入或发送数据；调用 printk、arm_copy_from_user、sscanf、__memzero、get_my_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB_000214e0，根据条件分支处理。
// 名称：proc_set_tx_deauth
// 地址：0x21468
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tx_deauth(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  byte bVar12;
  int iVar13;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  int local_11c;
  int local_118;
  int local_114;
  uint local_110;
  int local_10c;
  uint local_104;
  undefined4 local_fe;
  undefined2 local_fa;
  byte local_f8 [192];
  char acStack_38 [16];
  char acStack_28 [4];

  iVar9 = *(int *)(param_5 + 0x480);
  iVar13 = *(int *)(iVar9 + 0x14);
  local_fe = 0xffffffff;
  local_fa = 0xffff;
  local_120 = param_3;
  if (2 < param_3) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is more than 2\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar5 = *(uint *)(((uint)&local_138 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      iVar2 = arm_copy_from_user(acStack_38,param_2,0x10);
      if (iVar2 == 0) {
        iVar2 = sscanf(acStack_38,"%x",&local_104);
        if (iVar2 != 1) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid read_reg parameter!\n",&_LC1,&_LC1);
          }
          return local_120;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: key_type=%d\n",&_LC1,&_LC1,local_104);
        }
        goto LAB_000214e0;
      }
      pcVar3 = acStack_28 + -iVar2;
    }
    else {
      pcVar3 = acStack_38;
      iVar2 = 0x10;
    }
    __memzero(pcVar3,iVar2);
  }
LAB_000214e0:
  if (local_104 < 5) {
    if ((*(uint *)(iVar9 + 0x18) & 9) == 9) {
      if (local_104 == 3) {
        return local_120;
      }
      uVar4 = get_my_bssid(iVar9 + 0xb86);
      issue_deauth_11w(iVar9,uVar4,0,local_104 & 0xff);
    }
    else if ((*(uint *)(iVar9 + 0x18) & 0x10) != 0) {
      if (local_104 == 3) {
        issue_deauth_11w(iVar9,&local_fe,0);
      }
      *(int *)(((uint)&local_138 & 0xffffe000) + 4) =
           *(int *)(((uint)&local_138 & 0xffffe000) + 4) + 0x200;
      piVar11 = (int *)(iVar9 + 0x13c8);
      do {
        piVar6 = (int *)*piVar11;
        while (iVar2 = rtw_end_of_queue_search(piVar11,piVar6), iVar2 == 0) {
          iVar2 = *piVar6;
          _rtw_memcpy(local_f8 + (uint)*(byte *)(piVar6 + 6) * 6,(int)piVar6 + 0x19,6);
          piVar6 = (int *)iVar2;
        }
        piVar11 = piVar11 + 2;
      } while (piVar11 != (int *)(iVar9 + 0x14c8));
      __local_bh_enable_ip(0x21612,0x200);
      bVar12 = 0;
      if (*(char *)(iVar13 + 0x140) != '\0') {
        local_11c = iVar9 + 0x13b8;
        pbVar8 = local_f8;
        uVar5 = 1;
        bVar12 = 0;
        local_110 = (uint)&local_138 & 0xffffe000;
        do {
          uVar7 = uVar5 & 0xff;
          uVar10 = uVar7 - 1 & 0xff;
          iVar2 = rtw_macid_is_used(iVar13 + 0x140,uVar10);
          if ((iVar2 != 0) && (iVar2 = rtw_macid_is_bmc(iVar13 + 0x140,uVar10), iVar2 == 0)) {
            uVar4 = get_my_bssid(iVar9 + 0xb86);
            local_118 = uVar5 - 1;
            iVar2 = _rtw_memcmp(uVar4,pbVar8,6);
            if (iVar2 == 0) {
              if (local_104 != 3) {
                issue_deauth_11w(iVar9,pbVar8,0,local_104 & 0xff);
              }
              local_114 = rtw_get_stainfo(local_11c,pbVar8);
              if ((local_114 != 0) && (1 < local_104 - 1)) {
                *(int *)(local_110 + 4) = *(int *)(local_110 + 4) + 0x200;
                local_10c = local_114 + 0xbe4;
                iVar2 = rtw_is_list_empty(local_10c);
                if (iVar2 == 0) {
                  piVar11 = *(int **)(local_114 + 0xbe8);
                  iVar2 = *(int *)(local_114 + 0xbe4);
                  *(int **)(iVar2 + 4) = piVar11;
                  *piVar11 = iVar2;
                  *(int *)(local_114 + 0xbe4) = local_10c;
                  *(int *)(local_114 + 0xbe8) = local_10c;
                  *(char *)(iVar9 + 0x14f8) = *(char *)(iVar9 + 0x14f8) + -1;
                  local_138 = 1;
                  bVar1 = ap_free_sta(iVar9,local_114,0,2);
                  bVar12 = bVar1 | bVar12;
                }
                __local_bh_enable_ip(0x21658,0x200);
              }
              if (3 < rtw_drv_log_level) {
                local_124 = (uint)pbVar8[5];
                local_128 = (uint)pbVar8[4];
                local_12c = (uint)pbVar8[3];
                local_130 = (uint)pbVar8[2];
                local_134 = (uint)pbVar8[1];
                local_138 = (uint)*pbVar8;
                printk("%s%sRTW: STA[%u]:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,local_118);
              }
            }
          }
          uVar5 = uVar5 + 1;
          pbVar8 = pbVar8 + 6;
        } while (uVar7 < 0x20 && uVar7 < *(byte *)(iVar13 + 0x140));
      }
      associated_clients_update(iVar9,bVar12,0x3f);
    }
  }
  return local_120;
}
