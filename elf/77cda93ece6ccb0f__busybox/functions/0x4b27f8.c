// 功能：功能未能确认；可见将 0 写入 DAT_005292ec 的操作。
// rea decompile_all
// name: FUN_004b27f8
// address: 0x4b27f8
// body: available
// range: 0x4b27f8-0x4b29c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b27f8(int param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  long lVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uVar10;
  long local_b8;
  undefined1 auStack_b0 [24];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [128];
  
  iVar9 = 0;
  uVar10 = 0;
  do {
    FUN_004a9408(auStack_b0);
    if (DAT_005292e4 != 0) {
      FUN_004aad28(0xc);
    }
    lVar1 = DAT_00529370;
    uVar5 = 0;
    if (*(char *)(DAT_00529370 + 0x58) != '\0' && param_1 != 0) {
      FUN_004a9408(auStack_98);
      if ((*(uint *)(DAT_00529378 + 0x1a8) >> 5 & 1) == 0) {
        local_b8 = *(long *)(DAT_00529378 + 0x1b0) + 9;
      }
      else {
        local_b8 = *(long *)(DAT_00529378 + 400) + 5;
      }
      iVar3 = 0;
      while (pcVar6 = (char *)FUN_004abd00(&local_b8,lVar1 + 0x54), pcVar6 != (char *)0x0) {
        if (*pcVar6 != '\0') {
          for (pcVar8 = pcVar6; *pcVar8 != '\0'; pcVar8 = pcVar8 + 1) {
          }
          pcVar8[-1] = '\0';
          iVar2 = FUN_0045e770(pcVar6,auStack_80);
          if (-1 < iVar2) {
            iVar3 = iVar3 + auStack_80._88_4_;
          }
        }
      }
      if ((DAT_005292ec == 0) && (iVar3 != DAT_005292e0)) {
        if (DAT_005292e0 != 0) {
          FUN_004aa430("you have mail\n");
        }
        DAT_005292e0 = iVar3;
      }
      DAT_005292ec = 0;
      FUN_004a8b08(auStack_98);
      uVar5 = 1;
    }
    lVar7 = FUN_004ae704(uVar5);
    if (lVar7 == -1) {
      if (param_1 == 0 || 0x31 < iVar9) {
        return uVar10;
      }
      iVar3 = FUN_004aa460();
      if (iVar3 == 0) {
        if (*(char *)(lVar1 + 0x57) == '\0') {
          return uVar10;
        }
        FUN_004aa430("\nUse \"exit\" to leave shell.\n");
      }
      iVar9 = iVar9 + 1;
    }
    else if (*(char *)(lVar1 + 0x5a) == '\0') {
      iVar9 = 0;
      *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) >> 1;
      uVar4 = FUN_004aea68(lVar7,0);
      if (lVar7 != 0) {
        uVar10 = uVar4;
      }
    }
    FUN_004a8b08(auStack_b0);
  } while (DAT_005292e8 == 0);
  DAT_005292e8 = DAT_005292e8 & 0xfffffffb;
  return uVar10;
}

