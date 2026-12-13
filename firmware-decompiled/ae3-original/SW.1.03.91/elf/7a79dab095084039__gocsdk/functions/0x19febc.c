// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_to_list 的调用。
// rea decompile_all
// name: FUN_0019febc
// address: 0x19febc
// body: available
// range: 0x19febc-0x1a01f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019febc(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined **local_68;
  undefined8 local_60;
  undefined1 local_58;
  long local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_00253b28;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  FUN_0019fb0c(param_1 + 2);
  FUN_0019f934(param_1 + 5);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    FUN_00196608(param_1 + 8,(long)-param_1[8] >> 3);
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_60 = FUN_0018d0a4();
      local_58 = 1;
      local_68 = &PTR_LAB_002535f8;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = CONCAT71(local_30._1_7_,1);
      FUN_001977c4(uVar1,param_1 + 8,&local_68);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    lVar2 = param_1[0xb];
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_60 = FUN_0018d0a4();
      local_58 = 1;
      local_68 = &PTR_LAB_00253498;
      local_40 = 0;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      local_50 = -lVar2 >> 3;
      local_48 = -lVar2 >> 3;
      FUN_001964a0(uVar1,param_1 + 0xb,&local_68);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  lVar2 = tpidr_el0;
  if (*(char *)(lVar2 + 0x40) == '\0') {
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 1;
    if (__gnu_profile::__get___state()::__state == 2) {
      FUN_00195138();
    }
    uVar1 = __gnu_profile::__get__S_vector_to_list()::_S_vector_to_list;
    if (__gnu_profile::__get___state()::__state == 0) {
      local_60 = FUN_0018d0a4();
      local_58 = 1;
      local_68 = &PTR_LAB_002535f8;
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      local_30 = CONCAT71(local_30._1_7_,1);
      FUN_001977c4(uVar1,param_1 + 0xb,&local_68);
    }
    lVar2 = tpidr_el0;
    *(undefined1 *)(lVar2 + 0x40) = 0;
  }
  return;
}

