// 功能：功能未能确认；函数体调用了 FUN_0028b5a4、FUN_001b9930。
// rea decompile_all
// name: FUN_00291448
// address: 0x291448
// body: available
// range: 0x291448-0x291617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00291448(long *param_1,long param_2,ulong param_3,undefined8 *param_4,long param_5,
                 undefined8 param_6)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_40;
  undefined8 uStack_38;
  undefined8 local_28;
  undefined8 local_20;
  long local_18;
  long local_10;
  undefined8 uStack_8;
  
  lVar3 = param_2;
  local_40 = param_5;
  uStack_38 = param_6;
  while( true ) {
    lVar6 = lVar3 * 8;
    lVar4 = *param_1;
    if ((long)(param_3 - 1) / 2 <= lVar3) break;
    lVar5 = (lVar3 + 1) * 2;
    local_18 = lVar4 + (lVar3 + 1) * 0x10;
    lVar3 = lVar5 + -1;
    local_10 = lVar4 + lVar3 * 8;
    cVar1 = FUN_0028b5a4(&local_40,&local_18,&local_10);
    lVar4 = *param_1;
    if (cVar1 == '\0') {
      lVar3 = lVar5;
    }
    uVar2 = *(undefined8 *)(lVar4 + lVar6);
    *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar3 * 8);
    *(undefined8 *)(lVar4 + lVar3 * 8) = uVar2;
  }
  if (((param_3 & 1) == 0) && ((long)(param_3 - 2) / 2 == lVar3)) {
    uVar2 = *(undefined8 *)(lVar4 + lVar6);
    lVar3 = lVar3 * 2 + 1;
    *(undefined8 *)(lVar4 + lVar6) = *(undefined8 *)(lVar4 + lVar3 * 8);
    *(undefined8 *)(lVar4 + lVar3 * 8) = uVar2;
  }
  local_28 = *param_4;
  local_10 = local_40;
  uStack_8 = uStack_38;
  *param_4 = &QArrayData::shared_null;
  while( true ) {
    lVar6 = (lVar3 + -1) / 2;
    lVar5 = lVar3 * 8;
    if (lVar3 <= param_2) break;
    lVar3 = lVar6 * 8;
    local_18 = *(long *)(lVar4 + lVar3);
    FUN_001b9930();
    local_20 = local_28;
    FUN_001b9930();
    cVar1 = FUN_0028b498(&local_10,&local_18,&local_20);
    FUN_001be5ec(&local_20);
    FUN_001be5ec(&local_18);
    if (cVar1 == '\0') break;
    uVar2 = *(undefined8 *)(lVar4 + lVar5);
    *(undefined8 *)(lVar4 + lVar5) = *(undefined8 *)(lVar4 + lVar3);
    *(undefined8 *)(lVar4 + lVar3) = uVar2;
    lVar3 = lVar6;
  }
  uVar2 = *(undefined8 *)(lVar4 + lVar5);
  *(undefined8 *)(lVar4 + lVar5) = local_28;
  local_28 = uVar2;
  FUN_001be5ec();
  return;
}

