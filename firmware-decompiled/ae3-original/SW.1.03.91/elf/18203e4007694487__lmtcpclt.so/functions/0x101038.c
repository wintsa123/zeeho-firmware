// 功能：功能未能确认；可见对 snprintf、dbgprintf 的调用。
// rea decompile_all
// name: FUN_00101038
// address: 0x101038
// body: available
// range: 0x101038-0x10129f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5ea9c9219c006aac7341da82e3d4eb82c83efb8298401a962b608cba09083c9f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00101038(long param_1,undefined8 param_2,char *param_3,ulong param_4)

{
  bool bVar1;
  int iVar2;
  void *__dest;
  char *__dest_00;
  size_t __size;
  size_t __n;
  char acStack_10 [16];
  
  if ((*param_3 == 'z') || (*(int *)(param_1 + 0x10) != 0)) {
    iVar2 = snprintf(acStack_10,0x10,"%d ",param_4 & 0xffffffff);
    __n = (size_t)iVar2;
    __size = __n + param_4;
    __dest_00 = malloc(__size);
    if (__dest_00 == (char *)0x0) {
      dbgprintf(
               "Error: out of memory when building TCP octet-counted frame. Message is lost, trying to continue.\n"
               );
      return -6;
    }
    memcpy(__dest_00,acStack_10,__n);
    memcpy(__dest_00 + __n,param_3,param_4);
LAB_00101210:
    bVar1 = true;
  }
  else {
    if (param_3[param_4 - 1] != '\n') {
      __dest_00 = malloc(param_4 + 2);
      if (__dest_00 != (char *)0x0) {
        memcpy(__dest_00,param_3,param_4);
        __dest_00[param_4] = '\n';
        __size = param_4 + 1;
        __dest_00[__size] = '\0';
        goto LAB_00101210;
      }
      if (1 < param_4) {
        param_3[param_4 - 1] = '\n';
      }
    }
    bVar1 = false;
    __size = param_4;
    __dest_00 = param_3;
  }
  if ((0 < *(int *)(param_1 + 0x30)) &&
     (iVar2 = *(int *)(param_1 + 0x34) + 1, *(int *)(param_1 + 0x34) = iVar2,
     *(int *)(param_1 + 0x30) == iVar2)) {
    iVar2 = (**(code **)(param_1 + 0x48))(param_2);
    if (iVar2 != 0) goto LAB_001011c0;
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar2 = (**(code **)(param_1 + 0x38))(param_2);
  if (iVar2 != 0) goto LAB_001011c0;
  iVar2 = (**(code **)(param_1 + 0x40))(param_2,__dest_00,__size);
  if ((iVar2 != 0) && (1 < iVar2 + 0x84aU)) {
    iVar2 = (**(code **)(param_1 + 0x48))(param_2);
    if (iVar2 != 0) goto LAB_001011c0;
    if (*(long *)(param_1 + 0x18) != 0) {
      iVar2 = (**(code **)(param_1 + 0x38))(param_2);
      if (iVar2 != 0) goto LAB_001011c0;
      iVar2 = (**(code **)(param_1 + 0x40))
                        (param_2,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x28));
      if (iVar2 != 0) goto LAB_001011c0;
    }
    iVar2 = (**(code **)(param_1 + 0x38))(param_2);
    if (iVar2 != 0) goto LAB_001011c0;
    iVar2 = (**(code **)(param_1 + 0x40))(param_2,__dest_00,__size);
    if ((iVar2 != 0) && (1 < iVar2 + 0x84aU)) goto LAB_001011c0;
  }
  if (*(short *)(param_1 + 0x20) == 1) {
    if (*(void **)(param_1 + 0x18) != (void *)0x0) {
      free(*(void **)(param_1 + 0x18));
    }
    __dest = malloc(__size);
    *(void **)(param_1 + 0x18) = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,__dest_00,__size);
      *(size_t *)(param_1 + 0x28) = __size;
    }
  }
LAB_001011c0:
  if (bVar1) {
    free(__dest_00);
  }
  return iVar2;
}

