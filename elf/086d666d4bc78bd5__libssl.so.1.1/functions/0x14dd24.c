// 功能：功能未能确认；可见对 CRYPTO_free、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_0014dd24
// address: 0x14dd24
// body: available
// range: 0x14dd24-0x14df47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0014dd24(long param_1,undefined8 param_2)

{
  int iVar1;
  uchar *buf;
  undefined8 uVar2;
  undefined8 local_8;
  
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar1 = **(int **)(param_1 + 8), 0x303 < iVar1)) && (iVar1 != 0x10000)) {
    if (*(int *)(param_1 + 0x768) == 3) {
      CRYPTO_free(*(void **)(param_1 + 0x770));
      *(undefined8 *)(param_1 + 0x778) = 0x20;
      buf = CRYPTO_malloc(0x20,"ssl/statem/statem_srvr.c",0xb0d);
      *(uchar **)(param_1 + 0x770) = buf;
      if (((buf == (uchar *)0x0) || (iVar1 = RAND_bytes(buf,*(int *)(param_1 + 0x778)), iVar1 < 1))
         || (iVar1 = FUN_00120c54(param_2,*(undefined8 *)(param_1 + 0x770),
                                  *(undefined8 *)(param_1 + 0x778),1), iVar1 == 0)) {
        uVar2 = 0xb12;
        goto LAB_0014dda8;
      }
      iVar1 = FUN_0014d13c(param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      iVar1 = FUN_00120b44(param_2,0,1);
      if (iVar1 == 0) {
        FUN_0014345c(param_1,0x50,0x174,0x44,"ssl/statem/statem_srvr.c",0xb1e);
        return 0;
      }
    }
    iVar1 = FUN_0013c290(param_1,param_2,0x4000,0,0);
  }
  else {
    iVar1 = FUN_00120a08(param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_00128ec8(param_1,param_2), iVar1 == 0)) ||
       (iVar1 = FUN_00120668(param_2), iVar1 == 0)) {
      uVar2 = 0xb30;
LAB_0014dda8:
      FUN_0014345c(param_1,0x50,0x174,0x44,"ssl/statem/statem_srvr.c",uVar2);
      return 0;
    }
    if ((*(uint *)(*(long *)(*(long *)(param_1 + 8) + 0xc0) + 0x60) >> 1 & 1) != 0) {
      uVar2 = FUN_00153f84(param_1,1,&local_8);
      iVar1 = FUN_00120a08(param_2,2);
      if (((iVar1 == 0) || (iVar1 = FUN_00120600(param_2,1), iVar1 == 0)) ||
         ((iVar1 = FUN_00154ed8(param_1,param_2,local_8,uVar2), iVar1 == 0 ||
          (iVar1 = FUN_00120668(param_2), iVar1 == 0)))) {
        uVar2 = 0xb3e;
        goto LAB_0014dda8;
      }
    }
    uVar2 = FUN_0014cbd4(param_1);
    iVar1 = FUN_0014cc20(param_1,uVar2,param_2);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_1 + 0x780) = *(int *)(param_1 + 0x780) + 1;
  *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0x2a0) = 1;
  return 1;
}

