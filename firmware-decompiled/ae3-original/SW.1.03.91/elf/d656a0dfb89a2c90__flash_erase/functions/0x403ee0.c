// 功能：功能未能确认；可见对 sscanf、memchr 的调用。
// rea decompile_all
// name: FUN_00403ee0
// address: 0x403ee0
// body: available
// range: 0x403ee0-0x404083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 74f72bb7efc66d8f8b86381e066311d3aeb41f15496900c0447be9669a939670
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403ee0(int *param_1)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  char *__format;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = (int)*(char **)(param_1 + 0x2a) - (int)*(void **)(param_1 + 0x26);
  if (param_1[0x28] <= iVar4) {
    free(*(void **)(param_1 + 0x26));
    return 0;
  }
  iVar1 = sscanf(*(char **)(param_1 + 0x2a),"mtd%d: %llx %x",param_1,(ulonglong *)(param_1 + 2),
                 (uint *)(param_1 + 0x24));
  if (iVar1 != 3) {
    fprintf(stderr,"%s: error!: \"%s\" pattern not found\n","libmtd","mtd%d: %llx %x");
    return 0xffffffff;
  }
  iVar1 = param_1[0x28];
  pvVar2 = memchr(*(void **)(param_1 + 0x2a),0x22,(long)(iVar1 - iVar4));
  if (pvVar2 != (void *)0x0) {
    uVar5 = *(undefined8 *)(param_1 + 0x26);
    pvVar2 = (void *)((long)pvVar2 + 1);
    iVar4 = (int)pvVar2 - (int)uVar5;
    if (iVar4 < iVar1) {
      pvVar3 = memchr(pvVar2,0x22,(long)(iVar1 - iVar4));
      if ((pvVar3 == (void *)0x0) || (iVar1 <= (int)pvVar3 - (int)uVar5)) {
        __format = "%s: error!: closing \" not found\n";
      }
      else {
        iVar4 = (int)pvVar3 - (int)pvVar2;
        if (0x7f < iVar4) {
          fprintf(stderr,"%s: error!: too long mtd%d device name\n","libmtd",*param_1);
          return 0xffffffff;
        }
        memcpy(param_1 + 4,pvVar2,(long)iVar4);
        *(undefined1 *)((long)param_1 + (long)iVar4 + 0x10U) = 0;
        if (*(char *)((long)pvVar3 + 1) == '\n') {
          *(long *)(param_1 + 0x2a) = (long)pvVar3 + 2;
          return 1;
        }
        __format = "%s: error!: opening \"\n\" not found\n";
      }
      goto LAB_00403fa8;
    }
  }
  __format = "%s: error!: opening \" not found\n";
LAB_00403fa8:
  fprintf(stderr,__format,"libmtd");
  return 0xffffffff;
}

