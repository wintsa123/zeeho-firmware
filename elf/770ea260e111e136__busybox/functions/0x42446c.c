// 功能：功能未能确认；可见对 fnmatch、memcpy 的调用。
// rea decompile_all
// name: FUN_0042446c
// address: 0x42446c
// body: available
// range: 0x42446c-0x424917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042446c(undefined8 param_1,uint *param_2)

{
  ushort *__s1;
  uint param1;
  byte bVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  size_t sVar5;
  undefined1 auStack_c8 [8];
  ushort *local_c0;
  ushort *local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  if (1 < (ushort)((short)param_2[1] - 0x14U)) {
    return 0;
  }
  if ((int)(*param_2 - 0x18) < 0) {
    FUN_00408420("wrong nlmsg len %d",*param_2 - 0x18);
    return 0xffffffff;
  }
  if ((DAT_004be070 != 0) && ((short)param_2[1] != 0x14)) {
    return 0;
  }
  FUN_00429c8c(auStack_c8,8,param_2 + 6);
  if (local_b8 == (ushort *)0x0) {
    local_b8 = local_c0;
  }
  if (local_c0 == (ushort *)0x0) {
    local_c0 = local_b8;
  }
  if ((DAT_004be098 != 0) && (DAT_004be098 != param_2[5])) {
    return 0;
  }
  if (((*(byte *)((long)param_2 + 0x13) ^ _DAT_004be080) & _DAT_004be084) != 0) {
    return 0;
  }
  if (((*(byte *)((long)param_2 + 0x12) ^ (uint)DAT_004be088) & DAT_004be088._4_4_) != 0) {
    return 0;
  }
  if (DAT_004be068 != (char *)0x0) {
    if (local_b0 == 0) {
      pcVar4 = (char *)FUN_0042a050(param_2[5]);
    }
    else {
      pcVar4 = (char *)(local_b0 + 4);
    }
    iVar2 = fnmatch(DAT_004be068,pcVar4,0);
    if (iVar2 != 0) {
      return 0;
    }
  }
  if (((char)DAT_004be0b0 != '\0') && (local_b8 != (ushort *)0x0)) {
    uStack_78 = 0;
    local_80 = (ulong)(byte)param_2[4];
    local_70 = 0;
    memcpy((void *)((long)&local_80 + 4),local_b8 + 2,(ulong)*local_b8 - 4);
    iVar2 = FUN_0042af08(&local_80,&DAT_004be0b0,(long)DAT_004be0b0._2_2_);
    if (iVar2 != 0) {
      return 0;
    }
  }
  if (DAT_004be070 != 0) {
    if ((_DAT_004be094 < (DAT_004be090 + 3U & 0xfffffffc) + *param_2) &&
       (iVar2 = FUN_0042442c(), iVar2 != 0)) {
      return 0xffffffff;
    }
    pvVar3 = memcpy((void *)(DAT_004be070 + ((ulong)(DAT_004be090 + 3) & 0xfffffffc)),param_2,
                    (ulong)*param_2);
    *(undefined4 *)((long)pvVar3 + 4) = 0x10015;
    iVar2 = *(int *)(DAT_004be078 + 0x1c) + 1;
    *(int *)(DAT_004be078 + 0x1c) = iVar2;
    *(int *)((long)pvVar3 + 8) = iVar2;
    DAT_004be090 = ((int)pvVar3 + *param_2) - (int)DAT_004be070;
    DAT_004be0ac = 1;
    return 0;
  }
  if ((short)param_2[1] == 0x15) {
    printf("Deleted ");
  }
  if (_DAT_004be0a4 != 0) {
    param1 = param_2[5];
    pcVar4 = (char *)FUN_0042a050(param1);
    printf("%u: %s",param1,pcVar4);
  }
  bVar1 = (byte)param_2[4];
  if (bVar1 == 2) {
    pcVar4 = "    inet ";
LAB_004246dc:
    printf(pcVar4);
  }
  else {
    if (bVar1 == 10) {
      pcVar4 = "    inet6 ";
      goto LAB_004246dc;
    }
    printf("    family %d ",(uint)bVar1);
  }
  if (local_b8 != (ushort *)0x0) {
    pcVar4 = (char *)FUN_0042af8c((char)param_2[4],local_b8 + 2);
    fputs_unlocked(pcVar4,stdout);
    if (local_c0 != (ushort *)0x0) {
      __s1 = local_c0 + 2;
      iVar2 = memcmp(__s1,local_b8 + 2,4);
      if (iVar2 != 0) {
        pcVar4 = (char *)FUN_0042af8c((char)param_2[4],__s1);
        printf(" peer %s/%d ",pcVar4,(uint)*(byte *)((long)param_2 + 0x11));
        goto LAB_00424734;
      }
    }
    printf("/%d ",(ulong)*(byte *)((long)param_2 + 0x11));
  }
LAB_00424734:
  if (local_a8 != 0) {
    pcVar4 = (char *)FUN_0042af8c((char)param_2[4],local_a8 + 4);
    printf("brd %s ",pcVar4);
  }
  if (local_a0 != 0) {
    pcVar4 = (char *)FUN_0042af8c((char)param_2[4],local_a0 + 4);
    printf("any %s ",pcVar4);
  }
  pcVar4 = (char *)FUN_0042a594(*(undefined1 *)((long)param_2 + 0x13));
  printf("scope %s ",pcVar4);
  if ((*(byte *)((long)param_2 + 0x12) & 1) != 0) {
    *(byte *)((long)param_2 + 0x12) = *(byte *)((long)param_2 + 0x12) & 0xfe;
    printf("secondary ");
  }
  if ((*(byte *)((long)param_2 + 0x12) >> 6 & 1) != 0) {
    *(byte *)((long)param_2 + 0x12) = *(byte *)((long)param_2 + 0x12) & 0xbf;
    printf("tentative ");
  }
  if ((*(byte *)((long)param_2 + 0x12) >> 5 & 1) != 0) {
    *(byte *)((long)param_2 + 0x12) = *(byte *)((long)param_2 + 0x12) & 0xdf;
    printf("deprecated ");
  }
  if ((char)*(byte *)((long)param_2 + 0x12) < '\0') {
    *(byte *)((long)param_2 + 0x12) = *(byte *)((long)param_2 + 0x12) & 0x7f;
  }
  else {
    printf("dynamic ");
  }
  if (*(byte *)((long)param_2 + 0x12) != 0) {
    printf("flags %02x ",(uint)*(byte *)((long)param_2 + 0x12));
  }
  if (local_b0 != 0) {
    fputs_unlocked((char *)(local_b0 + 4),stdout);
  }
  if (local_98 != 0) {
    putchar_unlocked((uint)DAT_004be480);
    if (*(int *)(local_98 + 8) == -1) {
      strcpy((char *)&local_80,"valid_lft forever");
    }
    else {
      sprintf((char *)&local_80,"valid_lft %dsec",*(int *)(local_98 + 8));
    }
    sVar5 = strlen((char *)&local_80);
    if (*(int *)(local_98 + 4) == -1) {
      strcpy((char *)((long)&local_80 + sVar5)," preferred_lft forever");
    }
    else {
      sprintf((char *)((long)&local_80 + sVar5)," preferred_lft %dsec",*(int *)(local_98 + 4));
    }
    printf("       %s",&local_80);
  }
  putchar_unlocked(10);
  return 0;
}

