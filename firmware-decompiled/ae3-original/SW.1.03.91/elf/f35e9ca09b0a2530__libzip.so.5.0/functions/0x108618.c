// 功能：功能未能确认；可见对 zip_error_set 的调用。
// rea decompile_all
// name: zip_file_set_comment
// address: 0x108618
// body: available
// range: 0x108618-0x1087bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 zip_file_set_comment(long param_1,long param_2,long param_3,short param_4,uint param_5)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar4 = FUN_00105f8c(param_1,param_2,0,0);
  if (lVar4 != 0) {
    if ((*(uint *)(param_1 + 0x24) >> 1 & 1) == 0) {
      if (param_4 == 0 || param_3 != 0) {
        if (param_4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = FUN_0010eb30(param_3,param_4,param_5,param_1 + 0x10);
          if (lVar4 == 0) {
            return 0xffffffff;
          }
          if (((param_5 & 0x1800) == 0) && (iVar3 = FUN_0010eedc(lVar4,0), iVar3 == 3)) {
            *(undefined4 *)(lVar4 + 0xc) = 2;
          }
        }
        lVar8 = *(long *)(param_1 + 0x58);
        param_2 = param_2 * 0x20;
        lVar1 = lVar8 + param_2;
        if (*(long *)(lVar1 + 8) != 0) {
          FUN_0010ea1c(*(undefined8 *)(*(long *)(lVar1 + 8) + 0x48));
          puVar5 = *(uint **)(lVar1 + 8);
          puVar5[0x12] = 0;
          puVar5[0x13] = 0;
          *puVar5 = *puVar5 & 0xfffffffb;
        }
        if ((*(long *)(lVar8 + param_2) == 0) ||
           (lVar6 = *(long *)(*(long *)(lVar8 + param_2) + 0x48), lVar6 == 0)) {
          bVar2 = lVar4 != 0;
        }
        else {
          iVar3 = FUN_0010e9c4(lVar6,lVar4);
          bVar2 = iVar3 == 0;
        }
        if (bVar2) {
          if (*(long *)(lVar1 + 8) == 0) {
            lVar8 = FUN_00105720(*(undefined8 *)(lVar8 + param_2));
            *(long *)(lVar1 + 8) = lVar8;
            if (lVar8 == 0) {
              zip_error_set(param_1 + 0x10,0xe,0);
              FUN_0010ea1c(lVar4);
              return 0xffffffff;
            }
          }
          puVar5 = *(uint **)(lVar1 + 8);
          *(long *)(puVar5 + 0x12) = lVar4;
          *puVar5 = *puVar5 | 4;
          return 0;
        }
        FUN_0010ea1c(lVar4);
        if (*(int **)(lVar1 + 8) == (int *)0x0) {
          return 0;
        }
        if (**(int **)(lVar1 + 8) == 0) {
          FUN_00105694();
          *(undefined8 *)(lVar1 + 8) = 0;
          return 0;
        }
        return 0;
      }
      uVar7 = 0x12;
    }
    else {
      uVar7 = 0x19;
    }
    zip_error_set(param_1 + 0x10,uVar7,0);
  }
  return 0xffffffff;
}

