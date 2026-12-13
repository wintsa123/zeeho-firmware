// 功能：功能未能确认；可见对 dbgprintf、inflate 的调用。
// rea decompile_all
// name: FUN_00103f78
// address: 0x103f78
// body: available
// range: 0x103f78-0x1040af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 91cd7fd2d5325570e0fa4e44f67c1249fea95ed76451cdb187f19ec794ffdd74
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00103f78(long *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_8018 [24];
  undefined1 auStack_8000 [32768];
  
  if ((char)param_1[5] == '\0') {
    iVar4 = 0;
  }
  else {
    *(undefined4 *)(param_1 + 7) = 0;
    do {
      if (_Debug != 0) {
        dbgprintf("doZipFinish: in inflate() loop, avail_in %d, total_in %ld\n",(int)param_1[7],
                  param_1[8]);
      }
      param_1[9] = (long)auStack_8000;
      *(undefined4 *)(param_1 + 10) = 0x8000;
      uVar2 = inflate(param_1 + 6,4);
      if (_Debug != 0) {
        dbgprintf("after inflate, ret %d, avail_out %d\n",uVar2,(int)param_1[10]);
      }
      uVar1 = 0x8000 - (int)param_1[10];
      if (uVar1 != 0) {
        *(ulong *)(*param_1 + 0x38) = *(long *)(*param_1 + 0x38) + (ulong)uVar1;
        iVar4 = FUN_00103be0(param_1,auStack_8000,(ulong)uVar1,auStack_8018,0);
        if (iVar4 != 0) goto LAB_00104024;
      }
    } while ((int)param_1[10] == 0);
    iVar4 = 0;
LAB_00104024:
    iVar3 = inflateEnd(param_1 + 6);
    if ((iVar3 != 0) && (_Debug != 0)) {
      dbgprintf("imptcp: error %d returned from zlib/inflateEnd()\n",iVar3);
    }
    *(undefined1 *)(param_1 + 5) = 0;
  }
  return iVar4;
}

