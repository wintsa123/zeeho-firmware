// 功能：功能未能确认；可见对 QColor::redF、QColor::greenF 的调用。
// rea decompile_all
// name: FUN_00249724
// address: 0x249724
// body: available
// range: 0x249724-0x2498eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00249724(undefined8 param_1,int param_2,int param_3,long *param_4)

{
  undefined8 *puVar1;
  double *pdVar2;
  undefined8 uVar3;
  undefined8 local_8;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      FUN_002494e0(&local_8);
      puVar1 = (undefined8 *)*param_4;
      if (puVar1 != (undefined8 *)0x0) {
        uVar3 = *puVar1;
        *puVar1 = local_8;
        local_8 = uVar3;
      }
      FUN_0021a56c(&local_8);
    }
  }
  else if (param_2 == 1) {
    puVar1 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      uVar3 = QColor::redF();
      break;
    case 1:
      uVar3 = QColor::greenF();
      break;
    case 2:
      uVar3 = QColor::blueF();
      break;
    case 3:
      uVar3 = QColor::alphaF();
      break;
    case 4:
      uVar3 = QColor::hsvHueF();
      break;
    case 5:
      uVar3 = QColor::hsvSaturationF();
      break;
    case 6:
      uVar3 = QColor::valueF();
      break;
    case 7:
      uVar3 = QColor::hslHueF();
      break;
    case 8:
      uVar3 = QColor::hslSaturationF();
      break;
    case 9:
      uVar3 = QColor::lightnessF();
      break;
    default:
      goto switchD_002497a0_default;
    }
    *puVar1 = uVar3;
  }
  else if (param_2 == 2) {
    pdVar2 = (double *)*param_4;
    switch(param_3) {
    case 0:
      QColor::setRedF(*pdVar2);
      break;
    case 1:
      QColor::setGreenF(*pdVar2);
      break;
    case 2:
      QColor::setBlueF(*pdVar2);
      break;
    case 3:
      QColor::setAlphaF(*pdVar2);
      break;
    case 4:
      FUN_00249554(*pdVar2,param_1);
      break;
    case 5:
      FUN_0024959c(*pdVar2,param_1);
      break;
    case 6:
      FUN_002495ec(*pdVar2,param_1);
      break;
    case 7:
      FUN_0024963c(*pdVar2,param_1);
      break;
    case 8:
      FUN_00249684(*pdVar2,param_1);
      break;
    case 9:
      FUN_002496d4(*pdVar2,param_1);
    }
  }
switchD_002497a0_default:
  return;
}

