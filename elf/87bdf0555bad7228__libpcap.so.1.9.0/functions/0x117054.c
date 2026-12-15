// 功能：功能未能确认；可见对 pcap_nametoaddrinfo、freeaddrinfo 的调用。
// rea decompile_all
// name: FUN_00117054
// address: 0x117054
// body: available
// range: 0x117054-0x11720b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 12cc95dbc0cbd1be4f143b1fe60344805d434de6eaeca97493b7d3053cfb1f55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11707c to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1170f4 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117188 to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1171bc to 0x10f434 FUN_0010f434 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117054(long param_1,long param_2,long param_3,uint param_4,ulong param_5)

{
  uint uVar1;
  uint uVar2;
  addrinfo *__ai;
  addrinfo *paVar3;
  void *pvVar4;
  undefined8 uVar5;
  char *pcVar6;
  sockaddr *psVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  if (param_3 == 0) {
    uVar1 = (uint)param_5 & 0xff;
    __ai = (addrinfo *)pcap_nametoaddrinfo(param_2);
    if (__ai == (addrinfo *)0x0) {
      pcVar6 = "invalid ip6 address %s";
    }
    else {
      paVar3 = __ai->ai_next;
      *(addrinfo **)(param_1 + 0x178) = __ai;
      if (paVar3 == (addrinfo *)0x0) {
        psVar7 = __ai->ai_addr;
        if (0x80 < param_4) {
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"mask length must be <= %u",0x80);
        }
        local_10 = 0;
        local_8 = 0;
        pvVar4 = memset(&local_10,0xff,(ulong)(param_4 >> 3));
        if ((param_4 & 7) != 0) {
          *(char *)((long)pvVar4 + (ulong)(param_4 >> 3)) =
               (char)(0xff << (ulong)(8 - (param_4 & 7) & 0x1f));
        }
        if (((((*(uint *)(psVar7->sa_data + 6) & ((uint)local_10 ^ 0xffffffff)) != 0) ||
             ((*(uint *)(psVar7->sa_data + 10) & (local_10._4_4_ ^ 0xffffffff)) != 0)) ||
            (uVar2._0_2_ = psVar7[1].sa_family, uVar2._2_1_ = psVar7[1].sa_data[0],
            uVar2._3_1_ = psVar7[1].sa_data[1], (uVar2 & ((uint)local_8 ^ 0xffffffff)) != 0)) ||
           ((*(uint *)(psVar7[1].sa_data + 2) & (local_8._4_4_ ^ 0xffffffff)) != 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_0010f434(param_1,"non-network bits set in \"%s/%d\"",param_2,param_4);
        }
        if (uVar1 < 2) {
          if (param_4 == 0x80) goto LAB_001171c0;
          pcVar6 = "Mask syntax for networks only";
        }
        else {
          if (uVar1 == 2) {
LAB_001171c0:
            uVar5 = FUN_00116e88(param_1,psVar7->sa_data + 6,pvVar4,
                                 (param_5 & 0xffffffff) >> 8 & 0xff,
                                 (param_5 & 0xffffffff) >> 0x10 & 0xff,uVar1);
            *(undefined8 *)(param_1 + 0x178) = 0;
            freeaddrinfo(__ai);
            return uVar5;
          }
          pcVar6 = "invalid qualifier against IPv6 address";
        }
                    /* WARNING: Subroutine does not return */
        FUN_0010f434(param_1,pcVar6);
      }
      pcVar6 = "%s resolved to multiple address";
    }
  }
  else {
    pcVar6 = "no mask %s supported";
    param_2 = param_3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0010f434(param_1,pcVar6,param_2);
}

