// 功能：功能未能确认；可见对 QStringRef::toString 的调用。
// rea decompile_all
// name: FUN_001dd894
// address: 0x1dd894
// body: available
// range: 0x1dd894-0x1dda2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001dd894(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  uVar2 = *(undefined1 *)(param_1 + 0x30);
  uVar1 = uVar2;
  if (*(char *)(*(long *)(param_1 + 0x20) + 0xa7) != '\0') {
    uVar1 = 0;
  }
  *(undefined1 *)(param_1 + 0x30) = uVar1;
  local_10 = &DAT_003846d0;
  FUN_001dd274(param_1,param_2,4,&local_10);
  FUN_001be5ec(&local_10);
  *(undefined1 *)(*(long *)(param_1 + 0x20) + 0xb1) = 1;
  QStringRef::toString();
  local_10 = local_28;
  if (*(int *)(local_28 + 4) == 0) {
    local_28 = &DAT_00384700;
    FUN_001be5ec(&local_10);
  }
  local_10 = (undefined *)0x0;
  uStack_8 = 0;
  FUN_001db580(*(undefined8 *)(param_1 + 0x20),(QString *)&local_28,2,2,0,&local_10);
  QString::operator=((QString *)(*(long *)(param_1 + 0x20) + 0xb8),(QString *)&local_28);
  if (*(char *)(*(long *)(param_1 + 0x20) + 0xa7) == '\0') {
LAB_001dda0c:
    FUN_001cc070(*(undefined8 *)(param_2 + 0x10),param_1);
    FUN_001cc070(*(undefined8 *)(*(long *)(param_2 + 0x18) + 0x10),param_1);
  }
  else {
    FUN_001d5efc(&local_20,&DAT_00384340);
    cVar3 = QString::operator==((QString *)&local_28,local_20,uStack_18);
    if (cVar3 == '\0') {
      FUN_001d5efc(&local_10,"arguments");
      cVar3 = QString::operator==((QString *)&local_28,local_10,uStack_8);
      if (cVar3 == '\0') goto LAB_001dda0c;
    }
    local_10 = &DAT_00384728;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))
              (*(long **)(param_1 + 0x10),param_2 + 0x40,&local_10);
    FUN_001be5ec(&local_10);
  }
  FUN_001be5ec((QString *)&local_28);
  *(undefined1 *)(param_1 + 0x30) = uVar2;
  return 0;
}

