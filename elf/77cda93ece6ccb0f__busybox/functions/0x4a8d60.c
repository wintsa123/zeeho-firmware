// 功能：功能未能确认；检查 param_2 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004a8d60
// address: 0x4a8d60
// body: available
// range: 0x4a8d60-0x4a8ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004a8d60(char *param_1,uint param_2)

{
  uint uVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  uint extraout_w1;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  uVar4 = FUN_004a77c4();
  puVar3 = DAT_00529370;
  uVar1 = (byte)DAT_00529370[0x5f] & 1;
  uVar10 = uVar1 | param_2;
  puVar5 = (undefined8 *)FUN_004a781c(uVar4,param_1);
  puVar9 = (undefined8 *)*puVar5;
  uVar8 = param_2 & 0x80;
  if (puVar9 == (undefined8 *)0x0) {
    if ((param_2 & 0x80) != 0) {
      return (undefined8 *)0x0;
    }
    if ((uVar1 | param_2 & 0x27) != 0x20) {
      puVar9 = (undefined8 *)FUN_004a5984(0x20);
      *puVar9 = *puVar5;
      *puVar5 = puVar9;
      goto LAB_004a8eb4;
    }
  }
  else {
    if ((*(uint *)(puVar9 + 1) & 0x202) == 2) {
      if ((param_2 >> 8 & 1) != 0) {
        FUN_00437fd0(param_1);
      }
      puVar9 = (undefined8 *)puVar9[2];
      *puVar3 = 1;
      lVar6 = FUN_00402160(puVar9,0x3d);
      FUN_004a8ccc("%.*s: is read only",lVar6 - (long)puVar9,puVar9);
      uVar8 = extraout_w1;
    }
    if (uVar8 != 0) {
      return puVar9;
    }
    if (((code *)puVar9[3] != (code *)0x0) && ((param_2 >> 6 & 1) == 0)) {
      pcVar7 = param_1;
      do {
        cVar2 = *pcVar7;
        if (cVar2 == '\0') break;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '=');
      (*(code *)puVar9[3])();
    }
    if ((*(uint *)(puVar9 + 1) & 0x18) == 0) {
      FUN_00437fd0(puVar9[2]);
    }
    if ((uVar1 | param_2 & 0x27 | *(uint *)(puVar9 + 1) & 4) != 0x20) {
      uVar10 = uVar10 | *(uint *)(puVar9 + 1) & 0xfffffec7;
LAB_004a8eb4:
      if ((uVar10 & 0x118) == 0) {
        param_1 = (char *)FUN_004a59b4(param_1);
      }
      *(uint *)(puVar9 + 1) = uVar10;
      puVar9[2] = param_1;
      return puVar9;
    }
    *puVar5 = *puVar9;
    FUN_00437fd0(puVar9);
  }
  if ((param_2 & 0x118) == 0x100) {
    FUN_00437fd0(param_1);
  }
  return puVar9;
}

