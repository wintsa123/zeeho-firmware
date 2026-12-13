// 功能：功能未能确认；可见将 0x2f 写入 puVar3 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00121d4c
// address: 0x121d4c
// body: available
// range: 0x121d4c-0x121eff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121d4c(long *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  
  lVar8 = param_1[0x47];
  if (*(int *)(lVar8 + 0x10) == 0) {
    if ((*(int *)((long)param_1 + 0x6c) != 0) && (param_1[0x14] == 0)) {
      if ((*(int *)((long)param_1 + 0x74) == 0) || (*(int *)((long)param_1 + 0x84) == 0)) {
        if (*(int *)((long)param_1 + 0x7c) == 0) {
          puVar3 = (undefined8 *)*param_1;
          *(undefined4 *)(puVar3 + 5) = 0x2f;
          (*(code *)*puVar3)(param_1);
        }
        else {
          param_1[0x51] = *(long *)(lVar8 + 0x78);
        }
      }
      else {
        param_1[0x51] = *(long *)(lVar8 + 0x80);
        *(undefined4 *)(lVar8 + 0x10) = 1;
      }
    }
    (**(code **)param_1[0x4e])(param_1);
    (**(code **)(param_1[0x49] + 0x10))(param_1);
    if (*(int *)((long)param_1 + 0x5c) != 0) goto LAB_00121da4;
    if (*(int *)(lVar8 + 0x74) == 0) {
      (**(code **)param_1[0x50])(param_1);
    }
    (**(code **)param_1[0x4f])(param_1);
    if (*(int *)((long)param_1 + 0x6c) != 0) {
      (**(code **)param_1[0x51])(param_1,*(undefined4 *)(lVar8 + 0x10));
    }
    uVar4 = 3;
    if (*(int *)(lVar8 + 0x10) == 0) {
      uVar4 = 0;
    }
    (**(code **)param_1[0x4a])(param_1,uVar4);
    uVar5 = 0;
    pcVar7 = *(code **)param_1[0x48];
  }
  else {
    pcVar7 = *(code **)param_1[0x51];
    *(undefined4 *)(lVar8 + 0x10) = 0;
    (*pcVar7)(param_1,0);
    (**(code **)param_1[0x4a])(param_1,2);
    uVar5 = 2;
    pcVar7 = *(code **)param_1[0x48];
  }
  (*pcVar7)(param_1,uVar5);
LAB_00121da4:
  lVar6 = param_1[2];
  if (lVar6 != 0) {
    iVar1 = *(int *)(lVar8 + 0x10);
    iVar2 = *(int *)(lVar8 + 0x70);
    *(int *)(lVar6 + 0x18) = iVar2;
    iVar2 = iVar2 + (iVar1 != 0) + 1;
    lVar8 = param_1[0xb];
    *(int *)(lVar6 + 0x1c) = iVar2;
    if (((int)lVar8 != 0) && (*(int *)(param_1[0x4b] + 0x24) == 0)) {
      *(uint *)(lVar6 + 0x1c) = iVar2 + (*(int *)((long)param_1 + 0x84) != 0) + 1;
    }
  }
  return;
}

