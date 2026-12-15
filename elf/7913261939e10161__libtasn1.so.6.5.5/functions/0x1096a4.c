// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_001096a4
// address: 0x1096a4
// body: available
// range: 0x1096a4-0x1097ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bea728d13d740a57d8ebd55187ffb7bc818bb0f5589ada4126cda9400bbdcd17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001096a4(long param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    return 2;
  }
  iVar4 = 3;
  uVar5 = 3;
  uVar6 = 1;
  lVar1 = param_1;
LAB_001096b8:
  do {
    if (lVar1 == param_1 && iVar4 == 1) {
      return 0;
    }
    if (iVar4 != 1) {
      lVar2 = *(long *)(lVar1 + 0x60);
      if (*(char *)(lVar1 + 0x48) == '\x0e') {
        for (lVar3 = lVar2; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x68)) {
          if ((*(uint *)(lVar3 + 0x48) & 0xff) != 8) {
            *(uint *)(lVar3 + 0x48) = *(uint *)(lVar3 + 0x48) | 0xc000000;
          }
        }
      }
      if (lVar2 != 0) {
        iVar4 = 1;
        if (param_1 != lVar2) {
          iVar4 = 3;
        }
        lVar1 = lVar2;
        goto LAB_001096b8;
      }
    }
    if (lVar1 == param_1) {
      iVar4 = 1;
      lVar1 = param_1;
    }
    else {
      if ((lVar1 == 0) || (*(long *)(lVar1 + 0x68) == 0)) {
LAB_00109730:
        lVar1 = FUN_001090d4();
LAB_00109738:
        iVar4 = 1;
LAB_00109744:
        do {
          if (lVar1 == param_1 && iVar4 == 1) {
            return 0;
          }
          if (iVar4 != 1) {
            lVar2 = *(long *)(lVar1 + 0x60);
            if (*(char *)(lVar1 + 0x48) == '\x0e') {
              for (lVar3 = lVar2; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x68)) {
                if ((*(uint *)(lVar3 + 0x48) & 0xff) != 8) {
                  *(uint *)(lVar3 + 0x48) = *(uint *)(lVar3 + 0x48) | 0xc000000;
                }
              }
            }
            if (lVar2 != 0) {
              iVar4 = (int)uVar6;
              if (param_1 != lVar2) {
                iVar4 = (int)uVar5;
              }
              lVar1 = lVar2;
              goto LAB_00109744;
            }
          }
          if (lVar1 == param_1) goto code_r0x001096f0;
          if ((lVar1 == 0) || (*(long *)(lVar1 + 0x68) == 0)) goto LAB_00109730;
          iVar4 = 2;
          lVar1 = *(long *)(lVar1 + 0x68);
        } while( true );
      }
      iVar4 = 2;
      lVar1 = *(long *)(lVar1 + 0x68);
    }
  } while( true );
code_r0x001096f0:
  lVar1 = param_1;
  goto LAB_00109738;
}

