// 功能：功能未能确认；可见对 ERR_put_error、CRYPTO_lock 的调用。
// rea decompile_all
// name: ENGINE_add
// address: 0x2b3c88
// body: available
// range: 0x2b3c88-0x2b3e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ENGINE_add(ENGINE *e)

{
  int iVar1;
  ENGINE *pEVar2;
  char *__s2;
  
  if (e == (ENGINE *)0x0) {
    ERR_put_error(0x26,0x69,0x43,"eng_list.c",0x103);
    return 0;
  }
  if ((*(long *)e == 0) || (*(long *)(e + 8) == 0)) {
    ERR_put_error(0x26,0x69,0x6c,"eng_list.c",0x107);
    return 0;
  }
  CRYPTO_lock(9,0x1e,"eng_list.c",0x10a);
  if (DAT_00360570 == (ENGINE *)0x0) {
    if (DAT_00360578 == (ENGINE *)0x0) {
      *(undefined8 *)(e + 200) = 0;
      DAT_00360570 = e;
      engine_cleanup_add_last(FUN_002b3fa0);
LAB_002b3e28:
      iVar1 = 1;
      *(undefined8 *)(e + 0xd0) = 0;
      *(int *)(e + 0xac) = *(int *)(e + 0xac) + 1;
      DAT_00360578 = e;
      goto LAB_002b3d48;
    }
    ERR_put_error(0x26,0x78,0x6e,"eng_list.c",0x7c);
  }
  else {
    __s2 = *(char **)e;
    pEVar2 = DAT_00360570;
    do {
      iVar1 = strcmp(*(char **)pEVar2,__s2);
      pEVar2 = *(ENGINE **)(pEVar2 + 0xd0);
    } while (pEVar2 != (ENGINE *)0x0 && iVar1 != 0);
    if (iVar1 == 0) {
      ERR_put_error(0x26,0x78,0x67,"eng_list.c",0x76);
    }
    else {
      if ((DAT_00360578 != (ENGINE *)0x0) && (*(long *)(DAT_00360578 + 0xd0) == 0)) {
        *(ENGINE **)(DAT_00360578 + 0xd0) = e;
        *(ENGINE **)(e + 200) = DAT_00360578;
        goto LAB_002b3e28;
      }
      ERR_put_error(0x26,0x78,0x6e,"eng_list.c",0x88);
    }
  }
  iVar1 = 0;
  ERR_put_error(0x26,0x69,0x6e,"eng_list.c",0x10c);
LAB_002b3d48:
  CRYPTO_lock(10,0x1e,"eng_list.c",0x10f);
  return iVar1;
}

