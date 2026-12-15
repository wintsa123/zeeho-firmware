// 功能：功能未能确认；可见对 MCB_CidIsAvailable、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CIDME_NewCidcb
// address: 0x4e0a18
// body: available
// range: 0x4e0a18-0x4e0b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * CIDME_NewCidcb(ushort param_1)

{
  uint uVar1;
  ushort uVar2;
  char cVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  
  uVar6 = 0;
  if (param_1 == 0) {
    while( true ) {
      cVar3 = MCB_CidIsAvailable(uVar6);
      uVar1 = (int)uVar6 + 1;
      if (cVar3 != '\0') break;
      uVar6 = (ulong)(ushort)uVar1;
      if ((uVar1 & 0xffff) == 0x20) {
        return (undefined8 *)0x0;
      }
    }
    puVar5 = (undefined8 *)CsrPmemAlloc(0x58);
    puVar5[10] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar4 = (undefined8 *)0x0;
    if (puVar5 != (undefined8 *)0x0) {
      DAT_00720d68 = DAT_00720d68 + 1;
      (&DAT_00720c50)[uVar6] = puVar5;
      uVar2 = DAT_00720d68 & 0x1ff;
      *(undefined1 *)((long)puVar5 + 0x4a) = 1;
      *(undefined1 *)((long)puVar5 + 0x4d) = 0;
      *(undefined2 *)((long)puVar5 + 0x42) = 0xffff;
      *(ushort *)(puVar5 + 2) = (ushort)uVar6 | (uVar2 + 1) * 0x40;
      return puVar5;
    }
  }
  else {
    puVar4 = (undefined8 *)CsrPmemAlloc(0x58);
    puVar4[10] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    if (puVar4 != (undefined8 *)0x0) {
      (&DAT_00720c50)[(ulong)param_1 & 0x3f] = puVar4;
      *(ushort *)(puVar4 + 2) = param_1;
    }
  }
  return puVar4;
}

