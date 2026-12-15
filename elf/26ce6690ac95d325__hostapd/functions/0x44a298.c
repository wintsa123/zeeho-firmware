// 功能：功能未能确认；可见对 memcpy、__errno_location 的调用。
// rea decompile_all
// name: FUN_0044a298
// address: 0x44a298
// body: available
// range: 0x44a298-0x44a4e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0044a298(long *param_1,undefined4 *param_2,void *param_3,size_t param_4,int param_5,
                  undefined4 *param_6,ulong param_7)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  ushort *__ptr;
  ushort *puVar7;
  ushort uVar8;
  sockaddr local_18;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  if ((*(ushort *)(*param_1 + 0x300) & 0x108) == 0x100) {
    lVar1 = 0x22;
    if ((param_7 & 2) == 0) {
      lVar1 = 0x20;
    }
    lVar1 = lVar1 + param_4;
    __ptr = (ushort *)FUN_00429770(lVar1);
    if (__ptr != (ushort *)0x0) {
      uVar8 = 0x208;
      if (param_5 != 0) {
        uVar8 = 0x4208;
      }
      if ((param_7 & 2) != 0) {
        uVar8 = uVar8 | 0x80;
      }
      *__ptr = uVar8;
      *(undefined4 *)(__ptr + 2) = *param_2;
      *(undefined4 *)(__ptr + 3) = *(undefined4 *)((long)param_2 + 2);
      *(undefined4 *)(__ptr + 5) = *param_6;
      *(undefined4 *)(__ptr + 6) = *(undefined4 *)((long)param_6 + 2);
      *(undefined4 *)(__ptr + 8) = *param_6;
      *(undefined4 *)(__ptr + 9) = *(undefined4 *)((long)param_6 + 2);
      if ((param_7 & 2) == 0) {
        puVar7 = __ptr + 0xc;
      }
      else {
        __ptr[0xc] = 7;
        puVar7 = __ptr + 0xd;
      }
      puVar7[0] = 0xaaaa;
      puVar7[1] = 3;
      puVar7[1] = 3;
      puVar7[2] = 0;
      puVar7[3] = 0x8e88;
      memcpy(puVar7 + 4,param_3,param_4);
      uVar3 = FUN_00449934(param_1,__ptr,lVar1,param_5,0,0,0,0,0,0,0);
      if ((int)uVar3 < 0) {
        piVar5 = __errno_location();
        iVar2 = *piVar5;
        pcVar6 = strerror(iVar2);
        FUN_00427ff0(5,"i802_send_eapol - packet len: %lu - failed: %d (%s)",lVar1,iVar2,pcVar6);
      }
      free(__ptr);
      return (ulong)uVar3;
    }
    FUN_00427ff0(3,"nl80211: Failed to allocate EAPOL buffer(len=%lu)",lVar1);
  }
  else {
    iVar2 = *(int *)(*param_1 + 0x3e0);
    if (-1 < iVar2) {
      local_18.sa_data._2_4_ = *(undefined4 *)(param_1 + 2);
      local_18.sa_family = 0x11;
      local_18.sa_data[0] = -0x78;
      local_18.sa_data[1] = -0x72;
      local_18.sa_data[6] = '\0';
      local_18.sa_data[7] = '\0';
      local_18.sa_data[8] = '\0';
      local_18.sa_data[9] = '\x06';
      local_18.sa_data._10_2_ = SUB42(*param_2,0);
      uStack_6 = 0;
      local_18.sa_data._12_2_ = SUB42(*(undefined4 *)((long)param_2 + 2),0);
      uStack_8 = (undefined2)((uint)*(undefined4 *)((long)param_2 + 2) >> 0x10);
      uVar4 = sendto(iVar2,param_3,param_4,0,&local_18,0x14);
      if ((int)uVar4 < 0) {
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        FUN_00427ff0(5,"nl80211: EAPOL TX: %s",pcVar6);
        return uVar4 & 0xffffffff;
      }
      return uVar4 & 0xffffffff;
    }
    FUN_00427ff0(2,"nl80211: No socket to send EAPOL");
  }
  return 0xffffffff;
}

