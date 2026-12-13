// 功能：功能未能确认；可见对 QV4::Value::toQString、qInf 的调用。
// rea decompile_all
// name: FUN_00249cac
// address: 0x249cac
// body: available
// range: 0x249cac-0x249e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00249cac(undefined8 *param_1,undefined8 param_2,double *param_3,int param_4)

{
  double *pdVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  double dVar5;
  long local_28;
  undefined8 *local_20;
  double local_18 [3];
  
  lVar4 = *(long *)(*(long *)*param_1 + 8);
  FUN_00249784(&local_28,lVar4);
  if (*(char *)(lVar4 + 0x10) == '\0') {
    if (param_4 == 0) {
      local_18[2] = 0.0;
    }
    else {
      local_18[2] = *param_3;
    }
    QV4::Value::toQString();
    if (*(char *)(lVar4 + 0x10) == '\0') {
      if (param_4 < 2) {
        dVar5 = (double)qInf();
      }
      else {
        dVar5 = (double)FUN_00212568(param_3 + 1);
      }
      if (NAN(dVar5)) {
        local_18[0] = (double)qInf();
      }
      else {
        local_18[0] = (double)(long)dVar5;
      }
      local_18[1] = 0.0;
      pdVar1 = local_18 + 1;
      if (0.0 <= local_18[0]) {
        pdVar1 = local_18;
      }
      local_18[2] = (double)*(int *)(local_28 + 4);
      if (local_18[2] <= *pdVar1) {
        pdVar1 = local_18 + 2;
      }
      iVar3 = (int)*pdVar1;
      if (*(int *)((long)local_20 + 4) != 0) {
        iVar3 = iVar3 - (uint)(iVar3 == *(int *)(local_28 + 4));
      }
      if ((local_20 == &QArrayData::shared_null) && (iVar3 == 0)) {
        uVar2 = 0x38000ffffffff;
      }
      else {
        uVar2 = QString::lastIndexOf(&local_28,&local_20,iVar3,1);
        uVar2 = uVar2 & 0xffffffff | 0x3800000000000;
      }
    }
    else {
      uVar2 = 0;
    }
    FUN_001be5ec(&local_20);
  }
  else {
    uVar2 = 0;
  }
  FUN_001be5ec(&local_28);
  return uVar2;
}

