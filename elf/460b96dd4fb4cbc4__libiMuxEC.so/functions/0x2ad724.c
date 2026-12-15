// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002ad724
// address: 0x2ad724
// body: available
// range: 0x2ad724-0x2ad727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002ad724(ENGINE *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *ptr;
  DSA_METHOD *pDVar3;
  undefined4 *puVar4;
  
  ptr = CRYPTO_malloc(0x88,"dsa_lib.c",0x84);
  if (ptr == (undefined4 *)0x0) {
    ERR_put_error(10,0x67,0x41,"dsa_lib.c",0x86);
    return (undefined4 *)0x0;
  }
  pDVar3 = DSA_get_default_method();
  *(DSA_METHOD **)(ptr + 0x1e) = pDVar3;
  if (param_1 == (ENGINE *)0x0) {
    param_1 = ENGINE_get_default_DSA();
    *(ENGINE **)(ptr + 0x20) = param_1;
    if (param_1 == (ENGINE *)0x0) {
      pDVar3 = *(DSA_METHOD **)(ptr + 0x1e);
      goto LAB_002ad784;
    }
  }
  else {
    iVar2 = ENGINE_init(param_1);
    if (iVar2 == 0) {
      ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x8d);
      CRYPTO_free(ptr);
      return (undefined4 *)0x0;
    }
    *(ENGINE **)(ptr + 0x20) = param_1;
  }
  pDVar3 = ENGINE_get_DSA(param_1);
  *(DSA_METHOD **)(ptr + 0x1e) = pDVar3;
  if (pDVar3 == (DSA_METHOD *)0x0) {
    ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x97);
    ENGINE_finish(*(ENGINE **)(ptr + 0x20));
    CRYPTO_free(ptr);
    return (undefined4 *)0x0;
  }
LAB_002ad784:
  uVar1 = pDVar3->flags;
  *ptr = 0;
  *(undefined8 *)(ptr + 2) = 0;
  ptr[4] = 1;
  *(undefined8 *)(ptr + 0x12) = 0;
  ptr[0x14] = uVar1 & 0xfffffbff;
  *(undefined8 *)(ptr + 0x16) = 0;
  ptr[0x18] = 1;
  *(undefined8 *)(ptr + 8) = 0;
  *(undefined8 *)(ptr + 6) = 0;
  *(undefined8 *)(ptr + 0xc) = 0;
  *(undefined8 *)(ptr + 10) = 0;
  *(undefined8 *)(ptr + 0x10) = 0;
  *(undefined8 *)(ptr + 0xe) = 0;
  CRYPTO_new_ex_data(7,ptr,(CRYPTO_EX_DATA *)(ptr + 0x1a));
  puVar4 = ptr;
  if ((*(code **)(*(long *)(ptr + 0x1e) + 0x30) != (code *)0x0) &&
     (iVar2 = (**(code **)(*(long *)(ptr + 0x1e) + 0x30))(ptr), iVar2 == 0)) {
    if (*(ENGINE **)(ptr + 0x20) != (ENGINE *)0x0) {
      ENGINE_finish(*(ENGINE **)(ptr + 0x20));
    }
    CRYPTO_free_ex_data(7,ptr,(CRYPTO_EX_DATA *)(ptr + 0x1a));
    puVar4 = (undefined4 *)0x0;
    CRYPTO_free(ptr);
  }
  return puVar4;
}

