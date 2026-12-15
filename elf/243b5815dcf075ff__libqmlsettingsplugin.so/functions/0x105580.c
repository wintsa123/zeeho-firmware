// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_00105580
// address: 0x105580
// body: available
// range: 0x105580-0x1056d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7a86f7f955b5b9079e1126357a537f9c20c3596af80e0f12d0cbf47e3c3850a3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105580(long param_1,int param_2,int param_3,undefined8 *param_4)

{
  Private *this;
  undefined8 uVar1;
  Private aPStack_20 [16];
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 != 0) {
    if (param_2 == 1) {
      param_4 = (undefined8 *)*param_4;
      if (param_3 == 0) {
        FUN_00104764(&local_10);
      }
      else {
        if (param_3 != 1) {
          return;
        }
        FUN_00104794(&local_10);
      }
      uVar1 = *param_4;
      *param_4 = local_10;
      local_10 = uVar1;
      FUN_00105970(&local_10);
      return;
    }
    if (param_2 != 2) {
      return;
    }
    if (param_3 == 0) {
      FUN_001054a8(param_1,*param_4);
      return;
    }
    if (param_3 == 1) {
      FUN_00105514();
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    FUN_00104850(*(undefined8 *)(param_1 + 0x20));
    break;
  case 1:
    this = (Private *)&local_10;
    FUN_001052c0(this,param_1,param_4[1],param_4[2]);
    if ((Private *)*param_4 != (Private *)0x0) {
      std::swap<QVariant::Private>((Private *)*param_4,this);
    }
    goto LAB_001055fc;
  case 2:
    this = aPStack_20;
    local_10 = 0;
    local_8 = 0x80000000;
    FUN_001052c0(this,param_1,param_4[1],(QVariant *)&local_10);
    QVariant::~QVariant((QVariant *)&local_10);
    if ((Private *)*param_4 != (Private *)0x0) {
      std::swap<QVariant::Private>((Private *)*param_4,this);
    }
LAB_001055fc:
    QVariant::~QVariant((QVariant *)this);
    break;
  case 3:
    FUN_00105308(param_1,param_4[1],param_4[2]);
  }
  return;
}

