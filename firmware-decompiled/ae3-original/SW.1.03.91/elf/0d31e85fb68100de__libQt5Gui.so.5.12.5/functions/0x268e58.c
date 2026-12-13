// 功能：功能未能确认；可见对 strlen、QString::fromUtf8_helper 的调用。
// rea decompile_all
// name: FUN_00268e58
// address: 0x268e58
// body: available
// range: 0x268e58-0x269017 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268e58(long param_1,undefined8 param_2)

{
  undefined8 ****ppppuVar1;
  undefined8 ***pppuVar2;
  int iVar3;
  size_t sVar4;
  char *__s;
  ulong unaff_x25;
  int local_54;
  long local_50;
  undefined8 ****local_48;
  undefined8 ***local_40;
  undefined1 auStack_38 [8];
  undefined4 local_30 [2];
  undefined *local_28;
  undefined8 ****local_20;
  undefined4 *local_18;
  undefined8 ****local_10;
  undefined1 *puStack_8;
  
  local_54 = 0;
  FUN_003df780(*(undefined8 *)(param_1 + 0x28),param_2,&local_50);
  while (local_54 != 0) {
    local_48 = (undefined8 ****)&QArrayData::shared_null;
    local_40 = (undefined8 ***)&QArrayData::shared_null;
    FUN_00220528(&local_10,*(undefined8 *)(local_50 + 8),0xffffffff);
    ppppuVar1 = local_48;
    local_48 = local_10;
    local_10 = ppppuVar1;
    FUN_001f37ac(&local_10);
    if (*(long *)(local_50 + 0x20) == 0) {
      FUN_00220528(&local_10,*(undefined8 *)(local_50 + 0x10),*(undefined4 *)(local_50 + 0x18));
    }
    else {
      __s = *(char **)(local_50 + 0x10);
      iVar3 = (int)*(long *)(local_50 + 0x20);
      if (__s != (char *)0x0 && iVar3 == -1) {
        sVar4 = strlen(__s);
        iVar3 = (int)sVar4;
      }
      QString::fromUtf8_helper(__s,iVar3);
    }
    pppuVar2 = local_40;
    local_40 = local_10;
    local_10 = (undefined8 ****)pppuVar2;
    FUN_001f37ac(&local_10);
    if (*(int *)(*(long *)(param_1 + 0x10) + 4) != 0) {
      unaff_x25 = unaff_x25 & 0xffffffff00000000 | 2;
      QString::append(param_1 + 0x10,unaff_x25,"\n\n");
    }
    local_30[0] = 2;
    local_28 = &DAT_0043c2df;
    local_18 = local_30;
    local_20 = &local_48;
    QString::simplified_helper((QString *)&local_40);
    local_10 = &local_20;
    puStack_8 = auStack_38;
    FUN_0024a870(param_1 + 0x10,&local_10);
    FUN_001f37ac(auStack_38);
    FUN_001f39f0(param_1 + 0x20,&local_48);
    FUN_001f39f0(param_1 + 0x20,(QString *)&local_40);
    local_50 = local_50 + 0x38;
    FUN_001f37ac((QString *)&local_40);
    FUN_001f37ac(&local_48);
    local_54 = local_54 + -1;
  }
  return;
}

