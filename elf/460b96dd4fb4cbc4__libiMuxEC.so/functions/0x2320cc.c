// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002320cc
// address: 0x2320cc
// body: available
// range: 0x2320cc-0x2320cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_002320cc(ENGINE *param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *ptr;
  RSA_METHOD *pRVar3;
  
  ptr = CRYPTO_malloc(0xa8,"rsa_lib.c",0x8d);
  if (ptr == (undefined8 *)0x0) {
    ERR_put_error(4,0x6a,0x41,"rsa_lib.c",0x8f);
    return (undefined8 *)0x0;
  }
  *ptr = 0;
  ptr[1] = 0;
  ptr[2] = 0;
  ptr[3] = 0;
  ptr[4] = 0;
  ptr[5] = 0;
  ptr[6] = 0;
  ptr[7] = 0;
  ptr[8] = 0;
  ptr[9] = 0;
  ptr[10] = 0;
  ptr[0xb] = 0;
  ptr[0xc] = 0;
  ptr[0xd] = 0;
  ptr[0xe] = 0;
  ptr[0xf] = 0;
  ptr[0x10] = 0;
  ptr[0x11] = 0;
  ptr[0x12] = 0;
  ptr[0x13] = 0;
  ptr[0x14] = 0;
  pRVar3 = RSA_get_default_method();
  ptr[2] = pRVar3;
  if (param_1 == (ENGINE *)0x0) {
    param_1 = ENGINE_get_default_RSA();
    ptr[3] = param_1;
    if (param_1 == (ENGINE *)0x0) {
      pRVar3 = (RSA_METHOD *)ptr[2];
      goto LAB_00232158;
    }
  }
  else {
    iVar2 = ENGINE_init(param_1);
    if (iVar2 == 0) {
      ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0x98);
      CRYPTO_free(ptr);
      return (undefined8 *)0x0;
    }
    ptr[3] = param_1;
  }
  pRVar3 = ENGINE_get_RSA(param_1);
  ptr[2] = pRVar3;
  if (pRVar3 == (RSA_METHOD *)0x0) {
    ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0xa2);
    ENGINE_finish((ENGINE *)ptr[3]);
    CRYPTO_free(ptr);
    return (undefined8 *)0x0;
  }
LAB_00232158:
  ptr[0x10] = 0;
  ptr[0xf] = 0;
  ptr[0x12] = 0;
  ptr[0x11] = 0;
  ptr[0x14] = 0;
  ptr[0x13] = 0;
  uVar1 = pRVar3->flags;
  *(undefined4 *)ptr = 0;
  ptr[1] = 0;
  *(undefined4 *)(ptr + 0xe) = 1;
  *(uint *)((long)ptr + 0x74) = uVar1 & 0xfffffbff;
  ptr[5] = 0;
  ptr[4] = 0;
  ptr[7] = 0;
  ptr[6] = 0;
  ptr[9] = 0;
  ptr[8] = 0;
  ptr[0xb] = 0;
  ptr[10] = 0;
  iVar2 = CRYPTO_new_ex_data(6,ptr,(CRYPTO_EX_DATA *)(ptr + 0xc));
  if (iVar2 == 0) {
    if ((ENGINE *)ptr[3] != (ENGINE *)0x0) {
      ENGINE_finish((ENGINE *)ptr[3]);
    }
  }
  else {
    if ((*(code **)(ptr[2] + 0x38) == (code *)0x0) ||
       (iVar2 = (**(code **)(ptr[2] + 0x38))(ptr), iVar2 != 0)) {
      return ptr;
    }
    if ((ENGINE *)ptr[3] != (ENGINE *)0x0) {
      ENGINE_finish((ENGINE *)ptr[3]);
    }
    CRYPTO_free_ex_data(6,ptr,(CRYPTO_EX_DATA *)(ptr + 0xc));
  }
  CRYPTO_free(ptr);
  return (undefined8 *)0x0;
}

