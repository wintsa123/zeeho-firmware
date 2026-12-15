// 功能：功能未能确认；可见对 memcpy、_nc_Copy_Type 的调用。
// rea decompile_all
// name: link_field
// address: 0x10432c
// body: available
// range: 0x10432c-0x104453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * link_field(long param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  void *__dest;
  int *piVar3;
  int iVar4;
  
  if (((param_1 != 0 && param_2 < 0) == (param_1 == 0)) && (-1 < param_3)) {
    __dest = malloc(0x78);
    if (__dest != (void *)0x0) {
      memcpy(__dest,_nc_Default_Field,0x78);
      *(short *)((long)__dest + 6) = (short)param_2;
      *(undefined8 *)((long)__dest + 0x48) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)((long)__dest + 0x68) = *(undefined8 *)(param_1 + 0x68);
      *(undefined2 *)((long)__dest + 2) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((long)__dest + 4) = *(undefined2 *)(param_1 + 4);
      *(undefined4 *)((long)__dest + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined2 *)((long)__dest + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
      *(undefined4 *)((long)__dest + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)((long)__dest + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)((long)__dest + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined2 *)((long)__dest + 0x1e) = *(undefined2 *)(param_1 + 0x1e);
      *(undefined4 *)((long)__dest + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)((long)__dest + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)((long)__dest + 0x24) = *(undefined4 *)(param_1 + 0x24);
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      *(short *)((long)__dest + 8) = (short)param_3;
      *(undefined4 *)((long)__dest + 0x30) = uVar1;
      *(void **)(param_1 + 0x48) = __dest;
      *(undefined8 *)((long)__dest + 0x70) = *(undefined8 *)(param_1 + 0x70);
      cVar2 = _nc_Copy_Type(__dest,param_1);
      if (cVar2 != '\0') {
        return __dest;
      }
      free_field(__dest);
    }
    iVar4 = -1;
  }
  else {
    iVar4 = -2;
  }
  piVar3 = __errno_location();
  *piVar3 = iVar4;
  return (void *)0x0;
}

