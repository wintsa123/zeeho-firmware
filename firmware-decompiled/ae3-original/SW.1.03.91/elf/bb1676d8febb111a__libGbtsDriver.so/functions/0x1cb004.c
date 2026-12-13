// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001cb004
// address: 0x1cb004
// body: available
// range: 0x1cb004-0x1cb137 inclusive
// range: 0x1cb14c-0x1cb27f inclusive
// range: 0x1cb290-0x1cb2b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001cb004(void)

{
  char *pcVar1;
  FILE *param0;
  int iVar2;
  long lVar3;
  tm *ptVar4;
  long lVar5;
  uint unaff_w19;
  FILE *unaff_x20;
  long unaff_x21;
  ushort *unaff_x22;
  long lVar6;
  long unaff_x29;
  
  lVar3 = syscall(0xb2);
  iVar2 = fprintf(unaff_x20,
                  "[%s-D] %04d rtk_get_patch_entry: chip_id %d, patch_len 0x%x, patch_offset 0x%x%s"
                  ,"GOC",(int)lVar3,(uint)*unaff_x22,(uint)unaff_x22[1],*(uint *)(unaff_x22 + 2),
                  "\n");
  iVar2 = driver_get_log_level(iVar2);
  if ((1 < iVar2) && (func_printf_file != (code *)0x0)) {
    pcVar1 = (char *)(unaff_x29 + 0x80);
    memset(pcVar1,0,0x200);
    *(undefined8 *)(unaff_x29 + 0x68) = 0;
    *(undefined8 *)(unaff_x29 + 0x70) = 0;
    *(undefined4 *)(unaff_x29 + 0x78) = 0;
    gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
    ptVar4 = localtime((time_t *)(unaff_x29 + 0x58));
    strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar4);
    lVar6 = *(long *)(unaff_x29 + 0x60);
    lVar3 = syscall(0xb2);
    lVar5 = syscall(0xb2);
    snprintf(pcVar1,0x1ff,
             "%s.%ld %04d %04d %srtk_get_patch_entry: chip_id %d, patch_len 0x%x, patch_offset 0x%x"
             ,(char *)(unaff_x29 + 0x68),lVar6 / 1000,(int)lVar3,(int)lVar5,"goc  :",
             (uint)*unaff_x22,(uint)unaff_x22[1],*(uint *)(unaff_x22 + 2));
    (*func_printf_file)(pcVar1);
  }
  param0 = _stderr;
  if (unaff_w19 == *(ushort *)(unaff_x21 + 0xc)) {
    lVar3 = syscall(0xb2);
    iVar2 = fprintf(param0,"[%s-E] %04d rtk_get_patch_entry: failed to get etnry%s","GOC",(int)lVar3
                    ,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if ((0 < iVar2) && (func_printf_file != (code *)0x0)) {
      pcVar1 = (char *)(unaff_x29 + 0x80);
      memset(pcVar1,0,0x200);
      *(undefined8 *)(unaff_x29 + 0x68) = 0;
      *(undefined8 *)(unaff_x29 + 0x70) = 0;
      *(undefined4 *)(unaff_x29 + 0x78) = 0;
      gettimeofday((timeval *)(unaff_x29 + 0x58),(__timezone_ptr_t)0x0);
      ptVar4 = localtime((time_t *)(unaff_x29 + 0x58));
      strftime((char *)(unaff_x29 + 0x68),0x14,"%Y-%m-%d %T",ptVar4);
      lVar6 = *(long *)(unaff_x29 + 0x60);
      lVar3 = syscall(0xb2);
      lVar5 = syscall(0xb2);
      snprintf(pcVar1,0x1ff,"%s.%ld %04d %04d %srtk_get_patch_entry: failed to get etnry",
               (char *)(unaff_x29 + 0x68),lVar6 / 1000,(int)lVar3,(int)lVar5,"goc  :");
      (*func_printf_file)(pcVar1);
    }
    free(unaff_x22);
  }
  return;
}

