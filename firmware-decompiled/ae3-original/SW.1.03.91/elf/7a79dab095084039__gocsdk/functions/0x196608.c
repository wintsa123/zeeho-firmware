// 功能：功能未能确认；可见对 __gnu_profile::__get___state、__gnu_profile::__get__S_vector_size 的调用。
// rea decompile_all
// name: FUN_00196608
// address: 0x196608
// body: available
// range: 0x196608-0x1967ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00196608(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined **local_68;
  undefined8 *local_60;
  undefined1 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  if (__gnu_profile::__get___state()::__state == 2) {
    FUN_00195138();
  }
  uVar1 = __gnu_profile::__get__S_vector_size()::_S_vector_size;
  uVar7 = __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth;
  if (__gnu_profile::__get___state()::__state == 0) {
    if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      if (__gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth == 0) {
        local_68 = (undefined **)0x0;
      }
      else {
        if (0x1fffffffffffffff < __gnu_profile::__get__S_max_stack_depth()::_S_max_stack_depth) {
          std::__throw_bad_alloc();
        }
        local_68 = operator_new(uVar7 << 3);
      }
      ppuVar3 = local_68;
      for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
        *ppuVar3 = (undefined *)0x0;
        ppuVar3 = ppuVar3 + 1;
      }
      iVar2 = backtrace(local_68,uVar7 & 0xffffffff);
      puVar4 = operator_new(0x18);
      uVar7 = (ulong)iVar2;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      if (uVar7 == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      else {
        if (0x1fffffffffffffff < uVar7) {
          std::__throw_bad_alloc();
        }
        puVar5 = operator_new(uVar7 << 3);
      }
      *puVar4 = puVar5;
      puVar4[1] = puVar5;
      puVar4[2] = puVar5 + uVar7;
      for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      puVar4[1] = puVar4[2];
      memcpy((void *)*puVar4,local_68,uVar7 << 3);
      if (local_68 != (undefined **)0x0) {
        operator_delete(local_68);
      }
    }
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
    local_60 = puVar4;
    local_50 = param_2;
    local_48 = param_2;
    FUN_001964a0(uVar1,param_1,&local_68);
  }
  return;
}

