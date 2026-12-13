// 功能：功能未能确认；可见对 ERR_put_error、RAND_DRBG_generate 的调用。
// rea decompile_all
// name: FUN_0024a960
// address: 0x24a960
// body: available
// range: 0x24a960-0x24aae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0024a960(long param_1,undefined8 *param_2,int param_3,undefined8 param_4,undefined8 param_5,
            int param_6)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((*(long *)(param_1 + 8) != 0) &&
     (*(int *)(*(long *)(param_1 + 8) + 0x30) < *(int *)(param_1 + 0x30))) {
    ERR_put_error(0x24,0x78,0x83,"crypto/rand/rand_lib.c",0x91);
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0x20);
  if (lVar5 == 0) {
    lVar5 = FUN_0024a3d4((long)param_3,param_4,param_5);
    if (lVar5 == 0) {
      return 0;
    }
  }
  else {
    *(long *)(lVar5 + 0x30) = (long)param_3;
  }
  if (*(long *)(param_1 + 8) == 0) {
    if (param_6 == 0) {
      lVar2 = FUN_0024b108(lVar5);
      goto LAB_0024aa94;
    }
    ERR_put_error(0x24,0x78,0x85,"crypto/rand/rand_lib.c",0xc1);
  }
  else {
    lVar2 = FUN_0024a66c(lVar5,1);
    lVar3 = FUN_0024a878(lVar5,lVar2);
    if (lVar3 != 0) {
      FUN_00249b44(*(undefined8 *)(param_1 + 8));
      iVar1 = RAND_DRBG_generate(*(undefined8 *)(param_1 + 8),lVar3,lVar2,param_6,0,0);
      if (iVar1 == 0) {
        lVar2 = 0;
      }
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(*(long *)(param_1 + 8) + 0x88);
      FUN_00249b58();
      FUN_0024a8fc(lVar5,lVar2,lVar2 << 3);
      lVar2 = FUN_0024a62c(lVar5);
LAB_0024aa94:
      if (lVar2 != 0) {
        uVar6 = FUN_0024a588(lVar5);
        uVar4 = FUN_0024a590(lVar5);
        *param_2 = uVar4;
        goto LAB_0024aa04;
      }
    }
  }
  uVar6 = 0;
LAB_0024aa04:
  if (*(long *)(param_1 + 0x20) == 0) {
    FUN_0024a528(lVar5);
  }
  return uVar6;
}

