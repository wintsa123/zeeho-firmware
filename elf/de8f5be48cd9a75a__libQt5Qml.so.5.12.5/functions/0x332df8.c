// 功能：功能未能确认；可见对 QVariant 的调用。
// rea decompile_all
// name: FUN_00332df8
// address: 0x332df8
// body: available
// range: 0x332df8-0x332f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00332df8(long param_1,int param_2,undefined4 param_3,undefined8 *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (param_2 != 1) {
    if (param_2 != 2) {
      return;
    }
    param_4 = (undefined8 *)*param_4;
    switch(param_3) {
    case 0:
      FUN_00332cfc(param_1,*param_4);
      return;
    case 1:
      FUN_00332ba4();
      return;
    case 2:
      FUN_003329bc();
      return;
    case 3:
      FUN_00332b38(param_1,*(undefined1 *)param_4);
      return;
    case 4:
      FUN_0033290c(param_1,*(undefined1 *)param_4);
      return;
    default:
      return;
    }
  }
  pbVar5 = (byte *)*param_4;
  switch(param_3) {
  case 0:
    uVar3 = FUN_00332b98();
    *(undefined8 *)pbVar5 = uVar3;
    break;
  case 1:
    puVar4 = &local_10;
    FUN_003327c0(puVar4);
    uVar3 = *(undefined8 *)pbVar5;
    *(undefined8 *)pbVar5 = local_10;
    local_10 = uVar3;
    FUN_001be5ec(puVar4);
    break;
  case 2:
    FUN_003327f4((QVariant *)&local_20);
    local_10 = *(undefined8 *)pbVar5;
    uVar1 = *(uint *)(pbVar5 + 8);
    *(undefined8 *)pbVar5 = local_20;
    *(undefined4 *)(pbVar5 + 8) = local_18;
    local_8 = CONCAT13((byte)((uVar1 & 0x3fffffff) >> 0x18) | (pbVar5[0xb] >> 6 & 1) << 6 |
                       pbVar5[0xb] & 0x80,(int3)(uVar1 & 0x3fffffff));
    local_18 = local_8;
    local_20 = local_10;
    QVariant::~QVariant((QVariant *)&local_20);
    break;
  case 3:
    bVar2 = *(byte *)(*(long *)(param_1 + 8) + 0x71);
    goto LAB_00332ee0;
  case 4:
    bVar2 = *(byte *)(*(long *)(param_1 + 8) + 0xb8) >> 1 & 1;
LAB_00332ee0:
    *pbVar5 = bVar2;
  }
  return;
}

