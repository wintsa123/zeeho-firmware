// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000204c8、x、FUN_000e3fa2、FUN_000da7ac、strcmp，使用字符串 "[RUNNING]"，并访问全局量 DAT_0015b16d，根据条件分支处理。
// 名称：FUN_000e405c
// 地址：0xe405c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e405c(undefined4 *param_1,byte *param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  char *pcVar5;
  int iVar6;
  undefined *puVar7;
  uint uVar8;
  char *pcVar9;
  size_t __n;
  uint __ifindex;
  undefined4 uVar10;
  char *pcVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 uVar14;
  char local_148 [20];
  char local_134 [99];
  undefined1 local_d1;
  undefined4 local_d0;
  undefined1 auStack_cc [100];
  undefined4 local_68;

  __ifindex = 0;
  local_134[0] = '\0';
  local_148[0] = '\0';
  pcVar2 = local_134;
  puVar12 = param_3;
  iVar3 = param_4;
  do {
    if (((iVar3 < 4) || (uVar8 = (uint)*puVar12, uVar8 < 4)) || (iVar3 < (int)uVar8)) {
      uVar8 = *(uint *)(param_2 + 8);
      pcVar9 = "";
      puVar7 = &DAT_0015b16d;
      pcVar2 = "[RUNNING]";
      if ((uVar8 & 1) == 0) {
        puVar7 = &DAT_00157976;
      }
      uVar13 = (uint)*param_2;
      if ((uVar8 & 0x40) == 0) {
        pcVar2 = "";
      }
      pcVar11 = "[LOWER_UP]";
      if ((uVar8 & 0x10000) == 0) {
        pcVar11 = "";
      }
      local_d1 = 0;
      if ((uVar8 & 0x20000) != 0) {
        pcVar9 = "[DORMANT]";
      }
      FUN_000204c8(2,"RTM_DELLINK: ifi_index=%d ifname=%s%s ifi_family=%d ifi_flags=0x%x (%s%s%s%s)"
                   ,*(undefined4 *)(param_2 + 4),local_148,local_134,uVar13,uVar8,puVar7,pcVar2,
                   pcVar11,pcVar9);
      uVar14 = 0;
      iVar3 = FUN_000e3fa2(param_1,*(undefined4 *)(param_2 + 4),param_3,param_4,0);
      if ((*param_2 == 7) && (__ifindex != 0)) {
        if (iVar3 == 0) {
          return;
        }
        pcVar5 = if_indextoname(__ifindex,(char *)&local_d0);
        if (pcVar5 == (char *)0x0) {
          FUN_000204c8(2,"nl80211: Could not find bridge ifname for ifindex %u",__ifindex);
        }
        else {
          FUN_000204c8(2,"nl80211: Remove ifindex %u for bridge %s",__ifindex,&local_d0,uVar14,
                       uVar13,uVar8,puVar7,pcVar2,pcVar11,pcVar9);
        }
        FUN_000da7ac(iVar3,__ifindex,*(undefined4 *)(param_2 + 4));
        if (*param_2 == 7) {
          return;
        }
      }
      uVar10 = *(undefined4 *)(param_2 + 4);
      if ((iVar3 == 0) ||
         (iVar6 = strcmp((char *)(*(int *)(iVar3 + 0x31c) + 0x18),local_148), iVar6 != 0)) {
        FUN_000204c8(2,"RTM_DELLINK: Interface \'%s\' removed",local_148);
      }
      else {
        if (*(int *)(iVar3 + 0x48) != 0) {
          FUN_000204c8(2,"nl80211: if_removed already set - ignore RTM_DELLINK event for %s",
                       local_148,*(int *)(iVar3 + 0x48),uVar14,uVar13,uVar8,puVar7,pcVar2,pcVar11,
                       pcVar9);
          return;
        }
        FUN_000204c8(2,"RTM_DELLINK: Interface \'%s\' removed - mark if_removed=1",local_148,0,
                     uVar14,uVar13,uVar8,puVar7,pcVar2,pcVar11,pcVar9);
        *(undefined4 *)(iVar3 + 0x48) = 1;
      }
      memset(auStack_cc,0,0xa4);
      local_d0 = uVar10;
      FUN_000252c2(auStack_cc,local_148,100);
      local_68 = 1;
      if (iVar3 == 0) {
        FUN_000d3cf0(*param_1,5,&local_d0);
      }
      else {
        FUN_000d2318(*(undefined4 *)(iVar3 + 0x40));
      }
      return;
    }
    uVar1 = puVar12[1];
    if (uVar1 == 0x10) {
      uVar8 = nla_get_u32(puVar12);
      pcVar9 = " operstate=%u";
LAB_000e4162:
      iVar6 = snprintf(pcVar2,(size_t)(local_134 + (100 - (int)pcVar2)),pcVar9,uVar8);
      pcVar2 = pcVar2 + iVar6;
    }
    else if (uVar1 < 0x11) {
      if (uVar1 == 3) {
        __n = uVar8 - 4;
        if (__n < 0x11) {
          pvVar4 = memcpy(local_148,puVar12 + 2,__n);
          *(undefined1 *)((int)pvVar4 + __n) = 0;
        }
      }
      else if (uVar1 == 10) {
        uVar8 = nla_get_u32(puVar12);
        pcVar9 = " master=%u";
        __ifindex = uVar8;
        goto LAB_000e4162;
      }
    }
    else if (uVar1 == 0x11) {
      uVar8 = nla_get_u32(puVar12);
      pcVar9 = " linkmode=%u";
      goto LAB_000e4162;
    }
    uVar8 = *puVar12 + 3 & 0xfffffffc;
    iVar3 = iVar3 - uVar8;
    puVar12 = (ushort *)((int)puVar12 + uVar8);
  } while( true );
}
