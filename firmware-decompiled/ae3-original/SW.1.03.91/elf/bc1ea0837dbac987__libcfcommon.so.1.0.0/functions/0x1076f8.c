// 功能：功能未能确认；可见对 _Uaarch64_init_local、_Uaarch64_step 的调用。
// rea decompile_all
// name: FUN_001076f8
// address: 0x1076f8
// body: available
// range: 0x1076f8-0x1078e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6bf5a7cc6174efd8d6285203fd8cb271c09e497358ad8861ec968f5e8fe7795a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001076f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  int iVar1;
  undefined1 *puVar2;
  long local_d08;
  long local_d00;
  int local_ce4;
  undefined1 auStack_ce0 [184];
  undefined8 ***local_c28;
  undefined8 uStack_c20;
  undefined8 local_c18;
  undefined8 uStack_c10;
  undefined8 local_c08;
  undefined8 uStack_c00;
  undefined8 local_bf8;
  undefined8 uStack_bf0;
  undefined8 local_be8;
  undefined1 auStack_8f8 [2000];
  undefined1 auStack_128 [256];
  long local_28;
  undefined8 local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  int local_4;
  
  local_10 = auStack_ce0;
  local_c28 = &local_c28;
  local_4 = 0;
  uStack_c20 = param_3;
  local_c18 = param_4;
  uStack_c10 = param_5;
  local_c08 = param_6;
  uStack_c00 = param_7;
  local_bf8 = param_8;
  uStack_bf0 = param_9;
  local_be8 = param_1;
  local_4 = _Uaarch64_init_local(auStack_8f8,auStack_ce0);
  while (iVar1 = _Uaarch64_step(auStack_8f8), 0 < iVar1) {
    _Uaarch64_get_reg(auStack_8f8,0x1e,&local_28);
    _Uaarch64_get_proc_name(auStack_8f8,auStack_128,0x100,&local_20);
    local_18 = (undefined1 *)__cxa_demangle(auStack_128,0,0,&local_ce4);
    local_4 = dladdr(local_28,&local_d08);
    if ((local_4 == 0) || (local_d08 == 0)) {
      _mmi_vlog(3,param_2,0x73,"pc = 0x%lx (unknow + unknow) : %s + 0x%lx\n",local_28,auStack_128,
                local_20);
    }
    else {
      if ((local_ce4 == 0) && (local_18 != (undefined1 *)0x0)) {
        puVar2 = local_18;
      }
      else {
        puVar2 = auStack_128;
      }
      _mmi_vlog(3,param_2,0x71,"pc = 0x%lx (%s + 0x%lx) : %s + 0x%lx\n",local_28,local_d08,
                local_28 - local_d00,puVar2);
    }
    if (local_18 != (undefined1 *)0x0) {
      free(local_18);
    }
  }
  return;
}

