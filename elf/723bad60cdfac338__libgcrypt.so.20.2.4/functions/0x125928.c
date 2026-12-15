// 功能：功能未能确认；可见对 gpg_err_code_from_syserror、memmove 的调用。
// rea decompile_all
// name: FUN_00125928
// address: 0x125928
// body: available
// range: 0x125928-0x125a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00125928(undefined8 *param_1,size_t *param_2,int param_3,undefined8 param_4)

{
  char *pcVar1;
  ulong uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  char *__dest;
  ulong uVar6;
  ulong uVar7;
  ulong local_8;
  
  uVar4 = param_3 + 7U >> 3;
  *param_1 = 0;
  __dest = (char *)FUN_0010efb8(uVar4);
  if (__dest == (char *)0x0) {
    uVar6 = gpg_err_code_from_syserror();
  }
  else {
    uVar4 = FUN_00165e2c(5,__dest,uVar4,&local_8,param_4);
    uVar6 = local_8;
    if (uVar4 == 0) {
      if (3 < local_8) {
        local_8 = (ulong)(*__dest == '\0');
        uVar7 = local_8 + 1;
        pcVar1 = __dest + local_8;
        local_8 = uVar7;
        if (*pcVar1 == '\x02') {
          bVar3 = false;
          while ((uVar2 = uVar7 + 1, uVar7 < uVar6 && (__dest[uVar7] != '\0'))) {
            bVar3 = true;
            uVar7 = uVar2;
          }
          if (bVar3) {
            local_8 = uVar7;
          }
          if (uVar2 < uVar6) {
            local_8 = uVar2;
            memmove(__dest,__dest + uVar2,uVar6 - uVar2);
            *param_1 = __dest;
            *param_2 = uVar6 - uVar2;
            iVar5 = FUN_0010fc48(1);
            if (iVar5 != 0) {
              FUN_0010e1e8("value extracted from PKCS#1 block type 2 encoded data",*param_1,*param_2
                          );
            }
            return 0;
          }
        }
      }
      FUN_0010f0e4(__dest);
      uVar6 = 0x9b;
    }
    else {
      FUN_0010f0e4(__dest);
      uVar6 = (ulong)(uVar4 & 0xffff);
    }
  }
  return uVar6;
}

