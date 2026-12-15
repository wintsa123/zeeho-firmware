// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_001db580
// address: 0x1db580
// body: available
// range: 0x1db580-0x1db7a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001db580(undefined8 *param_1,QString *param_2,int param_3,int param_4,undefined8 param_5,
                 undefined8 *param_6)

{
  char cVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  bool bVar7;
  int local_28;
  undefined4 uStack_24;
  int local_20;
  uint local_1c;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (*(int *)(*(long *)param_2 + 4) != 0) {
    if (param_3 != 4) {
      for (lVar5 = param_1[7]; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x18)) {
        if ((*(long *)(lVar5 + 0x10) != 0) &&
           (cVar1 = operator==(param_2,(QStringRef *)(*(long *)(lVar5 + 0x10) + 0x20)),
           cVar1 != '\0')) {
          return param_4 == 1;
        }
      }
    }
    if ((*(char *)((long)param_1 + 0xb1) == '\0') ||
       (cVar1 = operator==(param_2,(QString *)(param_1 + 0x17)), cVar1 == '\0')) {
      FUN_001dc838(param_1 + 5);
      lVar5 = FUN_001dc27c(param_1[5],param_2);
      if (lVar5 == 0) {
        lVar5 = param_1[5] + 8;
      }
      FUN_001dc838(param_1 + 5);
      if (lVar5 != param_1[5] + 8) {
        if ((param_4 != 1) || (*(int *)(lVar5 + 0x28) != 1)) {
          return false;
        }
        if (param_3 < *(int *)(lVar5 + 0x20)) {
          return true;
        }
        *(int *)(lVar5 + 0x20) = param_3;
        *(undefined8 *)(lVar5 + 0x30) = param_5;
        return true;
      }
    }
    if ((*(int *)((long)param_1 + 0xd4) == 4) && (param_4 == 1 && param_3 != 4)) {
      uVar2 = FUN_001db580(*param_1,param_2,param_3,1,param_5,param_6);
      return (bool)uVar2;
    }
    uStack_24 = 0xffffffff;
    local_10 = *param_6;
    local_8 = param_6[1];
    local_1c = local_1c & 0xffffff00;
    lVar6 = 0;
    bVar7 = true;
    local_28 = param_3;
    local_20 = param_4;
    local_18 = param_5;
    FUN_001dc838(param_1 + 5);
    lVar5 = *(long *)(param_1[5] + 0x10);
    lVar4 = param_1[5] + 8;
    while (lVar3 = lVar5, lVar3 != 0) {
      cVar1 = operator<((QString *)(lVar3 + 0x18),param_2);
      if (cVar1 != '\0') {
        lVar5 = *(long *)(lVar3 + 0x10);
      }
      else {
        lVar5 = *(long *)(lVar3 + 8);
        lVar6 = lVar3;
      }
      bVar7 = cVar1 == '\0';
      lVar4 = lVar3;
    }
    if ((lVar6 == 0) || (cVar1 = operator<(param_2,(QString *)(lVar6 + 0x18)), cVar1 != '\0')) {
      FUN_001dc2fc(param_1[5],param_2,&local_28,lVar4,bVar7);
    }
    else {
      *(ulong *)(lVar6 + 0x20) = CONCAT44(uStack_24,local_28);
      *(ulong *)(lVar6 + 0x28) = CONCAT44(local_1c,local_20);
      *(undefined8 *)(lVar6 + 0x30) = local_18;
      *(undefined8 *)(lVar6 + 0x38) = local_10;
      *(undefined8 *)(lVar6 + 0x40) = local_8;
    }
  }
  return true;
}

