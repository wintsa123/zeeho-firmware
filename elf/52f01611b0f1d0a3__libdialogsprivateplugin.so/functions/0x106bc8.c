// 功能：功能未能确认；可见对 QFontDatabase::writingSystemName、QFontDatabase::writingSystemSample 的调用。
// rea decompile_all
// name: FUN_00106bc8
// address: 0x106bc8
// body: available
// range: 0x106bc8-0x106cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4523fbc0f8a0f4752d9dfb6b5d3f2d797b29db0c194945064f106c046198426c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00106bc8(undefined8 *param_1,long param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  QString aQStack_28 [8];
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  lVar4 = *(long *)(param_2 + 0x20);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0x80000000;
  lVar4 = *(long *)(lVar4 + 8);
  iVar2 = *param_3;
  iVar1 = *(int *)(lVar4 + 8);
  if (iVar2 < *(int *)(lVar4 + 0xc) - iVar1) {
    if (param_4 == 0x101) {
      QFontDatabase::writingSystemName
                (aQStack_28,**(undefined4 **)(lVar4 + ((long)iVar2 + (long)iVar1) * 8 + 0x10));
    }
    else {
      if (param_4 != 0x102) {
        return param_1;
      }
      QFontDatabase::writingSystemSample
                (aQStack_28,**(undefined4 **)(lVar4 + ((long)iVar2 + (long)iVar1) * 8 + 0x10));
    }
    QVariant::QVariant((QVariant *)&local_20,aQStack_28);
    local_10 = *param_1;
    uVar3 = *(uint *)(param_1 + 1);
    *param_1 = local_20;
    *(undefined4 *)(param_1 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar3 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_1 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_1 + 0xb) & 0x80,(int3)(uVar3 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    FUN_001064a4(aQStack_28);
  }
  return param_1;
}

