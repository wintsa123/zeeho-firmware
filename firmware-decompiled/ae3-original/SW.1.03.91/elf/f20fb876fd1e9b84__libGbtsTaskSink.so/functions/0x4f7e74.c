// 功能：功能未能确认；可见对 CsrMblkSplit、CsrPmemFree 的调用。
// rea decompile_all
// name: rfc_process_txdata
// address: 0x4f7e74
// body: available
// range: 0x4f7e74-0x4f7fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4f7fc0 to 0x240be0 rfc_try_send_credit_only_frame (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_process_txdata(long param_1,char param_2)

{
  ulong uVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 uVar8;
  long lVar9;
  undefined8 uVar10;
  
  bVar2 = false;
  uVar1 = ((ulong)*(ushort *)(*(long *)(param_1 + 8) + 0x60) ^ 0x800) >> 0xb;
  if ((uVar1 & 1) == 0) goto LAB_004f7f40;
  while (lVar5 = *(long *)(param_1 + 0x10), *(short *)(lVar5 + 0x6e) != 0) {
    while( true ) {
      lVar9 = *(long *)(lVar5 + 0xa0);
      if (lVar9 == 0) goto LAB_004f7f90;
      lVar7 = *(long *)(lVar9 + 8);
      lVar5 = CsrMblkSplit(lVar7,*(undefined2 *)(lVar5 + 0x72));
      *(long *)(lVar9 + 8) = lVar5;
      if (lVar5 == 0) {
        lVar5 = *(long *)(param_1 + 0x10);
        puVar6 = *(undefined8 **)(lVar5 + 0xa0);
        puVar6[1] = 0;
        uVar10 = *puVar6;
        CsrPmemFree(*(undefined8 *)(lVar5 + 0xa0));
        *(undefined8 *)(lVar5 + 0xa0) = uVar10;
      }
      if (lVar7 == 0) goto LAB_004f7f90;
      uVar8 = 0;
      if ((uVar1 & 1) != 0) {
        lVar5 = *(long *)(param_1 + 0x10);
        uVar3 = *(ushort *)(lVar5 + 0x6c);
        uVar8 = (undefined1)uVar3;
        if (0xff < uVar3) {
          uVar3 = 0xff;
          uVar8 = 0xff;
        }
        *(short *)(lVar5 + 0x6e) = *(short *)(lVar5 + 0x6e) + -1;
        *(ushort *)(*(long *)(param_1 + 0x10) + 0x6c) =
             *(short *)(*(long *)(param_1 + 0x10) + 0x6c) - uVar3;
      }
      bVar2 = true;
      uVar4 = CsrMblkGetLength(lVar7);
      rfc_send_raw_uih_frame(param_1,uVar4,uVar8,lVar7);
      if ((uVar1 & 1) != 0) break;
LAB_004f7f40:
      if (-1 < *(short *)(*(long *)(param_1 + 8) + 0x60)) {
        return;
      }
      lVar5 = *(long *)(param_1 + 0x10);
      if ((*(ushort *)(lVar5 + 0x60) >> 0xd & 1) == 0) {
        return;
      }
    }
  }
LAB_004f7f90:
  if (bVar2) {
    return;
  }
  uVar3 = 0;
  if (param_2 == '\0') {
    uVar3 = *(ushort *)(*(long *)(param_1 + 0x10) + 0x70) >> 2;
  }
  rfc_try_send_credit_only_frame(param_1,uVar3);
  return;
}

