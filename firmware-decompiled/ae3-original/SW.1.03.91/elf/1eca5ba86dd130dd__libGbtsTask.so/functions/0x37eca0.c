// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x101 处的操作。
// rea decompile_all
// name: FUN_0037eca0
// address: 0x37eca0
// body: available
// range: 0x37eca0-0x37edcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0037eca0(long param_1,char param_2,byte param_3,long param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  *(char *)(param_1 + 0x101) = param_2;
  if (*(long *)(param_1 + 0x88) == 0) {
    iVar3 = 2;
    iVar5 = 1;
    iVar6 = 2;
    iVar7 = 1;
  }
  else {
    iVar3 = 3;
    iVar5 = 2;
    if (param_2 == '\0') {
      *(undefined1 *)(param_1 + 0x102) = 0x10;
      iVar2 = *(int *)(param_1 + 0x7c);
      iVar6 = 3;
      iVar7 = 2;
      iVar3 = 3;
      goto joined_r0x0037eda0;
    }
    iVar6 = 3;
    *(undefined1 *)(param_1 + 0x102) = 0x11;
    iVar7 = 2;
  }
  iVar2 = *(int *)(param_1 + 0x7c);
joined_r0x0037eda0:
  if (iVar2 != -1) {
    *(undefined1 *)(param_1 + iVar5 + 0x101) = 0x14;
    iVar7 = iVar6;
    iVar5 = iVar3;
    iVar3 = iVar6 + 1;
    iVar6 = iVar6 + 1;
  }
  lVar8 = *(long *)(param_1 + 0x130);
  *(undefined1 *)(param_1 + iVar5 + 0x101) = 0x16;
  if (lVar8 != 0) {
    lVar8 = (long)iVar3;
    iVar3 = iVar7 + 2;
    *(undefined1 *)(param_1 + lVar8 + 0x101) = 0x1a;
    iVar6 = iVar3;
  }
  if (*(long *)(param_1 + 0x138) != 0) {
    lVar8 = (long)iVar3;
    iVar3 = iVar6 + 1;
    *(undefined1 *)(param_1 + lVar8 + 0x101) = 0x1e;
    iVar6 = iVar3;
  }
  uVar4 = iVar6 + 1;
  *(undefined1 *)(param_1 + iVar3 + 0x101) = 0x17;
  if (param_3 != 0) {
    lVar8 = 0;
    do {
      pcVar1 = (char *)(param_4 + lVar8);
      lVar8 = lVar8 + 1;
      if (*pcVar1 != '\0') {
        *(char *)(param_1 + (int)uVar4 + 0x101) = *pcVar1;
        uVar4 = uVar4 + 1 & 0xff;
      }
    } while ((uint)lVar8 <= (uint)param_3 && (uint)param_3 != (uint)lVar8);
  }
  *(char *)(param_1 + 0x100) = (char)uVar4;
  return;
}

