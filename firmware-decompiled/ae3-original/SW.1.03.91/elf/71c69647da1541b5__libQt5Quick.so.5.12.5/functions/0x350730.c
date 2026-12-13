// 功能：功能未能确认；可见将 0 写入 param_6 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00350730
// address: 0x350730
// body: available
// range: 0x350730-0x350877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00350730(undefined8 param_1,long *param_2,long param_3,long param_4,char *param_5,
                 long param_6)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  double dVar7;
  
  iVar2 = FUN_00229c8c(param_2 + 0xb2);
  if (iVar2 != 0) {
    cVar1 = *param_5;
    dVar7 = *(double *)(param_5 + 8);
    if ((param_3 != 0) && (param_5[0x10] != '\0')) {
      (**(code **)(*param_2 + 0x198))(param_1,param_2);
    }
    if ((param_4 == 0 || param_3 != param_4) ||
       (plVar3 = (long *)FUN_00229d14(param_2 + 0xb2), *plVar3 == param_4)) {
      if (cVar1 == '\0') {
        dVar4 = (double)(**(code **)(**(long **)(param_2[0xb2] +
                                                 (long)*(int *)(param_2[0xb2] + 8) * 8 + 0x10) +
                                    0x10))();
        if (dVar4 <= dVar7) {
          if (dVar7 <= dVar4) {
            uVar6 = 0;
            uVar5 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(param_5 + 0x18);
            uVar5 = *(undefined8 *)(param_6 + 0x18);
          }
        }
        else {
          uVar5 = *(undefined8 *)(param_5 + 0x20);
          uVar6 = *(undefined8 *)(param_6 + 0x20);
        }
        (**(code **)(*param_2 + 0x1a0))
                  (uVar5,uVar6,param_2,*(int *)(param_5 + 0x28) - *(int *)(param_6 + 0x28));
      }
    }
    else if (param_5[0x10] == '\0') {
      (**(code **)(*param_2 + 0x198))(param_1,param_2);
    }
    param_5[0x10] = '\0';
    param_5[0x18] = '\0';
    param_5[0x19] = '\0';
    param_5[0x1a] = '\0';
    param_5[0x1b] = '\0';
    param_5[0x1c] = '\0';
    param_5[0x1d] = '\0';
    param_5[0x1e] = '\0';
    param_5[0x1f] = '\0';
    param_5[0x20] = '\0';
    param_5[0x21] = '\0';
    param_5[0x22] = '\0';
    param_5[0x23] = '\0';
    param_5[0x24] = '\0';
    param_5[0x25] = '\0';
    param_5[0x26] = '\0';
    param_5[0x27] = '\0';
    param_5[0x28] = '\0';
    param_5[0x29] = '\0';
    param_5[0x2a] = '\0';
    param_5[0x2b] = '\0';
    param_5[0x2c] = '\0';
    param_5[0x2d] = '\0';
    param_5[0x2e] = '\0';
    param_5[0x2f] = '\0';
    *(undefined1 *)(param_6 + 0x10) = 0;
    *(undefined8 *)(param_6 + 0x18) = 0;
    *(undefined8 *)(param_6 + 0x20) = 0;
    *(undefined8 *)(param_6 + 0x28) = 0;
  }
  return;
}

