// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004bc688
// address: 0x4bc688
// body: available
// range: 0x4bc688-0x4bc7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004bc688(undefined1 *param_1,char *param_2,uint param_3)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  
  bVar2 = false;
  uVar4 = FUN_00401240();
  if (param_3 == 9) {
    bVar2 = *param_2 == '*';
  }
  if ((param_3 & 1) == 0) {
    puVar7 = param_1 + (uVar4 & 0xffffffff);
    puVar8 = param_1 + -1;
    if (param_3 == 6) {
      lVar5 = FUN_00401240(param_2);
      pcVar6 = param_2 + lVar5 + -1;
      if ((param_2 <= pcVar6) && (param_2[lVar5 + -1] == '*')) {
        bVar2 = true;
        while ((pcVar6 = pcVar6 + -1, param_2 <= pcVar6 && (*pcVar6 == '\\'))) {
          bVar2 = (bool)(bVar2 ^ 1);
        }
      }
    }
  }
  else {
    puVar8 = param_1 + (uVar4 & 0xffffffff) + 1;
    puVar7 = param_1;
  }
  while( true ) {
    if (puVar7 == puVar8) {
      return (undefined1 *)0x0;
    }
    uVar1 = *puVar7;
    if ((param_3 & 4) == 0) {
      iVar3 = FUN_0044bc28(param_2,puVar7,0);
    }
    else {
      *puVar7 = 0;
      iVar3 = FUN_0044bc28(param_2,param_1,0);
      *puVar7 = uVar1;
    }
    if (iVar3 == 0) break;
    if (bVar2) {
      return (undefined1 *)0x0;
    }
    if ((param_3 & 1) == 0) {
      puVar7 = puVar7 + -1;
    }
    else {
      puVar7 = puVar7 + 1;
    }
  }
  return puVar7;
}

