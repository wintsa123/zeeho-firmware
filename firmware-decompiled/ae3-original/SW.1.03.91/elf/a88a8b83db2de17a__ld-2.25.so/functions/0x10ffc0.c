// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: _dl_determine_tlsoffset
// address: 0x10ffc0
// body: available
// range: 0x10ffc0-0x110167 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x110124 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x110144 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x110164 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _dl_determine_tlsoffset(void)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  if (DAT_0012cfe0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GL(dl_tls_dtv_slotinfo_list) != NULL","dl-tls.c",0x90,"_dl_determine_tlsoffset");
  }
  if (DAT_0012cfe0[1] != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("GL(dl_tls_dtv_slotinfo_list)->next == NULL","dl-tls.c",0x93,
                  "_dl_determine_tlsoffset");
  }
  lVar7 = DAT_0012cfe0[3];
  if (lVar7 == 0) {
    DAT_0012cff0 = 0x690;
    DAT_0012cff8 = 0x10;
    DAT_0012d000 = 0x10;
    return;
  }
  lVar14 = *DAT_0012cfe0;
  if (lVar14 != 0) {
    uVar6 = 0x10;
    plVar10 = DAT_0012cfe0 + 5;
    uVar12 = 0x10;
    lVar13 = 0;
    uVar9 = 0;
    uVar11 = 0;
    do {
      uVar4 = *(ulong *)(lVar7 + 0x428);
      uVar3 = -*(long *)(lVar7 + 0x430) & uVar4 - 1;
      if (uVar12 < uVar4) {
        uVar12 = uVar4;
      }
      lVar8 = *(ulong *)(lVar7 + 0x420) - uVar3;
      if (uVar11 - uVar9 < *(ulong *)(lVar7 + 0x420)) {
LAB_0011000c:
        uVar2 = 0;
        if (uVar4 != 0) {
          uVar2 = ((uVar6 - 1) + uVar4) / uVar4;
        }
        lVar5 = uVar2 * uVar4;
        lVar1 = lVar5 + uVar4;
        if (uVar3 <= lVar5 - uVar6) {
          lVar1 = lVar5;
        }
        uVar3 = lVar1 - uVar3;
        *(ulong *)(lVar7 + 0x438) = uVar3;
        lVar7 = *plVar10;
        uVar4 = uVar6;
        if (uVar3 - uVar6 <= uVar11 - uVar9) {
          uVar3 = uVar11;
          uVar4 = uVar9;
        }
        uVar6 = lVar1 + lVar8;
        uVar9 = uVar4;
        uVar11 = uVar3;
      }
      else {
        uVar2 = 0;
        if (uVar4 != 0) {
          uVar2 = ((uVar9 - 1) + uVar4) / uVar4;
        }
        lVar5 = uVar2 * uVar4;
        lVar1 = lVar5 + uVar4;
        if (uVar3 <= lVar5 - uVar9) {
          lVar1 = lVar5;
        }
        uVar2 = lVar1 + lVar8;
        if (uVar11 < uVar2) goto LAB_0011000c;
        *(ulong *)(lVar7 + 0x438) = lVar1 - uVar3;
        lVar7 = *plVar10;
        uVar9 = uVar2;
      }
      if (lVar7 == 0) {
        DAT_0012cff0 = uVar6 + 0x68f & 0xfffffffffffffff0;
        DAT_0012cff8 = uVar6;
        DAT_0012d000 = uVar12;
        return;
      }
      lVar13 = lVar13 + 1;
      plVar10 = plVar10 + 2;
    } while (lVar13 != lVar14);
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail("cnt < GL(dl_tls_dtv_slotinfo_list)->len","dl-tls.c",0xe8,"_dl_determine_tlsoffset")
  ;
}

