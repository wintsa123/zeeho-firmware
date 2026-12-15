// 功能：实现 proc_set_tx_sa_query：查询、读取或获取所需数据；调用 printk、arm_copy_from_user、sscanf、__memzero、get_my_bssid，使用字符串 "%s%sRTW: argument size is more than 2 "，并访问全局量 LAB_000211ac，根据条件分支处理。
// 名称：proc_set_tx_sa_query
// 地址：0x2114a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint proc_set_tx_sa_query
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  byte *pbVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  undefined *local_108;
  char *local_104;
  uint local_fc;
  byte local_f8 [192];
  char acStack_38 [16];
  char acStack_28 [4];

  iVar16 = *(int *)(param_5 + 0x480);
  iVar17 = *(int *)(iVar16 + 0x14);
  local_110 = param_3;
  if (2 < param_3) {
    if (rtw_drv_log_level < 4) {
      return 0xfffffff2;
    }
    printk("%s%sRTW: argument size is more than 2\n",&_LC1,&_LC1);
    return 0xfffffff2;
  }
  if (param_2 != 0) {
    uVar10 = *(uint *)(((uint)&local_128 & 0xffffe000) + 8);
    if (param_2 < 0xfffffff0 && param_2 + 0x10 <= uVar10) {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      iVar6 = arm_copy_from_user(acStack_38,param_2,0x10);
      if (iVar6 == 0) {
        iVar6 = sscanf(acStack_38,"%x",&local_fc);
        if (iVar6 != 1) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: invalid read_reg parameter!\n",&_LC1,&_LC1);
          }
          return local_110;
        }
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: 0: set sa query request , key_type=%d\n",&_LC1,&_LC1,local_fc);
        }
        goto LAB_000211ac;
      }
      pcVar7 = acStack_28 + -iVar6;
    }
    else {
      pcVar7 = acStack_38;
      iVar6 = 0x10;
    }
    __memzero(pcVar7,iVar6);
  }
LAB_000211ac:
  if ((*(uint *)(iVar16 + 0x18) & 9) == 9) {
    if (*(char *)(iVar16 + 0x1e51) == '\x01') {
      if (3 < rtw_drv_log_level) {
        iVar6 = iVar16 + 0xb86;
        puVar8 = (undefined1 *)get_my_bssid(iVar6);
        uVar1 = *puVar8;
        iVar17 = get_my_bssid(iVar6);
        bVar2 = *(byte *)(iVar17 + 1);
        iVar17 = get_my_bssid(iVar6);
        bVar3 = *(byte *)(iVar17 + 2);
        iVar17 = get_my_bssid(iVar6);
        bVar4 = *(byte *)(iVar17 + 3);
        iVar17 = get_my_bssid(iVar6);
        bVar5 = *(byte *)(iVar17 + 4);
        iVar17 = get_my_bssid(iVar6);
        local_118 = (uint)*(byte *)(iVar17 + 5);
        local_128 = (uint)bVar2;
        local_124 = (uint)bVar3;
        local_120 = (uint)bVar4;
        local_11c = (uint)bVar5;
        printk("%s%sRTW: STA:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC1,&_LC1,uVar1);
      }
      uVar9 = get_my_bssid(iVar16 + 0xb86);
      local_128 = local_fc & 0xff;
      issue_action_SA_Query(iVar16,uVar9,0);
    }
  }
  else if (((*(uint *)(iVar16 + 0x18) & 0x10) != 0) && (*(char *)(iVar16 + 0x1e51) == '\x01')) {
    *(int *)(((uint)&local_128 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_128 & 0xffffe000) + 4) + 0x200;
    piVar14 = (int *)(iVar16 + 0x13c8);
    do {
      piVar11 = (int *)*piVar14;
      while (iVar6 = rtw_end_of_queue_search(piVar14,piVar11), iVar6 == 0) {
        iVar6 = *piVar11;
        _rtw_memcpy(local_f8 + (uint)*(byte *)(piVar11 + 6) * 6,(int)piVar11 + 0x19,6);
        piVar11 = (int *)iVar6;
      }
      piVar14 = piVar14 + 2;
    } while (piVar14 != (int *)(iVar16 + 0x14c8));
    __local_bh_enable_ip(0x21348,0x200);
    if (*(char *)(iVar17 + 0x140) != '\0') {
      pbVar13 = local_f8;
      uVar10 = 1;
      local_108 = &_LC1;
      local_104 = "%s%sRTW: STA[%u]:%02x:%02x:%02x:%02x:%02x:%02x\n";
      do {
        uVar12 = uVar10 & 0xff;
        uVar15 = uVar12 - 1 & 0xff;
        iVar6 = rtw_macid_is_used(iVar17 + 0x140,uVar15);
        if ((iVar6 != 0) && (iVar6 = rtw_macid_is_bmc(iVar17 + 0x140,uVar15), iVar6 == 0)) {
          uVar9 = get_my_bssid(iVar16 + 0xb86);
          local_10c = uVar10 - 1;
          iVar6 = _rtw_memcmp(uVar9,pbVar13,6);
          if ((iVar6 == 0) && ((*pbVar13 & 1) == 0)) {
            local_128 = local_fc & 0xff;
            issue_action_SA_Query(iVar16,pbVar13,0);
            if (3 < rtw_drv_log_level) {
              local_114 = (uint)pbVar13[5];
              local_118 = (uint)pbVar13[4];
              local_11c = (uint)pbVar13[3];
              local_120 = (uint)pbVar13[2];
              local_124 = (uint)pbVar13[1];
              local_128 = (uint)*pbVar13;
              printk(local_104,local_108,local_108,local_10c);
            }
          }
        }
        uVar10 = uVar10 + 1;
        pbVar13 = pbVar13 + 6;
      } while (uVar12 < 0x20 && uVar12 < *(byte *)(iVar17 + 0x140));
    }
  }
  return local_110;
}
