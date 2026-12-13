// 功能：功能未能确认；可见对 dbgprintf、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_001025cc
// address: 0x1025cc
// body: available
// range: 0x1025cc-0x1027c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 953f0f19321c953773483d81f8db5043aff7343cadf9b0443c298d406a57962d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001025cc(long param_1,char *param_2)

{
  byte bVar1;
  ushort **ppuVar2;
  char *pcVar3;
  size_t sVar4;
  ushort *puVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  timespec local_30;
  timespec local_20;
  long local_10;
  long lStack_8;
  
  if ((*(char *)(param_1 + 0x1c) == '\0') || (param_2[3] != '[')) goto LAB_001025f0;
  if (_Debug != 0) {
    dbgprintf("imklog: kernel timestamp detected, extracting it\n");
  }
  for (uVar9 = 4; bVar1 = param_2[uVar9], bVar1 != 0; uVar9 = (ulong)((int)uVar9 + 1)) {
    ppuVar2 = __ctype_b_loc();
    puVar5 = *ppuVar2;
    if ((puVar5[bVar1] >> 0xd & 1) == 0) {
      lVar11 = 0;
      goto LAB_00102664;
    }
  }
LAB_00102680:
  if (_Debug == 0) goto LAB_001025f0;
  pcVar3 = "no dot --> no kernel timestamp\n";
LAB_00102694:
  dbgprintf(pcVar3);
LAB_001025f0:
  plVar6 = (long *)0x0;
LAB_001025f4:
  Syslog(6,param_2,plVar6);
  return;
LAB_00102664:
  bVar1 = param_2[uVar9];
  if (bVar1 == 0) goto LAB_00102680;
  if ((puVar5[bVar1] >> 0xb & 1) == 0) {
    if (bVar1 == 0x2e) {
      lVar10 = 0;
      uVar8 = (uint)uVar9;
      goto LAB_001026c4;
    }
    goto LAB_00102680;
  }
  uVar9 = (ulong)((uint)uVar9 + 1);
  lVar11 = (ulong)bVar1 + lVar11 * 10 + -0x30;
  goto LAB_00102664;
LAB_001026c4:
  uVar7 = uVar8 + 1;
  bVar1 = param_2[uVar7];
  if (bVar1 == 0) goto LAB_001026e0;
  if ((puVar5[bVar1] >> 0xb & 1) == 0) {
    if (bVar1 == 0x5d) {
      if (_Debug != 0) {
        dbgprintf("kernel timestamp is %ld %ld\n",lVar11,lVar10);
      }
      if (*(char *)(param_1 + 0x1d) == '\0') {
        sVar4 = strlen(param_2);
        memmove(param_2 + 3,param_2 + (uVar8 + 2),(ulong)((int)sVar4 - uVar7));
      }
      clock_gettime(1,&local_30);
      clock_gettime(0,&local_20);
      local_10 = local_20.tv_sec - local_30.tv_sec;
      lStack_8 = (local_20.tv_nsec - local_30.tv_nsec) / 1000;
      if (lStack_8 < 0) {
        local_10 = local_10 + -1;
        lStack_8 = lStack_8 + 1000000;
      }
      lStack_8 = lVar10 + lStack_8;
      if (999999 < lStack_8) {
        lVar11 = lVar11 + 1;
        lStack_8 = lStack_8 + -1000000;
      }
      local_10 = lVar11 + local_10;
      plVar6 = &local_10;
      goto LAB_001025f4;
    }
    goto LAB_001026e0;
  }
  lVar10 = (ulong)bVar1 + lVar10 * 10 + -0x30;
  uVar8 = uVar7;
  goto LAB_001026c4;
LAB_001026e0:
  if (_Debug == 0) goto LAB_001025f0;
  pcVar3 = "no trailing \']\' --> no kernel timestamp\n";
  goto LAB_00102694;
}

