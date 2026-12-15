// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0022bcbc
// address: 0x22bcbc
// body: available
// range: 0x22bcbc-0x22be6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022bcbc(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  undefined4 local_10;
  undefined8 local_c;
  undefined2 local_4;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_0022b5c8();
      return;
    }
    return;
  }
  if (param_2 == 10) {
    if (*(code **)param_4[1] != FUN_0022b5c8) {
      return;
    }
    if (((undefined8 *)param_4[1])[1] == 0) {
      *(undefined4 *)*param_4 = 0;
      return;
    }
    return;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      FUN_0022bcb0(param_1,*(undefined4 *)*param_4);
      return;
    }
    return;
  }
  puVar1 = (undefined4 *)*param_4;
  switch(param_3) {
  case 0:
    *puVar1 = *(undefined4 *)(*(long *)(param_1 + 8) + 0x70);
    return;
  case 1:
    FUN_0022b684(&local_10,param_1);
    break;
  case 2:
    FUN_0022b6f4(&local_10,param_1);
    break;
  case 3:
    FUN_0022b764(&local_10,param_1);
    break;
  case 4:
    FUN_0022b7d4(&local_10,param_1);
    break;
  case 5:
    FUN_0022b844(&local_10,param_1);
    break;
  case 6:
    FUN_0022b8b4(&local_10,param_1);
    break;
  case 7:
    FUN_0022b924(&local_10,param_1);
    break;
  case 8:
    FUN_0022b994(&local_10,param_1);
    break;
  case 9:
    FUN_0022ba04(&local_10,param_1);
    break;
  case 10:
    FUN_0022ba74(&local_10,param_1);
    break;
  case 0xb:
    FUN_0022bae4(&local_10,param_1);
    break;
  case 0xc:
    FUN_0022bb54(&local_10,param_1);
    break;
  case 0xd:
    FUN_0022bbc4(&local_10,param_1);
    break;
  case 0xe:
    FUN_0022bc34(&local_10,param_1);
    break;
  default:
    goto switchD_0022bd40_default;
  }
  *puVar1 = local_10;
  *(undefined8 *)(puVar1 + 1) = local_c;
  *(undefined2 *)(puVar1 + 3) = local_4;
switchD_0022bd40_default:
  return;
}

