// 功能：功能未能确认；可见对 nla_type、__assert_fail 的调用。
// rea decompile_all
// name: FUN_00109aa8
// address: 0x109aa8
// body: available
// range: 0x109aa8-0x109be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 58f700a310c3e490fdc9b9f244500b79eddd5d1e9bc9e09ddc3e23b8a9c75f87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x109b38 to 0x108890 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00109aa8(undefined8 param_1,int param_2,long param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  
  iVar2 = nla_type();
  if (-1 < iVar2 && iVar2 <= param_2) {
    lVar5 = (long)iVar2 * 6;
    lVar4 = param_3 + lVar5;
    uVar1 = *(ushort *)(param_3 + lVar5);
    if (0xf < uVar1) {
      fprintf(_stderr,"BUG at file position %s:%d:%s\n","lib/attr.c",0xc9,"validate_nla");
                    /* WARNING: Subroutine does not return */
      __assert_fail("0","lib/attr.c",0xc9,"validate_nla");
    }
    uVar6 = (uint)*(ushort *)(lVar4 + 2);
    if (*(ushort *)(lVar4 + 2) == 0) {
      if (uVar1 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = (uint)*(ushort *)(&DAT_00115fa0 + (long)(int)(uint)uVar1 * 2);
      }
    }
    uVar3 = nla_len(param_1);
    if ((uVar3 < uVar6) ||
       ((*(short *)(lVar4 + 4) != 0 &&
        (iVar2 = nla_len(param_1), (int)(uint)*(ushort *)(lVar4 + 4) < iVar2)))) {
      return 0xfffffff8;
    }
    if (*(short *)(param_3 + lVar5) == 5) {
      lVar4 = nla_data(param_1);
      iVar2 = nla_len(param_1);
      if (*(char *)(lVar4 + iVar2 + -1) != '\0') {
        return 0xfffffff9;
      }
    }
  }
  return 0;
}

