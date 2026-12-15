// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst、CsrCmnListElementAddLast 的调用。
// rea decompile_all
// name: CsrAmAddNewSinkToStreamSinkList
// address: 0x510490
// body: available
// range: 0x510490-0x5105c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmAddNewSinkToStreamSinkList(long param_1)

{
  long lVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  byte bVar8;
  long lVar9;
  
  lVar1 = param_1 + 0x70;
  lVar5 = CsrCmnListElementGetFirst(lVar1);
  if ((lVar5 != 0) && (bVar8 = 0, *(char *)(param_1 + 0x98) != '\0')) {
    do {
      lVar9 = *(long *)(param_1 + 0x28);
      bVar8 = bVar8 + 1;
      uVar6 = CsrCmnListElementAddLast(lVar9 + 0x58,0x38);
      lVar7 = *(long *)(param_1 + 0x28);
      *(undefined8 *)(lVar9 + 0x50) = uVar6;
      uVar4 = *(undefined2 *)(lVar5 + 0x10);
      lVar7 = *(long *)(lVar7 + 0x50);
      *(undefined2 *)(lVar7 + 0x12) = *(undefined2 *)(lVar5 + 0x12);
      *(undefined2 *)(lVar7 + 0x10) = uVar4;
      *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(lVar5 + 0x14);
      *(undefined4 *)(lVar7 + 0x16) = *(undefined4 *)(lVar5 + 0x16);
      lVar7 = *(long *)(*(long *)(param_1 + 0x28) + 0x50);
      *(undefined4 *)(lVar7 + 0x1a) = *(undefined4 *)(lVar5 + 0x1a);
      *(undefined4 *)(lVar7 + 0x1c) = *(undefined4 *)(lVar5 + 0x1c);
      uVar2 = *(undefined1 *)(lVar5 + 0x31);
      uVar3 = *(undefined1 *)(lVar5 + 0x32);
      uVar6 = *(undefined8 *)(lVar5 + 0x28);
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x28) + 0x50) + 0x30) =
           *(undefined1 *)(lVar5 + 0x30);
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x28) + 0x50) + 0x31) = uVar2;
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x28) + 0x50) + 0x32) = uVar3;
      lVar7 = *(long *)(*(long *)(param_1 + 0x28) + 0x50);
      *(undefined8 *)(lVar7 + 0x28) = uVar6;
      *(undefined1 *)(lVar7 + 0x20) = *(undefined1 *)(lVar5 + 0x20);
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x28) + 0x50) + 0x33) =
           *(undefined1 *)(lVar5 + 0x33);
      *(undefined8 *)(lVar5 + 0x28) = 0;
      *(undefined1 *)(lVar5 + 0x20) = 0;
      CsrCmnListElementRemove(lVar1,lVar5);
      lVar5 = CsrCmnListElementGetFirst(lVar1);
      if (lVar5 == 0) break;
    } while (bVar8 < *(byte *)(param_1 + 0x98));
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  return;
}

