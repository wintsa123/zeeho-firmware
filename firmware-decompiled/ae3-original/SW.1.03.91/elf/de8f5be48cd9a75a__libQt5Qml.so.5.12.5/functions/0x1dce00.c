// 功能：功能未能确认；函数体调用了 FUN_001d5efc、FUN_001be5ec。
// rea decompile_all
// name: FUN_001dce00
// address: 0x1dce00
// body: available
// range: 0x1dce00-0x1dcfb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001dce00(long param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined *local_10;
  undefined8 uStack_8;
  
  if (*(char *)(*(long *)(param_1 + 0x20) + 0xa7) == '\0') {
    return;
  }
  FUN_001d5efc(&local_90,"implements");
  cVar1 = operator==(local_90,uStack_88,param_2);
  if (cVar1 == '\0') {
    FUN_001d5efc(&local_80,"interface");
    cVar1 = operator==(local_80,uStack_78,param_2);
    if (cVar1 == '\0') {
      FUN_001d5efc(&local_70,&DAT_00384d2b);
      cVar1 = operator==(local_70,uStack_68,param_2);
      if (cVar1 == '\0') {
        FUN_001d5efc(&local_60,"package");
        cVar1 = operator==(local_60,uStack_58,param_2);
        if (cVar1 == '\0') {
          FUN_001d5efc(&local_50,"private");
          cVar1 = operator==(local_50,uStack_48,param_2);
          if (cVar1 == '\0') {
            FUN_001d5efc(&local_40,"protected");
            cVar1 = operator==(local_40,uStack_38,param_2);
            if (cVar1 == '\0') {
              FUN_001d5efc(&local_30,"public");
              cVar1 = operator==(local_30,uStack_28,param_2);
              if (cVar1 == '\0') {
                FUN_001d5efc(&local_20,"static");
                cVar1 = operator==(local_20,uStack_18,param_2);
                if (cVar1 == '\0') {
                  FUN_001d5efc(&local_10,"yield");
                  cVar1 = operator==(local_10,uStack_8,param_2);
                  if (cVar1 == '\0') {
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  local_10 = &DAT_00384368;
  (**(code **)(**(long **)(param_1 + 0x10) + 0x6e0))(*(long **)(param_1 + 0x10),param_3,&local_10);
  FUN_001be5ec(&local_10);
  return;
}

