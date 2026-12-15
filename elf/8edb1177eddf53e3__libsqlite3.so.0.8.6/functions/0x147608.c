// 功能：功能未能确认；可见将 0x101 写入 param_1 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00147608
// address: 0x147608
// body: available
// range: 0x147608-0x1477a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00147608(long *param_1,undefined1 param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  lVar4 = *param_1;
  if (((param_3 == (undefined8 *)0x0) &&
      (param_3 = (undefined8 *)FUN_001270e8(lVar4,param_2,param_4,0), param_3 == (undefined8 *)0x0))
     || (param_3[3] == 0)) {
    if (*(long *)(lVar4 + 0x138) == 0) {
LAB_00147658:
      if (*(long *)(lVar4 + 0x140) != 0) {
        uVar1 = FUN_00125884(lVar4);
        FUN_00139280(uVar1,param_4,1,0);
        lVar2 = FUN_0013db64(uVar1,2);
        if (lVar2 != 0) {
          (**(code **)(lVar4 + 0x140))
                    (*(undefined8 *)(lVar4 + 0x148),lVar4,*(undefined1 *)(lVar4 + 0x5e),lVar2);
        }
        FUN_00127ef0(uVar1);
      }
    }
    else {
      lVar2 = FUN_00125e54(lVar4,param_4);
      if (lVar2 != 0) {
        (**(code **)(lVar4 + 0x138))(*(undefined8 *)(lVar4 + 0x148),lVar4,param_2,lVar2);
        FUN_001269e8(lVar4,lVar2);
        goto LAB_00147658;
      }
    }
    param_3 = (undefined8 *)FUN_001270e8(lVar4,param_2,param_4,0);
    if (param_3 == (undefined8 *)0x0) goto LAB_001476c4;
  }
  if (param_3[3] != 0) {
    return param_3;
  }
  uVar1 = *param_3;
  lVar2 = 0;
  do {
    puVar3 = (undefined8 *)FUN_001270e8(lVar4,(&DAT_001add62)[lVar2],uVar1,0);
    if (puVar3[3] != 0) {
      uVar1 = puVar3[1];
      *param_3 = *puVar3;
      param_3[1] = uVar1;
      uVar1 = puVar3[3];
      param_3[2] = puVar3[2];
      param_3[3] = uVar1;
      param_3[4] = 0;
      return param_3;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
LAB_001476c4:
  FUN_001454c0(param_1,"no such collation sequence: %s",param_4);
  *(undefined4 *)(param_1 + 3) = 0x101;
  return (undefined8 *)0x0;
}

