// 功能：功能未能确认；可见对 memcpy、_nc_Copy_Type 的调用。
// rea decompile_all
// name: new_field
// address: 0x103d80
// body: available
// range: 0x103d80-0x103ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * new_field(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  long lVar1;
  int iVar2;
  char cVar3;
  void *__dest;
  void *pvVar4;
  int *piVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  if (((param_1 < 1 || param_2 < 1) || ((param_3 >= 0 && param_4 < 0) != param_3 < 0)) ||
     ((param_5 >= 0 && param_6 < 0) != param_5 < 0)) {
    iVar9 = -2;
  }
  else {
    __dest = malloc(0x78);
    if (__dest != (void *)0x0) {
      memcpy(__dest,&DAT_0011b218,0x78);
      *(short *)((long)__dest + 2) = (short)param_1;
      *(short *)((long)__dest + 4) = (short)param_2;
      *(short *)((long)__dest + 6) = (short)param_3;
      *(short *)((long)__dest + 8) = (short)param_4;
      *(int *)((long)__dest + 0xc) = param_1 + param_5;
      *(int *)((long)__dest + 0x10) = param_2;
      *(int *)((long)__dest + 0x18) = param_5;
      *(short *)((long)__dest + 0x1c) = (short)param_6;
      *(void **)((long)__dest + 0x48) = __dest;
      cVar3 = _nc_Copy_Type(__dest,&DAT_0011b218);
      if (cVar3 != '\0') {
        iVar9 = *(int *)((long)__dest + 0xc) * *(int *)((long)__dest + 0x10);
        pvVar4 = malloc((long)(*(short *)((long)__dest + 0x1c) + 1) * (long)(iVar9 + 1));
        *(void **)((long)__dest + 0x68) = pvVar4;
        if (pvVar4 != (void *)0x0) {
          lVar8 = 0;
          iVar7 = 0;
          while (iVar7 <= *(short *)((long)__dest + 0x1c)) {
            lVar1 = *(long *)((long)__dest + 0x68) + lVar8;
            for (lVar6 = 0; (int)lVar6 < iVar9; lVar6 = lVar6 + 1) {
              *(undefined1 *)(lVar1 + lVar6) = 0x20;
            }
            iVar7 = iVar7 + 1;
            iVar2 = iVar9;
            if (iVar9 < 0) {
              iVar2 = 0;
            }
            lVar8 = lVar8 + (iVar9 + 1);
            *(undefined1 *)(lVar1 + iVar2) = 0;
          }
          return __dest;
        }
      }
      free_field(__dest);
    }
    iVar9 = -1;
  }
  piVar5 = __errno_location();
  *piVar5 = iVar9;
  return (void *)0x0;
}

