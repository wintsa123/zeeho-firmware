// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0044fa40
// address: 0x44fa40
// body: available
// range: 0x44fa40-0x44fc2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x44fa78 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x44fad0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044fa40(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint local_124;
  ushort local_120 [2];
  ushort local_11c;
  char local_11a;
  char local_119;
  uint local_118;
  char local_108;
  undefined1 auStack_107 [263];
  
  FUN_00484290(0,local_120,9);
  iVar3 = memcmp(local_120,&DAT_004a7a4b,9);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004083a8("bad magic number");
  }
  DAT_004be068 = 1;
  FUN_0044f788(local_120,0x19);
  if (0x93f < (ushort)(local_120[0] >> 8 | local_120[0] << 8)) {
    uVar2 = local_11c >> 8 | local_11c << 8;
    if (0x1010 < uVar2) {
LAB_0044fac4:
      uVar5 = 0x10;
      goto LAB_0044fac8;
    }
    if (0x93f < uVar2) {
      if (local_11a == '\0') {
        uVar5 = 0xe;
        goto LAB_0044fac8;
      }
      if (local_11a == '\x01') {
        if (local_119 == '\0') {
          local_119 = '\x03';
        }
      }
      else if (local_11a == '\x02') {
        if (local_119 == '\0') {
          local_119 = '\x01';
        }
      }
      else {
        if (local_11a != '\x03') {
          uVar5 = 0xffffffff;
          goto LAB_0044fac8;
        }
        if (local_119 == '\0') {
          local_119 = '\t';
        }
      }
      if (8 < (byte)(local_119 - 1U)) {
        uVar5 = 0xf;
        goto LAB_0044fac8;
      }
      uVar1 = (local_118 & 0xff00ff) << 8;
      uVar6 = (local_118 & 0xff00ff00) >> 8 | uVar1;
      local_118 = uVar6 >> 0x10 | uVar6 << 0x10;
      if ((uVar1 & 0x8000000) != 0) goto LAB_0044fac4;
      if ((local_118 & 0xfc000) != 0) {
        uVar5 = 0xfffffff3;
        goto LAB_0044fac8;
      }
      if (local_108 != '\0') {
        FUN_0044f788(auStack_107);
      }
      iVar3 = DAT_004be068._4_4_;
      if ((local_118 & 0x1000) == 0) {
        iVar3 = (int)DAT_004be068;
      }
      iVar4 = FUN_0044f700();
      if (iVar4 != iVar3) {
        uVar5 = 2;
        goto LAB_0044fac8;
      }
      if ((local_118 >> 6 & 1) == 0) {
LAB_0044fc1c:
        FUN_0044f7bc(local_118);
        return;
      }
      DAT_004be068 = 1;
      FUN_0044f788(&local_124,4);
      uVar1 = (local_124 & 0xff00ff00) >> 8 | (local_124 & 0xff00ff) << 8;
      for (uVar6 = 0; uVar6 != (uVar1 >> 0x10 | uVar1 << 0x10); uVar6 = uVar6 + 1) {
        FUN_0044f788(&local_124,1);
      }
      iVar3 = DAT_004be068._4_4_;
      if ((local_118 & 0x1000) == 0) {
        iVar3 = (int)DAT_004be068;
      }
      iVar4 = FUN_0044f700();
      if (iVar4 == iVar3) goto LAB_0044fc1c;
    }
  }
  uVar5 = 3;
LAB_0044fac8:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8("header_error %d",uVar5);
}

