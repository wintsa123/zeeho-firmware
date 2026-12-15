// 功能：功能未能确认；可见对 BIO_get_data、BIO_next 的调用。
// rea decompile_all
// name: FUN_00455328
// address: 0x455328
// body: available
// range: 0x455328-0x455487 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00455328(BIO *param_1,long param_2,long param_3,long *param_4)

{
  char cVar1;
  undefined8 *puVar2;
  BIO *pBVar3;
  undefined8 uVar4;
  size_t sVar5;
  char *__s;
  long lVar6;
  long local_8;
  
  puVar2 = (undefined8 *)BIO_get_data();
  if (puVar2 == (undefined8 *)0x0) {
    uVar4 = 0;
  }
  else if (((char *)*puVar2 == (char *)0x0) || (*(char *)*puVar2 == '\0')) {
    if (param_3 != 0) {
      *(uint *)(puVar2 + 1) = (uint)(*(char *)(param_2 + param_3 + -1) == '\n');
    }
    pBVar3 = BIO_next(param_1);
    uVar4 = BIO_write_ex(pBVar3,param_2,param_3,param_4);
  }
  else {
    *param_4 = 0;
    while (param_3 != 0) {
      if (*(int *)(puVar2 + 1) != 0) {
        pBVar3 = BIO_next(param_1);
        __s = (char *)*puVar2;
        sVar5 = strlen(__s);
        uVar4 = BIO_write_ex(pBVar3,__s,sVar5,&local_8);
        if ((int)uVar4 == 0) {
          return uVar4;
        }
        *(undefined4 *)(puVar2 + 1) = 0;
      }
      lVar6 = 0;
      do {
        cVar1 = *(char *)(param_2 + lVar6);
        lVar6 = lVar6 + 1;
        if (cVar1 == '\n') break;
      } while (param_3 != lVar6);
      while (lVar6 != 0) {
        local_8 = 0;
        pBVar3 = BIO_next(param_1);
        uVar4 = BIO_write_ex(pBVar3,param_2,lVar6,&local_8);
        if ((int)uVar4 == 0) {
          return uVar4;
        }
        param_2 = param_2 + local_8;
        param_3 = param_3 - local_8;
        lVar6 = lVar6 - local_8;
        *param_4 = *param_4 + local_8;
      }
      if (cVar1 == '\n') {
        *(undefined4 *)(puVar2 + 1) = 1;
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

