// 功能：功能未能确认；函数体调用了 FUN_004154f0、FUN_0048d038。
// rea decompile_all
// name: FUN_0046e168
// address: 0x46e168
// body: available
// range: 0x46e168-0x46e293 inclusive
// range: 0x46e298-0x46e313 inclusive
// range: 0x46e318-0x46e323 inclusive
// range: 0x46e328-0x46e357 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x46e354 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0046e168(long param_1,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined1 auStack_98 [152];
  
  if (DAT_00526cf4 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("file_fd >= 0","../login/utmp_file.c",0x159,"getutline_r_file");
  }
  if (DAT_00528bb0 == -1) {
    *param_3 = 0;
    uVar4 = 0xffffffffffffffff;
  }
  else {
    iVar2 = FUN_0048d038(0);
    local_a8 = 0;
    local_130 = &DAT_0046dda8;
    local_128 = 0;
    uStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    FUN_00419a78(0xe,&local_130,auStack_98);
    FUN_0048d038(10);
    local_150 = 0;
    uStack_148 = 0;
    local_140 = 0;
    uStack_138 = 0;
    iVar3 = FUN_0045eed0(DAT_00526cf4,7,&local_150);
    if (iVar3 < 0) {
      *param_3 = 0;
    }
    else {
      do {
        iVar3 = FUN_00402410(DAT_00526cf4,&DAT_00528bb8,400);
        if (iVar3 != 400) {
          lVar1 = tpidr_el0;
          DAT_00528bb0 = -1;
          *(undefined4 *)((undefined *)0x80 + lVar1) = 3;
          *param_3 = 0;
          goto LAB_0046e2b8;
        }
        DAT_00528bb0 = DAT_00528bb0 + 400;
      } while ((1 < (ushort)(DAT_00528bb8 - 6U)) ||
              (iVar3 = FUN_0040141c(param_1 + 8,&DAT_00528bc0,0x20), iVar3 != 0));
      FUN_00401d00(param_2,&DAT_00528bb8,400);
      *param_3 = param_2;
LAB_0046e2b8:
      local_150 = CONCAT62(local_150._2_6_,2);
      FUN_0045eed0(DAT_00526cf4,7,&local_150);
    }
    FUN_0048d038(0);
    FUN_00419a78(0xe,auStack_98,0);
    if (iVar2 != 0) {
      FUN_0048d038(iVar2);
    }
    uVar4 = (ulong)-(uint)(*param_3 == 0);
  }
  return uVar4;
}

