// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: curl_share_setopt
// address: 0x12951c
// body: available
// range: 0x12951c-0x1297a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012958c) */
/* WARNING: Removing unreachable block (ram,0x001296d8) */
/* WARNING: Removing unreachable block (ram,0x001295e0) */
/* WARNING: Removing unreachable block (ram,0x00129590) */
/* WARNING: Removing unreachable block (ram,0x00129684) */
/* WARNING: Removing unreachable block (ram,0x00129688) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 curl_share_setopt(uint *param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint local_28;
  
  if (param_1[1] != 0) {
    return 2;
  }
  local_28 = (uint)param_3;
  switch(param_2) {
  case 1:
    *param_1 = *param_1 | 1 << (ulong)(local_28 & 0x1f);
    switch(local_28) {
    case 2:
      if (*(long *)(param_1 + 0x2a) != 0) {
        return 0;
      }
      lVar2 = FUN_0010f274(0,0,0,1);
      *(long *)(param_1 + 0x2a) = lVar2;
      break;
    case 3:
      goto switchD_001296c4_caseD_3;
    case 4:
      if (*(long *)(param_1 + 0x2c) != 0) {
        return 0;
      }
      param_1[0x2e] = 8;
      param_1[0x2f] = 0;
      lVar2 = (*(code *)PTR_calloc_00161b38)(8,0x88);
      *(long *)(param_1 + 0x2c) = lVar2;
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      break;
    case 5:
      iVar1 = FUN_00136300(param_1 + 8,0x67);
      if (iVar1 == 0) {
        return 0;
      }
      return 4;
    case 6:
      return 5;
    default:
      goto switchD_00129584_default;
    }
    if (lVar2 == 0) {
      return 4;
    }
    break;
  case 2:
    *param_1 = *param_1 & (1 << (ulong)(local_28 & 0x1f) ^ 0xffffffffU);
    switch(local_28) {
    case 2:
      if (*(long *)(param_1 + 0x2a) != 0) {
        FUN_0010f210();
        param_1[0x2a] = 0;
        param_1[0x2b] = 0;
      }
      break;
    case 3:
    case 5:
      break;
    case 4:
      (*(code *)PTR_free_00161b20)(*(undefined8 *)(param_1 + 0x2c));
      param_1[0x2c] = 0;
      param_1[0x2d] = 0;
      break;
    default:
      goto switchD_00129584_default;
    }
    break;
  case 3:
    *(undefined8 *)(param_1 + 2) = param_3;
    break;
  case 4:
    *(undefined8 *)(param_1 + 4) = param_3;
    break;
  case 5:
    *(undefined8 *)(param_1 + 6) = param_3;
    break;
  default:
switchD_00129584_default:
    return 1;
  }
switchD_001296c4_caseD_3:
  return 0;
}

