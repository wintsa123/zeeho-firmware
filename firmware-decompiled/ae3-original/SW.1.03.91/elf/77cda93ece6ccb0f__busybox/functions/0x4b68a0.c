// 功能：功能未能确认；函数体调用了 FUN_0042b720、FUN_00400fc0。
// rea decompile_all
// name: FUN_004b68a0
// address: 0x4b68a0
// body: available
// range: 0x4b68a0-0x4b6a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004b68a0(long *param_1)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  char *pcVar5;
  long *plVar6;
  long *plVar7;
  char *pcVar8;
  
  pcVar5 = (char *)param_1[1];
  if (pcVar5 == (char *)0x0) {
    for (plVar6 = *(long **)(DAT_00529358 + 0xb0); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6)
    {
      FUN_0042b720(plVar6[1]);
    }
  }
  else {
    do {
      plVar6 = param_1 + 1;
      iVar2 = FUN_00400fc0(pcVar5,&DAT_0050d203);
      lVar1 = DAT_00529358;
      if (iVar2 == 0) {
        plVar6 = param_1 + 2;
LAB_004b6968:
        plVar7 = *(long **)(DAT_00529358 + 0x80);
        plVar3 = plVar7;
        if (*(int *)(DAT_00529358 + 0x78) == 0) {
          *(undefined4 *)(DAT_00529358 + 0x78) = 1;
          plVar3 = (long *)FUN_004a5984(0x10);
          *plVar3 = *plVar7;
        }
        else {
          while (plVar3 = plVar3 + 1, *plVar3 != 0) {
            FUN_00437fd0();
          }
          plVar7[1] = 0;
          plVar3 = plVar7;
        }
        lVar4 = FUN_004b5b0c(plVar3,plVar6,1);
        *(long *)(lVar1 + 0x80) = lVar4;
        iVar2 = FUN_004a3e60(lVar4 + 8);
        *(int *)(lVar1 + 0x7c) = iVar2 + 1;
        return 0;
      }
      if ((*pcVar5 - 0x2bU & 0xfd) != 0) goto LAB_004b6968;
      pcVar8 = pcVar5;
      while( true ) {
        pcVar8 = pcVar8 + 1;
        if (*pcVar8 == '\0') break;
        iVar2 = FUN_004b6788(*pcVar5 == '-',*pcVar8,plVar6[1]);
        if (iVar2 != 0) {
          FUN_004a516c("%s: %s: invalid option","set",pcVar5);
          return 1;
        }
        if (*pcVar8 == 'o') {
          if (plVar6[1] != 0) {
            plVar6 = plVar6 + 1;
          }
        }
      }
      pcVar5 = (char *)plVar6[1];
      param_1 = plVar6;
    } while (pcVar5 != (char *)0x0);
  }
  return 0;
}

