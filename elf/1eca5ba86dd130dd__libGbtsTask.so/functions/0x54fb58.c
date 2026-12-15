// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// rea decompile_all
// name: CsrBtGattLeBrowserUpdateDbElement
// address: 0x54fb58
// body: available
// range: 0x54fb58-0x54fc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattLeBrowserUpdateDbElement(long param_1,ushort param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x50);
  uVar3 = CsrCmnListElementGetFirst(lVar5);
  uVar1 = *(ushort *)(param_1 + 0x62);
  *(undefined8 *)(lVar5 + 0x30) = uVar3;
  if (uVar1 != 0) {
    uVar2 = 0;
    puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x30);
    do {
      puVar4 = (undefined8 *)*puVar4;
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < uVar1);
    *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x30) = puVar4;
  }
  if (param_2 != 0) {
    lVar5 = *(long *)(param_1 + 0x50);
    uVar3 = CsrCmnListElementGetFirst(*(long *)(lVar5 + 0x30) + 0x28);
    uVar1 = *(ushort *)(param_1 + 100);
    *(undefined8 *)(lVar5 + 0x38) = uVar3;
    if (uVar1 != 0) {
      uVar2 = 0;
      puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x38);
      do {
        puVar4 = (undefined8 *)*puVar4;
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < uVar1);
      *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x38) = puVar4;
    }
    if (1 < param_2) {
      lVar5 = *(long *)(param_1 + 0x50);
      uVar3 = CsrCmnListElementGetFirst(*(long *)(lVar5 + 0x38) + 0x30);
      uVar1 = *(ushort *)(param_1 + 0x66);
      *(undefined8 *)(lVar5 + 0x40) = uVar3;
      if (uVar1 != 0) {
        uVar2 = 0;
        puVar4 = *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x40);
        do {
          puVar4 = (undefined8 *)*puVar4;
          uVar2 = uVar2 + 1 & 0xff;
        } while (uVar2 < uVar1);
        *(undefined8 **)(*(long *)(param_1 + 0x50) + 0x40) = puVar4;
        return;
      }
    }
  }
  return;
}

