// 功能：功能未能确认；可见对 EVP_CIPHER_key_length、EVP_CIPHER_iv_length 的调用。
// rea decompile_all
// name: FUN_001528cc
// address: 0x1528cc
// body: available
// range: 0x1528cc-0x152a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001528cc(long param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 local_24;
  EVP_CIPHER *local_20;
  undefined8 local_18;
  undefined1 auStack_10 [8];
  long local_8;
  
  local_24 = 0;
  local_8 = 0;
  if (*(long *)(*(long *)(param_1 + 0xa8) + 0x268) == 0) {
    iVar1 = FUN_0012d6a8(*(undefined8 *)(param_1 + 0x510),&local_20,&local_18,&local_24,&local_8,
                         auStack_10,*(undefined4 *)(param_1 + 0x6f4));
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0xd3,0x8a,"ssl/t1_enc.c",0x16e);
      return 0;
    }
    lVar4 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(lVar4 + 0x280) = local_18;
    *(undefined4 *)(lVar4 + 0x288) = local_24;
    *(EVP_CIPHER **)(lVar4 + 0x278) = local_20;
    *(long *)(lVar4 + 0x290) = local_8;
    iVar1 = EVP_CIPHER_key_length(local_20);
    lVar4 = local_8;
    iVar2 = EVP_CIPHER_iv_length(local_20);
    FUN_00127998(param_1);
    lVar4 = ((long)iVar2 + (long)iVar1 + lVar4) * 2;
    pvVar3 = CRYPTO_malloc((int)lVar4,"ssl/t1_enc.c",0x17b);
    if (pvVar3 == (void *)0x0) {
      FUN_0014345c(param_1,0x50,0xd3,0x41,"ssl/t1_enc.c",0x17d);
      return 0;
    }
    lVar6 = *(long *)(param_1 + 0xa8);
    lVar5 = *(long *)(param_1 + 0x510);
    *(long *)(lVar6 + 0x268) = lVar4;
    *(void **)(lVar6 + 0x270) = pvVar3;
    iVar1 = FUN_001520dc(param_1,"key expansion",0xd,lVar6 + 0x98,0x20,lVar6 + 0xb8,0x20,0,0,
                         lVar5 + 0x50,*(undefined8 *)(lVar5 + 8),pvVar3,lVar4,1);
    if (iVar1 == 0) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x5d4) >> 0xb & 1) == 0) && (**(int **)(param_1 + 8) < 0x302)) {
      lVar4 = *(long *)(param_1 + 0xa8);
      lVar5 = *(long *)(*(long *)(param_1 + 0x510) + 0x1f8);
      *(undefined4 *)(lVar4 + 0xd8) = 1;
      if (lVar5 != 0) {
        iVar1 = *(int *)(lVar5 + 0x24);
        if (iVar1 == 0x20) {
          *(undefined4 *)(lVar4 + 0xd8) = 0;
        }
        else if (iVar1 == 4) {
          *(undefined4 *)(lVar4 + 0xd8) = 0;
          return 1;
        }
      }
    }
  }
  return 1;
}

