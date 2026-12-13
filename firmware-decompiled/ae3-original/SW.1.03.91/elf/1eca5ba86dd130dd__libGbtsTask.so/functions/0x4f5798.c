// 功能：功能未能确认；可见分配内存的操作。
// rea decompile_all
// name: L2CA_MergeConfigPtrs
// address: 0x4f5798
// body: available
// range: 0x4f5798-0x4f58af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void L2CA_MergeConfigPtrs(ushort *param_1,ushort *param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = *param_2 | *param_1;
  uVar2 = *param_2;
  if ((uVar2 & 1) != 0) {
    param_1[8] = param_2[8];
  }
  if ((uVar2 >> 1 & 1) != 0) {
    param_1[9] = param_2[9];
  }
  if ((uVar2 >> 2 & 1) != 0) {
    puVar4 = *(undefined8 **)(param_1 + 0xc);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x18);
      *(undefined8 **)(param_1 + 0xc) = puVar4;
    }
    puVar3 = *(undefined8 **)(param_2 + 0xc);
    uVar1 = puVar3[1];
    *puVar4 = *puVar3;
    puVar4[1] = uVar1;
    puVar4[2] = puVar3[2];
    uVar2 = *param_2;
  }
  if ((uVar2 >> 3 & 1) != 0) {
    puVar4 = *(undefined8 **)(param_1 + 0x10);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)CsrPmemAlloc(10);
      *(undefined8 **)(param_1 + 0x10) = puVar4;
    }
    puVar3 = *(undefined8 **)(param_2 + 0x10);
    *puVar4 = *puVar3;
    *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(puVar3 + 1);
    uVar2 = *param_2;
  }
  if ((uVar2 >> 4 & 1) != 0) {
    *(char *)(param_1 + 0x14) = (char)param_2[0x14];
  }
  if ((uVar2 >> 5 & 1) != 0) {
    puVar4 = *(undefined8 **)(param_1 + 0x18);
    if (puVar4 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)CsrPmemAlloc(0x10);
      *(undefined8 **)(param_1 + 0x18) = puVar4;
    }
    uVar1 = (*(undefined8 **)(param_2 + 0x18))[1];
    *puVar4 = **(undefined8 **)(param_2 + 0x18);
    puVar4[1] = uVar1;
    uVar2 = *param_2;
  }
  if ((uVar2 >> 6 & 1) != 0) {
    param_1[0x1c] = param_2[0x1c];
  }
  return;
}

