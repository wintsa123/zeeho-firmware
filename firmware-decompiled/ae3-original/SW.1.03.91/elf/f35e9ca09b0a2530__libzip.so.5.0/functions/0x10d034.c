// 功能：功能未能确认；可见对 strdup、zip_error_set 的调用。
// rea decompile_all
// name: FUN_0010d034
// address: 0x10d034
// body: available
// range: 0x10d034-0x10d2cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cbc8aefd32982dccbc32b92473cb97c7cbb754bb734e0cd19e641ee30fc12c4c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010d034(char *param_1,long param_2,ulong param_3,long param_4,undefined8 *param_5,
                 undefined8 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *__ptr;
  char *pcVar4;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auStack_80 [16];
  uint local_70;
  ulong local_50;
  undefined8 local_28;
  
  if (param_2 != 0 || param_1 != (char *)0x0) {
    if (param_4 < 0) {
      param_4 = 0;
    }
    if ((-1 < (long)param_3) && (param_3 <= param_4 + param_3)) {
      __ptr = malloc(0xa0);
      if (__ptr != (void *)0x0) {
        *(undefined8 *)((long)__ptr + 0x18) = 0;
        if (param_1 != (char *)0x0) {
          pcVar4 = strdup(param_1);
          *(char **)((long)__ptr + 0x18) = pcVar4;
          if (pcVar4 == (char *)0x0) {
            zip_error_set(param_6,0xe,0);
            goto LAB_0010d0f8;
          }
        }
        *(long *)((long)__ptr + 0x20) = param_2;
        *(ulong *)((long)__ptr + 0x78) = param_3;
        *(long *)((long)__ptr + 0x80) = param_4;
        if (param_5 == (undefined8 *)0x0) {
          zip_stat_init();
        }
        else {
          uVar8 = param_5[1];
          *(undefined8 *)((long)__ptr + 0x28) = *param_5;
          *(undefined8 *)((long)__ptr + 0x30) = uVar8;
          uVar8 = param_5[3];
          *(undefined8 *)((long)__ptr + 0x38) = param_5[2];
          *(undefined8 *)((long)__ptr + 0x40) = uVar8;
          uVar8 = param_5[5];
          *(undefined8 *)((long)__ptr + 0x48) = param_5[4];
          *(undefined8 *)((long)__ptr + 0x50) = uVar8;
          uVar8 = param_5[7];
          *(undefined8 *)((long)__ptr + 0x58) = param_5[6];
          *(undefined8 *)((long)__ptr + 0x60) = uVar8;
          *(ulong *)((long)__ptr + 0x28) = *(ulong *)((long)__ptr + 0x28) & 0xfffffffe;
          *(undefined8 *)((long)__ptr + 0x30) = 0;
        }
        if (*(long *)((long)__ptr + 0x80) != 0) {
          *(long *)((long)__ptr + 0x40) = *(long *)((long)__ptr + 0x80);
          *(ulong *)((long)__ptr + 0x28) = *(ulong *)((long)__ptr + 0x28) | 4;
        }
        zip_error_init((long)__ptr + 0x68);
        *(undefined8 *)((long)__ptr + 0x90) = 0;
        *(undefined8 *)((long)__ptr + 0x98) = 0;
        zip_error_init(__ptr);
        uVar5 = zip_source_make_command_bitmap(0xe,7,0xffffffff);
        *(ulong *)((long)__ptr + 0x10) = uVar5 | 0x3f;
        if (*(long *)((long)__ptr + 0x18) == 0) {
          iVar2 = fileno(*(FILE **)((long)__ptr + 0x20));
          uVar3 = FUN_0010fee8(iVar2,auStack_80);
          uVar3 = ~uVar3 >> 0x1f;
        }
        else {
          uVar1 = FUN_0010fed8(*(long *)((long)__ptr + 0x18),auStack_80);
          uVar3 = ~uVar1 >> 0x1f;
          if ((((int)uVar1 < 0) && (*(long *)((long)__ptr + 0x78) == 0)) &&
             (*(long *)((long)__ptr + 0x80) == 0)) {
            *(undefined8 *)((long)__ptr + 0x10) = 0xffff;
          }
        }
        if (uVar3 == 0) {
          piVar6 = __errno_location();
          zip_error_set((long)__ptr + 0x68,5,*piVar6);
        }
        else {
          if (((uint)*(ulong *)((long)__ptr + 0x28) >> 4 & 1) == 0) {
            *(ulong *)((long)__ptr + 0x28) = *(ulong *)((long)__ptr + 0x28) | 0x10;
            *(undefined8 *)((long)__ptr + 0x50) = local_28;
          }
          if ((local_70 & 0xf000) == 0x8000) {
            *(undefined8 *)((long)__ptr + 0x10) = 0x40ff;
            if (local_50 < (ulong)(*(long *)((long)__ptr + 0x78) + *(long *)((long)__ptr + 0x80))) {
              zip_error_set(param_6,0x12,0);
              free(*(void **)((long)__ptr + 0x18));
LAB_0010d0f8:
              free(__ptr);
              return 0;
            }
            if (*(long *)((long)__ptr + 0x80) != 0) goto LAB_0010d1e8;
            *(ulong *)((long)__ptr + 0x40) = local_50 - *(long *)((long)__ptr + 0x78);
            *(ulong *)((long)__ptr + 0x28) = *(ulong *)((long)__ptr + 0x28) | 4;
            if ((*(long *)((long)__ptr + 0x18) == 0) || (param_3 != 0)) goto LAB_0010d1e8;
            *(undefined8 *)((long)__ptr + 0x10) = 0xffff;
          }
        }
        if (((uint)*(ulong *)((long)__ptr + 0x10) >> 8 & 1) != 0) {
          *(ulong *)((long)__ptr + 0x10) = *(ulong *)((long)__ptr + 0x10) | 0x20000;
        }
LAB_0010d1e8:
        lVar7 = zip_source_function_create(FUN_0010c9c4,__ptr,param_6);
        if (lVar7 == 0) {
          free(*(void **)((long)__ptr + 0x18));
          free(__ptr);
          return 0;
        }
        return lVar7;
      }
      uVar8 = 0xe;
      goto LAB_0010d064;
    }
  }
  uVar8 = 0x12;
LAB_0010d064:
  zip_error_set(param_6,uVar8,0);
  return 0;
}

