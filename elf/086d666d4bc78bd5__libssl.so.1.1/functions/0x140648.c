// 功能：功能未能确认；可见对 strlen、CRYPTO_memcmp 的调用。
// rea decompile_all
// name: FUN_00140648
// address: 0x140648
// body: available
// range: 0x140648-0x14080b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00140648(long param_1,undefined8 param_2)

{
  int iVar1;
  void *pvVar2;
  long lVar3;
  size_t len;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x9;
  undefined8 extraout_x9_00;
  char *__s;
  int local_24;
  undefined1 auStack_20 [8];
  long local_18;
  void *local_10;
  size_t local_8;
  
  iVar1 = FUN_001403ac(param_2,auStack_20);
  if ((iVar1 == 0) || (local_18 == 0)) {
    uVar5 = 0x6b;
  }
  else {
    iVar1 = FUN_00140480(extraout_x9,&local_24);
    if ((iVar1 != 0) && (local_24 == 0)) {
      iVar1 = FUN_001403ac(extraout_x9_00,&local_10);
      if (iVar1 != 0) {
        if ((*(int *)(param_1 + 200) != 0) &&
           ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) != 0 ||
             (iVar1 = **(int **)(param_1 + 8), iVar1 < 0x304)) || (iVar1 == 0x10000)))) {
LAB_001407a4:
          if (*(int *)(param_1 + 200) != 0) {
            __s = *(char **)(*(long *)(param_1 + 0x510) + 0x228);
            if (((__s != (char *)0x0) && (len = strlen(__s), len == local_8)) &&
               (iVar1 = CRYPTO_memcmp(local_10,__s,len), iVar1 == 0)) {
              *(undefined4 *)(param_1 + 0x720) = 1;
              return 1;
            }
            lVar3 = *(long *)(*(long *)(param_1 + 0x510) + 0x228);
            *(undefined4 *)(param_1 + 0x720) = 0;
            if (lVar3 != 0) {
              *(undefined4 *)(param_1 + 0x6fc) = 0;
            }
          }
          return 1;
        }
        if (local_8 < 0x100) {
          pvVar2 = memchr(local_10,0,local_8);
          if (pvVar2 == (void *)0x0) {
            CRYPTO_free(*(void **)(param_1 + 0x640));
            *(undefined8 *)(param_1 + 0x640) = 0;
            iVar1 = FUN_001401e4(&local_10,param_1 + 0x640);
            if (iVar1 == 0) {
              FUN_0014345c(param_1,0x50,0x23d,0x44,"ssl/statem/extensions_srvr.c",0x99);
              return 0;
            }
            *(undefined4 *)(param_1 + 0x720) = 1;
            goto LAB_001407a4;
          }
          uVar5 = 0x8d;
        }
        else {
          uVar5 = 0x86;
        }
        uVar4 = 0x70;
        goto LAB_00140690;
      }
    }
    uVar5 = 0x7e;
  }
  uVar4 = 0x32;
LAB_00140690:
  FUN_0014345c(param_1,uVar4,0x23d,0x6e,"ssl/statem/extensions_srvr.c",uVar5);
  return 0;
}

