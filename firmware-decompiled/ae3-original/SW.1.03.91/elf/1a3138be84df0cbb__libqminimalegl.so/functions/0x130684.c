// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0xb38 处的操作。
// rea decompile_all
// name: FUN_00130684
// address: 0x130684
// body: available
// range: 0x130684-0x13085f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00130684(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    return;
  }
  uVar4 = *(undefined8 *)(param_1 + 0xb8);
  if (*(long *)(param_1 + 0x370) != 0) {
    (**(code **)(*(long *)(param_1 + 0x370) + 0x18))();
  }
  lVar1 = *(long *)(param_1 + 0x450);
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x10);
    FUN_0012e4c4(lVar1 + 0xb8);
    FUN_0012e4c4(lVar1 + 0x578);
    FUN_0012e4c4(lVar1 + 0x38);
    FUN_0012e4c4(lVar1 + 0x538);
    if (*(int *)(lVar1 + 0xb30) != 0) {
      for (lVar3 = 0; (uint)lVar3 < *(uint *)(lVar1 + 0xb30); lVar3 = lVar3 + 1) {
        if (*(long *)(lVar1 + lVar3 * 8 + 0xb38) != 0) {
          FUN_0012f360(uVar2);
        }
      }
      FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0xb38));
      *(undefined8 *)(lVar1 + 0xb38) = 0;
    }
    uVar5 = *(undefined8 *)(*(long *)(lVar1 + 8) + 0x38);
    *(undefined4 *)(lVar1 + 0xf8) = 0;
    *(undefined8 *)(lVar1 + 0x100) = 0;
    *(undefined4 *)(lVar1 + 0x108) = 0;
    FUN_00126124(uVar5,*(undefined8 *)(lVar1 + 0x528));
    *(undefined8 *)(lVar1 + 0x528) = 0;
    *(undefined4 *)(lVar1 + 0x530) = 0;
    FUN_00126124(uVar5,*(undefined8 *)(lVar1 + 0x520));
    *(undefined4 *)(lVar1 + 0x510) = 0;
    *(undefined8 *)(lVar1 + 0x518) = 0;
    *(undefined8 *)(lVar1 + 0x520) = 0;
    FUN_0012e020(lVar1 + 0x1398,uVar2);
    FUN_0012f360(uVar2,lVar1 + 0x668);
    if (*(long *)(lVar1 + 0x1340) != 0) {
      FUN_00127468(*(undefined8 *)(lVar1 + 8),lVar1 + 0x1340);
    }
    *(undefined4 *)(lVar1 + 0x1348) = 0;
    *(undefined1 *)(lVar1 + 0x1338) = 0;
    *(undefined4 *)(lVar1 + 0x133c) = 0;
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x1370));
    *(undefined8 *)(lVar1 + 0x1370) = 0;
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x638));
    *(undefined8 *)(lVar1 + 0x638) = 0;
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x640));
    *(undefined8 *)(lVar1 + 0x640) = 0;
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x650));
    *(undefined8 *)(lVar1 + 0x650) = 0;
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x658));
    *(undefined8 *)(lVar1 + 0x658) = 0;
    if (*(code **)(lVar1 + 0x1390) != (code *)0x0) {
      (**(code **)(lVar1 + 0x1390))(*(undefined8 *)(lVar1 + 5000));
      FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 5000));
      *(undefined8 *)(lVar1 + 5000) = 0;
    }
    FUN_00126124(uVar2,*(undefined8 *)(lVar1 + 0x13b8));
    uVar2 = *(undefined8 *)(param_1 + 0x450);
    *(undefined8 *)(lVar1 + 0x13b8) = 0;
    FUN_00126124(uVar4,uVar2);
    *(undefined8 *)(param_1 + 0x450) = 0;
  }
  FUN_0012df44(param_1);
  *(undefined8 *)(param_1 + 0x480) = 0;
  return;
}

