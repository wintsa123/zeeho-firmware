// 功能：功能未能确认；可见对 QVariant::QVariant、QVariant 的调用。
// rea decompile_all
// name: FUN_0029cf70
// address: 0x29cf70
// body: available
// range: 0x29cf70-0x29d07b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029cf70(long *param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long local_20;
  undefined4 local_18;
  undefined4 local_8;
  
  uVar2 = FUN_0029c6ac();
  if ((((*(byte *)((long)param_1 + 0xb) >> 6 & 1) == 0) || (*(int *)(*param_1 + 8) == 1)) &&
     (((*(uint *)(param_1 + 1) & 0x3fffffff) == uVar2 ||
      ((uVar2 < 8 && ((*(uint *)(param_1 + 1) & 0x3fffffff) < 8)))))) {
    uVar1 = *(uint *)(param_1 + 1);
    uVar2 = uVar1 & 0xc0000000 | uVar2 & 0x3fffffff;
    *(uint *)(param_1 + 1) = uVar2;
    *(byte *)((long)param_1 + 0xb) = (byte)(uVar2 >> 0x18) & 0x7f;
    if (((uVar1 >> 0x1e & 1) == 0) || (param_1 = *(long **)*param_1, param_1 != (long *)0x0)) {
      lVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = lVar3;
    }
  }
  else {
    QVariant::QVariant((QVariant *)&local_20,uVar2,param_2,0);
    lVar3 = *param_1;
    uVar2 = *(uint *)(param_1 + 1);
    *param_1 = local_20;
    *(undefined4 *)(param_1 + 1) = local_18;
    local_8 = CONCAT13((byte)((uVar2 & 0x3fffffff) >> 0x18) |
                       (*(byte *)((long)param_1 + 0xb) >> 6 & 1) << 6 |
                       *(byte *)((long)param_1 + 0xb) & 0x80,(int3)(uVar2 & 0x3fffffff));
    local_18 = local_8;
    local_20 = lVar3;
    QVariant::~QVariant((QVariant *)&local_20);
  }
  return;
}

