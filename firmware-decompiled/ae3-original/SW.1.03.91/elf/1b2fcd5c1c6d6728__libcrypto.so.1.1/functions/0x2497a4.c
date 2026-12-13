// 功能：功能未能确认；可见对 ERR_put_error、time 的调用。
// rea decompile_all
// name: RAND_DRBG_generate
// address: 0x2497a4
// body: available
// range: 0x2497a4-0x2499cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
RAND_DRBG_generate(long param_1,undefined8 param_2,ulong param_3,int param_4,undefined8 param_5,
                  ulong param_6)

{
  bool bVar1;
  int iVar2;
  time_t tVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x98) != 1) {
    FUN_002495f8(param_1,0,0,0);
    if (*(int *)(param_1 + 0x98) == 2) {
      iVar4 = 0x24c;
      iVar2 = 0x72;
      goto LAB_0024980c;
    }
    if (*(int *)(param_1 + 0x98) == 0) {
      iVar4 = 0x250;
      iVar2 = 0x73;
      goto LAB_0024980c;
    }
  }
  if (*(ulong *)(param_1 + 0x38) < param_3) {
    iVar4 = 0x256;
    iVar2 = 0x75;
LAB_0024980c:
    ERR_put_error(0x24,0x6b,iVar2,"crypto/rand/drbg_lib.c",iVar4);
    return 0;
  }
  if (*(ulong *)(param_1 + 0x68) < param_6) {
    iVar4 = 0x25a;
    iVar2 = 0x66;
    goto LAB_0024980c;
  }
  bVar1 = *(int *)(param_1 + 0x18) != DAT_003120c0;
  if (bVar1) {
    *(int *)(param_1 + 0x18) = DAT_003120c0;
  }
  if (*(uint *)(param_1 + 0x74) != 0) {
    bVar1 = *(uint *)(param_1 + 0x74) <= *(uint *)(param_1 + 0x70) || bVar1;
  }
  if (0 < *(long *)(param_1 + 0x80)) {
    tVar3 = time((time_t *)0x0);
    if (tVar3 < *(long *)(param_1 + 0x78)) {
      bVar1 = true;
    }
    else if (*(long *)(param_1 + 0x80) <= tVar3 - *(long *)(param_1 + 0x78)) {
      bVar1 = true;
    }
  }
  if (((*(long *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0x88) != 0)) &&
     (*(int *)(param_1 + 0x88) != *(int *)(*(long *)(param_1 + 8) + 0x88))) {
    bVar1 = true;
  }
  if (bVar1 || param_4 != 0) {
    iVar2 = RAND_DRBG_reseed(param_1,param_5,param_6,param_4);
    if (iVar2 == 0) {
      iVar4 = 0x277;
      iVar2 = 0x76;
      goto LAB_0024994c;
    }
    param_6 = 0;
    param_5 = 0;
  }
  iVar2 = (**(code **)(*(long *)(param_1 + 0x140) + 0x10))(param_1,param_2,param_3,param_5,param_6);
  if (iVar2 != 0) {
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    return 1;
  }
  iVar4 = 0x280;
  iVar2 = 0x70;
  *(undefined4 *)(param_1 + 0x98) = 2;
LAB_0024994c:
  ERR_put_error(0x24,0x6b,iVar2,"crypto/rand/drbg_lib.c",iVar4);
  return 0;
}

