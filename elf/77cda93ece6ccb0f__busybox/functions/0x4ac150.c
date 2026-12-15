// 功能：功能未能确认；函数体调用了 FUN_004a9598、FUN_004ab434。
// rea decompile_all
// name: FUN_004ac150
// address: 0x4ac150
// body: available
// range: 0x4ac150-0x4ac2b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ac150(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulong uVar6;
  long *plVar7;
  
  lVar1 = DAT_00529370;
  FUN_004a9598(DAT_00529370 + 0x54);
  plVar7 = DAT_00526d78;
  pcVar5 = (char *)*DAT_00526d78;
  if (pcVar5 == (char *)0x0) {
    uVar6 = 0;
    do {
      if (*(long *)(*(long *)(lVar1 + 0x2f0) + uVar6 * 8) != 0) {
        uVar3 = FUN_004ab434();
        uVar4 = FUN_004ca38c(uVar6 & 0xffffffff);
        FUN_004a9fa8("trap -- %s %s\n",uVar3,uVar4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != 0x41);
    uVar3 = 0;
  }
  else {
    if ((DAT_00526d78[1] == 0) || (iVar2 = FUN_004a7750(pcVar5), iVar2 != 0)) {
      pcVar5 = (char *)0x0;
    }
    else {
      plVar7 = plVar7 + 1;
    }
    uVar3 = 0;
    for (; *plVar7 != 0; plVar7 = plVar7 + 1) {
      iVar2 = FUN_004ca1f4();
      if (iVar2 < 0) {
        uVar3 = 1;
        FUN_004a9ac4("%s: invalid signal specification",*plVar7);
      }
      else {
        *(int *)(DAT_00529370 + 0x40) = *(int *)(DAT_00529370 + 0x40) + 1;
        if (pcVar5 != (char *)0x0) {
          if (*pcVar5 == '-') {
            if (pcVar5[1] != '\0') goto LAB_004ac254;
            pcVar5 = (char *)0x0;
          }
          else {
            if (*pcVar5 != '\0') {
LAB_004ac254:
              *(undefined1 *)(DAT_00529370 + 0xe4) = 1;
            }
            pcVar5 = (char *)FUN_004a59b4(pcVar5);
          }
        }
        lVar1 = DAT_00529370 + (long)iVar2 * 8;
        FUN_00437fd0(*(undefined8 *)(lVar1 + 0xe8));
        *(char **)(lVar1 + 0xe8) = pcVar5;
        if (iVar2 != 0) {
          FUN_004a808c(iVar2);
        }
        FUN_004a8358();
      }
    }
  }
  return uVar3;
}

