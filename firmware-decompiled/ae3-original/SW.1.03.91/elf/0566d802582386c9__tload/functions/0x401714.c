// 功能：功能未能确认；可见对 signal、ioctl 的调用。
// rea decompile_all
// name: FUN_00401714
// address: 0x401714
// body: available
// range: 0x401714-0x40185b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d3502312fab10f8d2b9bc0101ee81797c7e3df90f9a2f1a0a0b7713e9f75680f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401844 to 0x4010b0 <EXTERNAL>::longjmp (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00401714(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  size_t __size;
  ushort local_8;
  ushort local_6;
  
  signal(0x1c,FUN_00401714);
  iVar3 = ioctl(DAT_00415124,0x5413,&local_8);
  if (iVar3 != -1) {
    if (local_6 != 0) {
      DAT_00415128 = (uint)local_6;
    }
    if (local_8 != 0) {
      DAT_0041512c = (uint)local_8;
    }
  }
  uVar2 = DAT_00415128;
  puVar4 = &DAT_00415120;
  if (DAT_00415128 - 2 < 0x7ffffffd) goto LAB_004017a4;
  do {
    do {
      puVar4 = (undefined4 *)error(1,0,"screen too small or too large");
LAB_004017a4:
      iVar3 = puVar4[3];
    } while (iVar3 < 2);
    iVar1 = 0;
    if (uVar2 != 0) {
      iVar1 = 0x7fffffff / (int)uVar2;
    }
  } while (iVar1 <= iVar3);
  iVar3 = uVar2 * iVar3;
  __size = (size_t)iVar3;
  pvVar5 = DAT_00415170;
  DAT_00415168 = iVar3;
  if (DAT_00415170 != (void *)0x0) goto LAB_00401804;
  for (pvVar5 = malloc(__size); pvVar5 == (void *)0x0; pvVar5 = realloc(pvVar5,__size)) {
    pvVar5 = (void *)error(1,0,"cannot allocate %zu bytes",__size);
LAB_00401804:
  }
  DAT_00415170 = pvVar5;
  pvVar5 = memset(pvVar5,0x20,(long)(iVar3 + -1));
  *(undefined1 *)((long)pvVar5 + (__size - 2)) = 0;
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    longjmp((__jmp_buf_tag *)&DAT_00415178,1);
  }
  return;
}

