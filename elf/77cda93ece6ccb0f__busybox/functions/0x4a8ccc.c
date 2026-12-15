// 功能：功能未能确认；可见将 2 写入 *DAT_00529370 的操作。
// rea decompile_all
// name: FUN_004a8ccc
// address: 0x4a8ccc
// body: available
// range: 0x4a8ccc-0x4a8d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_004a8ccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  uint extraout_w1;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 *local_120;
  undefined1 *puStack_118;
  undefined1 *local_110;
  undefined8 uStack_108;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  *DAT_00529370 = 2;
  local_110 = auStack_40;
  uStack_108 = 0xffffff80ffffffc8;
  local_120 = (undefined1 *)register0x00000008;
  puStack_118 = (undefined1 *)register0x00000008;
  local_38 = param_2;
  uStack_30 = param_3;
  local_28 = param_4;
  uStack_20 = param_5;
  local_18 = param_6;
  uStack_10 = param_7;
  local_8 = param_8;
  FUN_004a8bfc(param_1,&local_120);
  FUN_004a8384();
  auVar13 = FUN_004a7fcc(1);
  pcVar9 = auVar13._0_8_;
  uVar3 = auVar13._8_4_;
  uVar5 = FUN_004a77c4();
  puVar4 = DAT_00529370;
  uVar1 = (byte)DAT_00529370[0x5f] & 1;
  uVar12 = uVar1 | uVar3;
  puVar6 = (undefined8 *)FUN_004a781c(uVar5,pcVar9);
  puVar11 = (undefined8 *)*puVar6;
  uVar10 = uVar3 & 0x80;
  if (puVar11 == (undefined8 *)0x0) {
    if ((auVar13._8_8_ & 0x80) != 0) {
      return (undefined8 *)0x0;
    }
    if ((uVar1 | uVar3 & 0x27) != 0x20) {
      puVar11 = (undefined8 *)FUN_004a5984(0x20);
      *puVar11 = *puVar6;
      *puVar6 = puVar11;
      goto LAB_004a8eb4;
    }
  }
  else {
    if ((*(uint *)(puVar11 + 1) & 0x202) == 2) {
      if ((uVar3 >> 8 & 1) != 0) {
        FUN_00437fd0(pcVar9);
      }
      puVar11 = (undefined8 *)puVar11[2];
      *puVar4 = 1;
      lVar7 = FUN_00402160(puVar11,0x3d);
      FUN_004a8ccc("%.*s: is read only",lVar7 - (long)puVar11,puVar11);
      uVar10 = extraout_w1;
    }
    if (uVar10 != 0) {
      return puVar11;
    }
    if (((code *)puVar11[3] != (code *)0x0) && ((uVar3 >> 6 & 1) == 0)) {
      pcVar8 = pcVar9;
      do {
        cVar2 = *pcVar8;
        if (cVar2 == '\0') break;
        pcVar8 = pcVar8 + 1;
      } while (cVar2 != '=');
      (*(code *)puVar11[3])();
    }
    if ((*(uint *)(puVar11 + 1) & 0x18) == 0) {
      FUN_00437fd0(puVar11[2]);
    }
    if ((uVar1 | uVar3 & 0x27 | *(uint *)(puVar11 + 1) & 4) != 0x20) {
      uVar12 = uVar12 | *(uint *)(puVar11 + 1) & 0xfffffec7;
LAB_004a8eb4:
      if ((uVar12 & 0x118) == 0) {
        pcVar9 = (char *)FUN_004a59b4(pcVar9);
      }
      *(uint *)(puVar11 + 1) = uVar12;
      puVar11[2] = pcVar9;
      return puVar11;
    }
    *puVar6 = *puVar11;
    FUN_00437fd0(puVar11);
  }
  if ((uVar3 & 0x118) == 0x100) {
    FUN_00437fd0(pcVar9);
  }
  return puVar11;
}

