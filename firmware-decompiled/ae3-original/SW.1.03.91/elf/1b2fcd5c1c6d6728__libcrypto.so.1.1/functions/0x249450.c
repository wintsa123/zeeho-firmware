// 功能：功能未能确认；可见对 ERR_put_error、time 的调用。
// rea decompile_all
// name: RAND_DRBG_reseed
// address: 0x249450
// body: available
// range: 0x249450-0x2495f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool RAND_DRBG_reseed(long param_1,long param_2,ulong param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  time_t tVar3;
  int line;
  long local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0x98) == 2) {
    line = 0x19f;
    iVar1 = 0x72;
  }
  else {
    if (*(int *)(param_1 + 0x98) != 0) {
      if (param_2 == 0) {
        param_3 = 0;
      }
      else if (*(ulong *)(param_1 + 0x68) < param_3) {
        line = 0x1aa;
        iVar1 = 0x66;
        goto LAB_00249488;
      }
      *(undefined4 *)(param_1 + 0x98) = 2;
      iVar1 = *(int *)(param_1 + 0x88);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      else {
        iVar1 = iVar1 + 1;
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        *(int *)(param_1 + 0x8c) = iVar1;
      }
      if (*(code **)(param_1 + 0x148) == (code *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(param_1 + 0x148))
                          (param_1,&local_8,*(undefined4 *)(param_1 + 0x30),
                           *(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),param_4);
      }
      if ((uVar2 < *(ulong *)(param_1 + 0x40)) || (*(ulong *)(param_1 + 0x48) < uVar2)) {
        ERR_put_error(0x24,0x6e,0x6e,"crypto/rand/drbg_lib.c",0x1be);
      }
      else {
        iVar1 = (**(code **)(*(long *)(param_1 + 0x140) + 8))(param_1,local_8,uVar2,param_2,param_3)
        ;
        if (iVar1 != 0) {
          *(undefined4 *)(param_1 + 0x70) = 1;
          *(undefined4 *)(param_1 + 0x98) = 1;
          tVar3 = time((time_t *)0x0);
          *(time_t *)(param_1 + 0x78) = tVar3;
          *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x8c);
        }
      }
      if ((local_8 != 0) && (*(code **)(param_1 + 0x150) != (code *)0x0)) {
        (**(code **)(param_1 + 0x150))(param_1,local_8,uVar2);
      }
      return *(int *)(param_1 + 0x98) == 1;
    }
    line = 0x1a3;
    iVar1 = 0x73;
  }
LAB_00249488:
  ERR_put_error(0x24,0x6e,iVar1,"crypto/rand/drbg_lib.c",line);
  return false;
}

