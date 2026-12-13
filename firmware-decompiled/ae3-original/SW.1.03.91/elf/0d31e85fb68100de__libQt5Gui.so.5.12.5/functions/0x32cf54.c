// 功能：功能未能确认；可见对 QTransform::type 的调用。
// rea decompile_all
// name: FUN_0032cf54
// address: 0x32cf54
// body: available
// range: 0x32cf54-0x32d0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032cf54(long param_1,long param_2,long *param_3,QTransform *param_4)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  double dVar7;
  QTransform aQStack_b0 [88];
  QTransform aQStack_58 [88];
  
  lVar6 = *param_3;
  if (1 < *(uint *)(lVar6 + 4)) {
    lVar4 = FUN_003289a0(*(undefined8 *)(param_1 + 0x10));
    bVar5 = *(byte *)(lVar4 + 0x3fc);
    iVar3 = QTransform::type((QTransform *)(lVar6 + 0x18));
    bVar5 = bVar5 >> 4 & 1;
    if (iVar3 < 1) {
      iVar3 = QTransform::type(param_4);
      if (iVar3 < 2) {
        *(undefined8 *)(param_2 + 0x40) = 0;
        *(undefined8 *)(param_2 + 0x48) = 0;
        *(undefined8 *)(param_2 + 0x50) = 0;
        *(undefined8 *)(param_2 + 0x60) = 0;
        *(undefined8 *)(param_2 + 0x38) = 0x3ff0000000000000;
        *(undefined8 *)(param_2 + 0x58) = 0x3ff0000000000000;
        *(undefined8 *)(param_2 + 0x68) = 0x3ff0000000000000;
        *(double *)(param_2 + 0x70) = -*(double *)(param_4 + 0x20);
        *(double *)(param_2 + 0x78) = -*(double *)(param_4 + 0x28);
        uVar2 = QTransform::type(param_4);
        *(undefined1 *)(param_2 + 0x89) = uVar2;
        *(byte *)(param_2 + 0x8b) = bVar5;
        dVar7 = *(double *)(param_4 + 0x20);
        if (dVar7 < 0.0) {
          dVar7 = -dVar7;
        }
        if (10000.0 <= dVar7) {
          bVar1 = false;
        }
        else {
          dVar7 = *(double *)(param_4 + 0x28);
          if (dVar7 < 0.0) {
            dVar7 = -dVar7;
          }
          bVar1 = dVar7 < 10000.0;
        }
        *(byte *)(param_2 + 0x8a) = *(byte *)(param_2 + 0x8a) & 0xfe | bVar1;
        FUN_0032c7bc(param_2);
        return;
      }
    }
    else {
      FUN_00332b08(aQStack_b0,*param_3 + 0x18);
      QTransform::operator*(aQStack_b0,param_4);
      param_4 = aQStack_58;
    }
    FUN_0032cdb0(param_2,param_4,bVar5);
  }
  return;
}

