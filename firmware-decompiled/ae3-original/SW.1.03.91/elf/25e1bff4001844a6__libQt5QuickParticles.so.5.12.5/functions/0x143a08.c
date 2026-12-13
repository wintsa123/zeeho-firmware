// 功能：功能未能确认；可见对 QUrl::QUrl、QUrl 的调用。
// rea decompile_all
// name: FUN_00143a08
// address: 0x143a08
// body: available
// range: 0x143a08-0x143b93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00143a08(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  QUrl *pQVar3;
  double dVar4;
  undefined8 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined8 *)param_4[1];
      if ((code *)*puVar1 == FUN_00143178) {
        if (puVar1[1] == 0) {
          *(undefined4 *)*param_4 = 0;
          return;
        }
        return;
      }
      if ((code *)*puVar1 != FUN_001431a8) {
        return;
      }
      if (puVar1[1] == 0) {
        *(undefined4 *)*param_4 = 1;
        return;
      }
      return;
    }
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 0) {
        *param_4 = *(undefined8 *)(param_1 + 0x70);
        return;
      }
      if (param_3 != 1) {
        return;
      }
      QUrl::QUrl((QUrl *)&local_8,(QUrl *)(param_1 + 0xa0));
      uVar2 = *param_4;
      *param_4 = local_8;
      local_8 = uVar2;
      goto LAB_00143b48;
    }
    if (param_2 != 2) {
      return;
    }
    pQVar3 = (QUrl *)*param_4;
    if (param_3 != 0) {
      if (param_3 != 1) {
        return;
      }
      goto LAB_00143aa0;
    }
    dVar4 = *(double *)pQVar3;
    if (dVar4 == *(double *)(param_1 + 0x70)) {
      return;
    }
    *(double *)(param_1 + 0x70) = dVar4;
    goto LAB_00143a48;
  }
  switch(param_3) {
  case 0:
    dVar4 = *(double *)param_4[1];
    break;
  case 1:
    QUrl::QUrl((QUrl *)&local_8,(QUrl *)param_4[1]);
    FUN_001431a8(param_1,(QUrl *)&local_8);
    goto LAB_00143b48;
  case 2:
    dVar4 = *(double *)param_4[1];
    if (dVar4 == *(double *)(param_1 + 0x70)) {
      return;
    }
    *(double *)(param_1 + 0x70) = dVar4;
    break;
  case 3:
    pQVar3 = (QUrl *)param_4[1];
LAB_00143aa0:
    QUrl::QUrl((QUrl *)&local_8,pQVar3);
    FUN_00143ce4(param_1,(QUrl *)&local_8);
LAB_00143b48:
    QUrl::~QUrl((QUrl *)&local_8);
  default:
    goto switchD_00143a38_default;
  }
LAB_00143a48:
  FUN_00143178(dVar4,param_1);
switchD_00143a38_default:
  return;
}

