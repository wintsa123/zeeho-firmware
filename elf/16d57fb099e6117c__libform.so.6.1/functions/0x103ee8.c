// 功能：功能未能确认；可见对 memcpy、_nc_Copy_Type 的调用。
// rea decompile_all
// name: dup_field
// address: 0x103ee8
// body: available
// range: 0x103ee8-0x10403f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * dup_field(long param_1,int param_2,int param_3)

{
  char cVar1;
  void *__dest;
  undefined8 uVar2;
  void *pvVar3;
  int *piVar4;
  size_t sVar5;
  int iVar6;
  size_t __size;
  
  if (((param_1 != 0 && param_2 < 0) == (param_1 == 0)) && (-1 < param_3)) {
    __dest = malloc(0x78);
    if (__dest != (void *)0x0) {
      memcpy(__dest,_nc_Default_Field,0x78);
      *(short *)((long)__dest + 6) = (short)param_2;
      *(undefined2 *)((long)__dest + 2) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)((long)__dest + 4) = *(undefined2 *)(param_1 + 4);
      *(undefined4 *)((long)__dest + 0x18) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)((long)__dest + 0xc) = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)((long)__dest + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(undefined4 *)((long)__dest + 0x14) = *(undefined4 *)(param_1 + 0x14);
      *(undefined2 *)((long)__dest + 0x1c) = *(undefined2 *)(param_1 + 0x1c);
      *(undefined2 *)((long)__dest + 0x1e) = *(undefined2 *)(param_1 + 0x1e);
      *(undefined4 *)((long)__dest + 0x28) = *(undefined4 *)(param_1 + 0x28);
      *(undefined4 *)((long)__dest + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)((long)__dest + 0x24) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)((long)__dest + 0x30) = *(undefined4 *)(param_1 + 0x30);
      uVar2 = *(undefined8 *)(param_1 + 0x70);
      *(short *)((long)__dest + 8) = (short)param_3;
      *(void **)((long)__dest + 0x48) = __dest;
      *(undefined8 *)((long)__dest + 0x70) = uVar2;
      cVar1 = _nc_Copy_Type(__dest,param_1);
      if (cVar1 != '\0') {
        __size = (long)(*(int *)((long)__dest + 0xc) * *(int *)((long)__dest + 0x10) + 1) *
                 (long)(*(short *)((long)__dest + 0x1c) + 1);
        pvVar3 = malloc(__size);
        *(void **)((long)__dest + 0x68) = pvVar3;
        sVar5 = 0;
        if (pvVar3 != (void *)0x0) {
          for (; sVar5 != __size; sVar5 = sVar5 + 1) {
            *(undefined1 *)(*(long *)((long)__dest + 0x68) + sVar5) =
                 *(undefined1 *)(*(long *)(param_1 + 0x68) + sVar5);
          }
          return __dest;
        }
      }
      free_field(__dest);
    }
    iVar6 = -1;
  }
  else {
    iVar6 = -2;
  }
  piVar4 = __errno_location();
  *piVar4 = iVar6;
  return (void *)0x0;
}

