// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_003bb194
// address: 0x3bb194
// body: available
// range: 0x3bb194-0x3bb297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003bb194(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_8 [8];
  
  if (param_2 == 0xb) {
    piVar3 = (int *)*param_4;
    if (param_3 == 0) {
      if (DAT_004510cc == 0) {
        QMetaObject::normalizedType("QQuickPointerDevice *");
        iVar1 = QMetaType::registerNormalizedType
                          (auStack_8,&DAT_002d1968,&LAB_002d196c,8,0x10c,
                           &QQuickPointerDevice::staticMetaObject);
        FUN_0021778c(auStack_8);
        DAT_004510cc = iVar1;
      }
      *piVar3 = DAT_004510cc;
    }
    else {
      *piVar3 = -1;
    }
    return;
  }
  if (param_2 != 1) {
switchD_003bb258_default:
    return;
  }
  switch(param_3) {
  case 0:
    *(undefined8 *)*param_4 = *(undefined8 *)(param_1 + 0x10);
    return;
  case 1:
    if (*(long *)(param_1 + 0x18) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x14);
    }
    break;
  case 2:
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    break;
  case 3:
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    break;
  default:
    goto switchD_003bb258_default;
  }
  *(undefined4 *)*param_4 = uVar2;
  return;
}

