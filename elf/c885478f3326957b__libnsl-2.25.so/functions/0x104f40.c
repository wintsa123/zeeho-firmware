// 功能：功能未能确认；可见对 calloc、strlen 的调用。
// rea decompile_all
// name: FUN_00104f40
// address: 0x104f40
// body: available
// range: 0x104f40-0x1050ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5f64885f462c5603e49be35fa96958a693c855cb89d03a44c3ed332f7e3f0375
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00104f40(char *param_1,long *param_2)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  size_t sVar4;
  ssize_t sVar5;
  long *__ptr;
  char acStack_e0 [128];
  undefined1 auStack_10 [16];
  
  __ptr = (long *)*param_2;
  do {
    if (__ptr == (long *)0x0) {
      __ptr = calloc(1,0x68);
      if (__ptr == (long *)0x0) {
        return 7;
      }
      lVar3 = __ptr[0xc];
      bVar1 = true;
joined_r0x00104f8c:
      if (lVar3 == 0) {
        sVar4 = strlen(param_1);
        lVar3 = -(sVar4 + 0x2e & 0xfffffffffffffff0);
        snprintf(acStack_e0 + lVar3 + 0x80,sVar4 + 0x1f,"%s/%s.%u","/var/yp/binding",param_1,2);
        iVar2 = open(acStack_e0 + lVar3 + 0x80,0);
        if (-1 < iVar2) {
          sVar5 = pread(iVar2,auStack_10,0xc,2);
          if (sVar5 == 0xc) {
            FUN_00104810(param_1,__ptr,auStack_10);
          }
          close(iVar2);
        }
        if (__ptr[0xc] == 0) {
          iVar2 = FUN_00104db8(param_1,__ptr);
          if (iVar2 != 0) {
            if (bVar1) {
              free(__ptr);
              return iVar2;
            }
            return iVar2;
          }
          if (__ptr[0xc] == 0) {
            if (bVar1) {
              free(__ptr);
              return 0xb;
            }
            return 0xb;
          }
        }
      }
      if (bVar1) {
        *__ptr = *param_2;
        *param_2 = (long)__ptr;
      }
      return 0;
    }
    iVar2 = strcmp(param_1,(char *)(__ptr + 1));
    if (iVar2 == 0) {
      lVar3 = __ptr[0xc];
      bVar1 = false;
      goto joined_r0x00104f8c;
    }
    __ptr = (long *)*__ptr;
  } while( true );
}

