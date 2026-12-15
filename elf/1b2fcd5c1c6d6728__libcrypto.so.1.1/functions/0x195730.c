// 功能：功能未能确认；可见对 BIO_clear_flags、memcpy 的调用。
// rea decompile_all
// name: FUN_00195730
// address: 0x195730
// body: available
// range: 0x195730-0x195843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00195730(BIO *param_1,void *param_2,int param_3)

{
  size_t __n;
  ulong uVar1;
  char *pcVar2;
  char *pcVar3;
  ulong uVar4;
  bio_st *pbVar5;
  
  uVar4 = (ulong)param_3;
  BIO_clear_flags(param_1,0xf);
  uVar1 = (ulong)(uint)param_1->flags;
  if (param_1->flags != 0) {
    if (param_2 == (void *)0x0 || uVar4 == 0) {
      uVar1 = 0;
    }
    else {
      pbVar5 = param_1->next_bio;
      pbVar5->ptr = (void *)0x0;
      if (*(int *)&pbVar5->callback == 0) {
        if (pbVar5->cb_arg != *(char **)&pbVar5->flags) {
          uVar1 = (long)*(char **)&pbVar5->flags - (long)pbVar5->cb_arg;
          if (uVar4 < uVar1) {
            uVar1 = uVar4;
          }
          uVar4 = uVar1;
          do {
            pcVar2 = pbVar5->cb_arg + *(long *)&pbVar5->init;
            pcVar3 = *(char **)&pbVar5->flags;
            if (pcVar3 <= pcVar2) {
              pcVar2 = pcVar2 + -(long)pcVar3;
            }
            __n = (long)pcVar3 - (long)pcVar2;
            if (pcVar2 + uVar4 <= pcVar3) {
              __n = uVar4;
            }
            memcpy(pcVar2 + *(long *)&pbVar5->num,param_2,__n);
            param_2 = (void *)((long)param_2 + __n);
            uVar4 = uVar4 - __n;
            pbVar5->cb_arg = pbVar5->cb_arg + __n;
          } while (uVar4 != 0);
          return uVar1 & 0xffffffff;
        }
        BIO_set_flags(param_1,10);
      }
      else {
        ERR_put_error(0x20,0x71,0x7c,"crypto/bio/bss_bio.c",0x121);
      }
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

