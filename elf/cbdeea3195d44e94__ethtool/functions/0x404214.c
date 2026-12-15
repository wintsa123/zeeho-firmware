// 功能：功能未能确认；可见对 perror、fputs 的调用。
// rea decompile_all
// name: FUN_00404214
// address: 0x404214
// body: available
// range: 0x404214-0x4043af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ed6bea8d3d65fa41da136d59991642fdd91b6c583c1c43c0b40741d377ebc39a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00404214(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  long *__ptr_00;
  long *plVar3;
  char *__s;
  uint uVar4;
  undefined4 uVar5;
  uint local_14;
  uint local_10;
  undefined1 auStack_c [4];
  undefined4 local_8;
  uint local_4;
  
  local_14 = 0;
  local_10 = 0;
  __ptr = (void *)FUN_00403f50(param_1,2,0xb0,1);
  if (__ptr == (void *)0x0) {
    perror("Cannot get private flag names");
    return 1;
  }
  if (*(uint *)((long)__ptr + 8) == 0) {
    fputs("No private flags defined\n",stderr);
  }
  else {
    if (0x20 < *(uint *)((long)__ptr + 8)) {
      fputs("Only setting first 32 private flags\n",stderr);
      *(undefined4 *)((long)__ptr + 8) = 0x20;
    }
    uVar1 = *(uint *)((long)__ptr + 8);
    __ptr_00 = calloc((ulong)uVar1,0x30);
    if (__ptr_00 == (long *)0x0) {
      __s = "Cannot parse arguments";
    }
    else {
      plVar3 = __ptr_00;
      for (uVar4 = 0; uVar1 != uVar4; uVar4 = uVar4 + 1) {
        *(undefined4 *)(plVar3 + 1) = 10;
        *plVar3 = (long)__ptr + (ulong)(uVar4 << 5) + 0xc;
        plVar3[2] = (long)&local_14;
        *(int *)(plVar3 + 4) = 1 << (ulong)(uVar4 & 0x1f);
        plVar3[5] = (long)&local_10;
        plVar3 = plVar3 + 6;
      }
      FUN_004022b8(param_1,auStack_c,__ptr_00,uVar1);
      free(__ptr_00);
      local_8 = 0x27;
      iVar2 = FUN_00402b30(param_1,&local_8);
      if (iVar2 == 0) {
        local_8 = 0x28;
        local_4 = local_4 & (local_10 ^ 0xffffffff) | local_14;
        iVar2 = FUN_00402b30(param_1,&local_8);
        uVar5 = 0;
        if (iVar2 == 0) goto LAB_00404288;
        __s = "Cannot set private flags";
      }
      else {
        __s = "Cannot get private flags";
      }
    }
    perror(__s);
  }
  uVar5 = 1;
LAB_00404288:
  free(__ptr);
  return uVar5;
}

