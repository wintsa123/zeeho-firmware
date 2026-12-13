// 功能：功能未能确认；可见对 getpid、__errno_location 的调用。
// rea decompile_all
// name: FUN_00473bc0
// address: 0x473bc0
// body: available
// range: 0x473bc0-0x473dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00473bc0(int param_1)

{
  __pid_t _Var1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  int local_b8;
  int local_b4;
  undefined1 auStack_b0 [8];
  long local_a8;
  int local_2c;
  long local_28;
  long local_20;
  int local_14;
  undefined8 local_10;
  long local_8;
  
  _Var1 = getpid();
  if (param_1 == _Var1) {
    return 0;
  }
  local_8 = FUN_00472924(1);
  if (local_8 == 0) {
    return 0;
  }
  local_10 = FUN_0040b1f8(FUN_0040b560,0);
  uVar3 = FUN_00472898(local_8,param_1);
  local_14 = FUN_00411d04(uVar3,0,0);
  if (-1 < local_14) {
    FUN_00411fc0(local_14);
    iVar2 = FUN_0047f8f0(local_14,auStack_b0);
    if (iVar2 == 0) {
      if (local_a8 == *(long *)(local_8 + 0x10)) {
        FUN_0040b328(local_10);
        return 0;
      }
      local_20 = FUN_004734ec();
      if (local_20 != 0) {
        if (local_a8 == *(long *)(local_20 + 8)) {
LAB_00473d6c:
          FUN_0040b328(local_10);
          return 1;
        }
        local_28 = FUN_00472c6c(*(undefined4 *)(local_20 + 4),1,local_14,0,0,0,0);
        if ((-1 < local_28) && (iVar2 = FUN_00473854(local_20,&local_b4,&local_b8), iVar2 == 0)) {
          if (local_b4 == 0) {
            *(long *)(local_20 + 8) = local_a8;
            goto LAB_00473d6c;
          }
          if (local_b8 == 0x26) {
            local_b8 = 0x5f;
          }
          piVar4 = __errno_location();
          *piVar4 = local_b8;
        }
      }
    }
  }
  piVar4 = __errno_location();
  local_2c = *piVar4;
  FUN_0040b328(local_10);
  piVar4 = __errno_location();
  *piVar4 = local_2c;
  return 0xffffffff;
}

