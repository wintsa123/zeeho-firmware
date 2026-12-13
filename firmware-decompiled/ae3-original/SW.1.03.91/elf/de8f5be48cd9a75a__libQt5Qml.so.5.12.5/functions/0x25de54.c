// 功能：功能未能确认；可见对 QV4::Object::defineReadonlyConfigurableProperty、QV4::Object::defineReadonlyProperty 的调用。
// rea decompile_all
// name: FUN_0025de54
// address: 0x25de54
// body: available
// range: 0x25de54-0x25dfb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025de54(Value *param_1,long param_2,Object *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *local_10;
  ulong local_8;
  
  puVar1 = *(undefined8 **)(param_2 + 8);
  *(undefined8 **)(param_2 + 8) = puVar1 + 1;
  *puVar1 = 0;
  local_8 = 0x3800000000003;
  QV4::Object::defineReadonlyConfigurableProperty
            (param_3,(StringOrSymbol *)(*(long *)(param_2 + 0x420) + 0x60),(Value *)&local_8);
  QV4::Object::defineReadonlyProperty(param_3,(String *)(*(long *)(param_2 + 0x420) + 0x68),param_1)
  ;
  local_10 = &DAT_0038f7b8;
  local_8 = (ulong)*(uint *)(&DAT_003e6548 + (long)*(int *)(*(long *)param_3 + 0x3c) * 0x68) |
            0x3800000000000;
  QV4::Object::defineReadonlyProperty(param_3,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  FUN_001c0794(param_3,*(long *)(param_2 + 0x408) + 0x210);
  FUN_001c0794(param_1,*(long *)(param_2 + 0x408) + 0x100);
  lVar2 = *(long *)(param_2 + 0x420);
  *puVar1 = *(undefined8 *)param_3;
  FUN_0021c850((Value *)&local_8,4);
  FUN_002235c4(param_1,lVar2 + 0x70,puVar1,local_8 & 0xff);
  local_8 = (ulong)*(uint *)(&DAT_003e6548 + (long)*(int *)(*(long *)param_3 + 0x3c) * 0x68) |
            0x3800000000000;
  local_10 = &DAT_0038f7f8;
  QV4::Object::defineReadonlyProperty((Object *)param_1,(QString *)&local_10,(Value *)&local_8);
  FUN_001be5ec((QString *)&local_10);
  *(undefined8 **)(param_2 + 8) = puVar1;
  return;
}

