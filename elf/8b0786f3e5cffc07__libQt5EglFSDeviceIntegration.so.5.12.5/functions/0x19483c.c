// 功能：功能未能确认；可见将 8 写入 param_2 偏移 9 处的操作。
// rea decompile_all
// name: FUN_0019483c
// address: 0x19483c
// body: available
// range: 0x19483c-0x194a53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x194890 to 0x18d1b0 FUN_0018d1b0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019483c(long param_1,uint *param_2)

{
  ulong uVar1;
  uint uVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  long lVar6;
  
  uVar2 = *(uint *)(param_1 + 0x1a4);
  if ((uVar2 >> 0xc & 1) != 0) {
    if (*(byte *)((long)param_2 + 0x25) == 3) {
      uVar5 = 6;
      if (*(short *)(param_1 + 0x2d0) == 0) {
        uVar5 = 2;
      }
      *(undefined1 *)((long)param_2 + 0x25) = uVar5;
      *(undefined1 *)(param_2 + 9) = 8;
      lVar6 = *(long *)(param_1 + 0x2c0);
      *(undefined2 *)((long)param_2 + 0x22) = 0;
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0018d1b0(param_1,"Palette is NULL in indexed image");
      }
    }
    else {
      if ((*(short *)(param_1 + 0x2d0) != 0) && ((uVar2 >> 0x19 & 1) != 0)) {
        *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) | 4;
      }
      if ((byte)param_2[9] < 8) {
        *(undefined1 *)(param_2 + 9) = 8;
      }
      *(undefined2 *)((long)param_2 + 0x22) = 0;
    }
  }
  if ((uVar2 >> 7 & 1) != 0) {
    uVar4 = *(undefined2 *)(param_1 + 0x2f4);
    *(undefined8 *)((long)param_2 + 0xca) = *(undefined8 *)(param_1 + 0x2ec);
    *(undefined2 *)((long)param_2 + 0xd2) = uVar4;
  }
  param_2[0xd] = *(uint *)(param_1 + 0x508);
  if ((char)param_2[9] == '\x10') {
    if ((uVar2 >> 0x1a & 1) != 0) {
      *(undefined1 *)(param_2 + 9) = 8;
    }
    if ((uVar2 >> 10 & 1) != 0) {
      *(undefined1 *)(param_2 + 9) = 8;
    }
  }
  if ((uVar2 >> 0xe & 1) != 0) {
    *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) | 2;
  }
  if ((uVar2 & 0x600000) != 0) {
    *(byte *)((long)param_2 + 0x25) = *(byte *)((long)param_2 + 0x25) & 0xfd;
  }
  if (((((uVar2 >> 6 & 1) != 0) && ((*(byte *)((long)param_2 + 0x25) & 0xfb) == 2)) &&
      (*(long *)(param_1 + 1000) != 0)) && ((char)param_2[9] == '\b')) {
    *(undefined1 *)((long)param_2 + 0x25) = 3;
  }
  bVar3 = *(byte *)((long)param_2 + 0x25);
  if ((((uVar2 >> 9 & 1) != 0) && ((char)param_2[9] == '\b')) && (bVar3 != 3)) {
    *(undefined1 *)(param_2 + 9) = 0x10;
  }
  if (((uVar2 >> 2 & 1) != 0) && ((byte)param_2[9] < 8)) {
    *(undefined1 *)(param_2 + 9) = 8;
  }
  if ((bVar3 == 3) || ((bVar3 >> 1 & 1) == 0)) {
    uVar5 = 1;
  }
  else {
    uVar5 = 3;
  }
  *(undefined1 *)((long)param_2 + 0x29) = uVar5;
  if ((uVar2 >> 0x12 & 1) != 0) {
    *(undefined2 *)((long)param_2 + 0x22) = 0;
    *(byte *)((long)param_2 + 0x25) = bVar3 & 0xfb;
  }
  bVar3 = *(byte *)((long)param_2 + 0x25);
  if ((bVar3 >> 2 & 1) != 0) {
    *(char *)((long)param_2 + 0x29) = *(char *)((long)param_2 + 0x29) + '\x01';
  }
  if ((((uVar2 >> 0xf & 1) != 0) && ((bVar3 & 0xfd) == 0)) &&
     (*(char *)((long)param_2 + 0x29) = *(char *)((long)param_2 + 0x29) + '\x01',
     (uVar2 >> 0x18 & 1) != 0)) {
    *(byte *)((long)param_2 + 0x25) = bVar3 | 4;
  }
  if ((uVar2 >> 0x14 & 1) != 0) {
    if (*(char *)(param_1 + 0x198) != '\0') {
      *(char *)(param_2 + 9) = *(char *)(param_1 + 0x198);
    }
    if (*(char *)(param_1 + 0x199) != '\0') {
      *(char *)((long)param_2 + 0x29) = *(char *)(param_1 + 0x199);
    }
  }
  bVar3 = *(char *)((long)param_2 + 0x29) * (char)param_2[9];
  *(byte *)((long)param_2 + 0x2a) = bVar3;
  uVar1 = (ulong)*param_2 * (ulong)(uint)bVar3 + 7 >> 3;
  if (7 < bVar3) {
    uVar1 = (ulong)(bVar3 >> 3) * (ulong)*param_2;
  }
  *(ulong *)(param_2 + 4) = uVar1;
  *(ulong *)(param_1 + 0x2b0) = uVar1;
  return;
}

