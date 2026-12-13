// 功能：功能未能确认；可见将 0 写入 DAT_005292e8 的操作。
// rea decompile_all
// name: FUN_004b2774
// address: 0x4b2774
// body: available
// range: 0x4b2774-0x4b27f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b2774(void)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  char *pcVar11;
  undefined4 uVar12;
  long lStack_218;
  undefined1 auStack_210 [24];
  undefined1 auStack_1f8 [24];
  undefined1 auStack_1e0 [128];
  undefined1 auStack_138 [312];
  
  uVar1 = *DAT_00529370;
  iVar3 = FUN_00401e90(auStack_138);
  puVar2 = DAT_00529370;
  if (iVar3 == 0) {
    *(undefined1 **)(DAT_00529370 + 0x38) = auStack_138;
    lVar10 = *(long *)(puVar2 + 0xe8);
    if (lVar10 != 0) {
      *(undefined8 *)(puVar2 + 0xe8) = 0;
      DAT_005292e8 = 0;
      FUN_004ae744(lVar10,0);
    }
  }
  else if (*(int *)(DAT_00529370 + 0x50) == 4) {
    uVar1 = *DAT_00529370;
  }
  FUN_004a9b40(0);
  FUN_004a8384();
  iVar4 = FUN_004458b8(uVar1);
  iVar3 = 0;
  uVar12 = 0;
  do {
    FUN_004a9408(auStack_210);
    if (DAT_005292e4 != 0) {
      FUN_004aad28(0xc);
    }
    puVar2 = DAT_00529370;
    uVar8 = 0;
    if (DAT_00529370[0x58] != '\0' && iVar4 != 0) {
      FUN_004a9408(auStack_1f8);
      if ((*(uint *)(DAT_00529378 + 0x1a8) >> 5 & 1) == 0) {
        lStack_218 = *(long *)(DAT_00529378 + 0x1b0) + 9;
      }
      else {
        lStack_218 = *(long *)(DAT_00529378 + 400) + 5;
      }
      iVar6 = 0;
      while (pcVar9 = (char *)FUN_004abd00(&lStack_218,puVar2 + 0x54), pcVar9 != (char *)0x0) {
        if (*pcVar9 != '\0') {
          for (pcVar11 = pcVar9; *pcVar11 != '\0'; pcVar11 = pcVar11 + 1) {
          }
          pcVar11[-1] = '\0';
          iVar5 = FUN_0045e770(pcVar9,auStack_1e0);
          if (-1 < iVar5) {
            iVar6 = iVar6 + auStack_1e0._88_4_;
          }
        }
      }
      if ((DAT_005292ec == 0) && (iVar6 != DAT_005292e0)) {
        if (DAT_005292e0 != 0) {
          FUN_004aa430("you have mail\n");
        }
        DAT_005292e0 = iVar6;
      }
      DAT_005292ec = 0;
      FUN_004a8b08(auStack_1f8);
      uVar8 = 1;
    }
    lVar10 = FUN_004ae704(uVar8);
    if (lVar10 == -1) {
      if (iVar4 == 0 || 0x31 < iVar3) {
        return uVar12;
      }
      iVar6 = FUN_004aa460();
      if (iVar6 == 0) {
        if (puVar2[0x57] == '\0') {
          return uVar12;
        }
        FUN_004aa430("\nUse \"exit\" to leave shell.\n");
      }
      iVar3 = iVar3 + 1;
    }
    else if (puVar2[0x5a] == '\0') {
      iVar3 = 0;
      *(int *)(puVar2 + 4) = *(int *)(puVar2 + 4) >> 1;
      uVar7 = FUN_004aea68(lVar10,0);
      if (lVar10 != 0) {
        uVar12 = uVar7;
      }
    }
    FUN_004a8b08(auStack_210);
  } while (DAT_005292e8 == 0);
  DAT_005292e8 = DAT_005292e8 & 0xfffffffb;
  return uVar12;
}

