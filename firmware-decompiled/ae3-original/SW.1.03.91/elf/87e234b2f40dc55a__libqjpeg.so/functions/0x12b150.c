// 功能：功能未能确认；可见将 2 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0012b150
// address: 0x12b150
// body: available
// range: 0x12b150-0x12b2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012b150(long *param_1,int param_2)

{
  long lVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar5 = param_1[0x51];
  lVar7 = *(long *)(lVar5 + 0x30);
  if ((int)param_1[0xe] == 0) {
    if (param_2 == 0) {
      pcVar2 = FUN_0012acd0;
      goto LAB_0012b1f8;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xe) = 2;
    if (param_2 == 0) {
      pcVar2 = FUN_0012ada0;
LAB_0012b1f8:
      *(code **)(lVar5 + 8) = pcVar2;
      *(undefined **)(lVar5 + 0x10) = &DAT_0012b13c;
      if (*(int *)((long)param_1 + 0x9c) < 1) {
        puVar3 = (undefined8 *)*param_1;
        uVar4 = 0x10000003a;
LAB_0012b220:
        puVar3[5] = uVar4;
        (*(code *)*puVar3)(param_1);
      }
      else if (0x100 < *(int *)((long)param_1 + 0x9c)) {
        puVar3 = (undefined8 *)*param_1;
        uVar4 = 0x1000000003b;
        goto LAB_0012b220;
      }
      if ((int)param_1[0xe] == 2) {
        lVar6 = (ulong)((int)param_1[0x11] + 2) * 6;
        if (*(long *)(lVar5 + 0x40) == 0) {
          uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,lVar6);
          *(undefined8 *)(lVar5 + 0x40) = uVar4;
        }
        FUN_0012b850(*(undefined8 *)(lVar5 + 0x40),lVar6);
        if (*(long *)(lVar5 + 0x50) == 0) {
          FUN_0012b074(param_1);
        }
        *(undefined4 *)(lVar5 + 0x48) = 0;
      }
      goto LAB_0012b1a0;
    }
  }
  *(undefined1 **)(lVar5 + 8) = &LAB_0012a448;
  *(code **)(lVar5 + 0x10) = FUN_0012b2a4;
  *(undefined4 *)(lVar5 + 0x38) = 1;
LAB_0012b1a0:
  if (*(int *)(lVar5 + 0x38) != 0) {
    lVar6 = 0;
    do {
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      FUN_0012b850(*(undefined8 *)(lVar7 + lVar1),0x1000);
    } while (lVar6 != 0x20);
    *(undefined4 *)(lVar5 + 0x38) = 0;
  }
  return;
}

