// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_00321548
// address: 0x321548
// body: available
// range: 0x321548-0x321613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321548(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0xd) {
      *(undefined1 *)(param_1 + 0xac) = *(undefined1 *)*param_4;
      return;
    }
    return;
  }
  param_4 = (undefined8 *)*param_4;
  switch(param_3) {
  case 0:
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 0x18);
    break;
  case 1:
    uVar2 = *(undefined8 *)(param_1 + 0x20);
    uVar1 = *(undefined8 *)(param_1 + 0x28);
    break;
  case 2:
    uVar2 = *(undefined8 *)(param_1 + 0x30);
    uVar1 = *(undefined8 *)(param_1 + 0x38);
    break;
  case 3:
    uVar1 = *(undefined8 *)(param_1 + 0x40);
    goto LAB_00321594;
  case 4:
    uVar1 = *(undefined8 *)(param_1 + 0x48);
    goto LAB_00321594;
  case 5:
    uVar1 = *(undefined8 *)(param_1 + 0x50);
    goto LAB_00321594;
  case 6:
    uVar1 = *(undefined8 *)(param_1 + 0x58);
    goto LAB_00321594;
  case 7:
    uVar1 = *(undefined8 *)(param_1 + 0x60);
LAB_00321594:
    *param_4 = uVar1;
    return;
  case 8:
    uVar2 = *(undefined8 *)(param_1 + 0x68);
    uVar1 = *(undefined8 *)(param_1 + 0x70);
    break;
  case 9:
    uVar2 = *(undefined8 *)(param_1 + 0x88);
    uVar1 = *(undefined8 *)(param_1 + 0x90);
    break;
  case 10:
    uVar2 = *(undefined8 *)(param_1 + 0x78);
    uVar1 = *(undefined8 *)(param_1 + 0x80);
    break;
  case 0xb:
    uVar2 = *(undefined8 *)(param_1 + 0x98);
    uVar1 = *(undefined8 *)(param_1 + 0xa0);
    break;
  case 0xc:
    *(undefined4 *)param_4 = *(undefined4 *)(param_1 + 0xa8);
    return;
  case 0xd:
    *(undefined1 *)param_4 = *(undefined1 *)(param_1 + 0xac);
  default:
    goto switchD_00321570_default;
  }
  *param_4 = uVar2;
  param_4[1] = uVar1;
switchD_00321570_default:
  return;
}

