// 功能：功能未能确认；可见对 _ULaarch64_init_local、_ULaarch64_step 的调用。
// rea decompile_all
// name: unw_backtrace
// address: 0x102cc8
// body: available
// range: 0x102cc8-0x102dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong unw_backtrace(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  uint *puVar2;
  ulong uVar3;
  ulong uVar4;
  uint local_138c;
  undefined8 local_1388;
  undefined1 auStack_1380 [184];
  undefined8 ***local_12c8;
  undefined8 uStack_12c0;
  uint *local_12b8;
  undefined8 uStack_12b0;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 local_1298;
  undefined8 uStack_1290;
  undefined1 *puStack_1230;
  ulong local_1228;
  undefined1 auStack_fa0 [2000];
  undefined1 auStack_7d0 [2000];
  
  local_138c = param_2;
  FUN_001050d4(auStack_1380);
  iVar1 = _ULaarch64_init_local(auStack_fa0,auStack_1380);
  if (-1 < iVar1) {
    puVar2 = &local_138c;
    iVar1 = FUN_00104c40(auStack_fa0,param_1);
    local_1228 = (ulong)local_138c;
    if (-1 < iVar1) {
      return local_1228;
    }
    local_12c8 = &local_12c8;
    uStack_12c0 = extraout_x1;
    local_12b8 = puVar2;
    uStack_12b0 = param_4;
    local_12a8 = param_5;
    uStack_12a0 = param_6;
    local_1298 = param_7;
    uStack_1290 = param_8;
    puStack_1230 = auStack_1380;
    iVar1 = _ULaarch64_init_local(auStack_7d0,auStack_1380);
    if (-1 < iVar1) {
      uVar3 = 0;
      while( true ) {
        uVar4 = uVar3 & 0xffffffff;
        iVar1 = _ULaarch64_step(auStack_7d0);
        if (iVar1 < 1) {
          return uVar4;
        }
        if ((int)param_2 <= (int)uVar3) break;
        iVar1 = _ULaarch64_get_reg(auStack_7d0,0x1e,&local_1388);
        if (iVar1 < 0) {
          return uVar4;
        }
        *(undefined8 *)(param_1 + uVar3 * 8) = local_1388;
        uVar3 = uVar3 + 1;
      }
      return uVar4;
    }
  }
  return 0;
}

