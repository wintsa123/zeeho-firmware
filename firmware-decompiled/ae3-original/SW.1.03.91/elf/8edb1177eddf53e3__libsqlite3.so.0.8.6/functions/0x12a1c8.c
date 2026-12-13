// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012a1c8
// address: 0x12a1c8
// body: available
// range: 0x12a1c8-0x12a48b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0012a1c8(undefined8 param_1,char *param_2,int param_3,long *param_4)

{
  uint uVar1;
  char *__dest;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  size_t __n;
  uint uVar6;
  char *local_8;
  
  if (param_4 == (long *)0x0) {
    iVar3 = FUN_0012a154(param_2,param_3);
    uVar6 = 0;
    local_8 = (char *)FUN_00125068(param_1,(long)iVar3);
  }
  else {
    local_8 = (char *)*param_4;
    uVar6 = 0x8000;
  }
  __dest = local_8;
  if (local_8 == (char *)0x0) {
    return (char *)0x0;
  }
  if (((param_3 == 0) || (*param_2 == -0x5a)) || (*(long *)(param_2 + 0x48) != 0)) {
    uVar2 = 0x50;
  }
  else if (*(long *)(param_2 + 0x10) == 0) {
    uVar2 = 0x4010;
    if (*(long *)(param_2 + 0x20) != 0) {
      uVar2 = 0x202c;
    }
  }
  else {
    uVar2 = 0x202c;
  }
  uVar1 = *(uint *)(param_2 + 4);
  if (((uVar1 >> 10 & 1) == 0) && (*(long *)(param_2 + 8) != 0)) {
    iVar3 = FUN_0011a6a4();
    iVar3 = iVar3 + 1;
  }
  else {
    iVar3 = 0;
  }
  if (param_3 == 0) {
    if ((uVar1 >> 0xe & 1) == 0) {
      iVar4 = 0x50;
      if ((uVar1 & 0x2000) != 0) {
        iVar4 = 0x2c;
      }
    }
    else {
      iVar4 = 0x10;
    }
    __n = (size_t)iVar4;
    memcpy(__dest,param_2,__n);
    if (iVar4 != 0x50) {
      memset(local_8 + __n,0,0x50 - __n);
    }
  }
  else {
    memcpy(__dest,param_2,(long)(int)(uVar2 & 0xfff));
  }
  *(uint *)(__dest + 4) = *(uint *)(__dest + 4) & 0xfffe1fff | uVar6 | uVar2 & 0x6000;
  if (iVar3 != 0) {
    *(char **)(__dest + 8) = local_8 + (int)(uVar2 & 0xfff);
    memcpy(local_8 + (int)(uVar2 & 0xfff),*(void **)(param_2 + 8),(long)iVar3);
  }
  if (((*(uint *)(param_2 + 4) | *(uint *)(__dest + 4)) & 0x804000) == 0) {
    if ((*(uint *)(param_2 + 4) >> 0xb & 1) == 0) {
      uVar5 = FUN_0012a4a0(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
    }
    else {
      uVar5 = FUN_0012a934(param_1,*(undefined8 *)(param_2 + 0x20),param_3);
    }
    *(undefined8 *)(__dest + 0x20) = uVar5;
  }
  iVar3 = FUN_0012a0d0(param_2,param_3);
  local_8 = local_8 + iVar3;
  if ((*(uint *)(__dest + 4) & 0x6000) == 0) {
    if ((*(uint *)(param_2 + 4) & 0x6000) == 0) {
      uVar5 = FUN_0012a5d4(param_1,__dest,*(undefined8 *)(param_2 + 0x48));
      *(undefined8 *)(__dest + 0x48) = uVar5;
    }
    else {
      __dest[0x48] = '\0';
      __dest[0x49] = '\0';
      __dest[0x4a] = '\0';
      __dest[0x4b] = '\0';
      __dest[0x4c] = '\0';
      __dest[0x4d] = '\0';
      __dest[0x4e] = '\0';
      __dest[0x4f] = '\0';
    }
    if ((*(uint *)(param_2 + 4) & 0x804000) != 0) goto LAB_0012a348;
    if (*__dest == -0x5a) {
      *(undefined8 *)(__dest + 0x10) = *(undefined8 *)(param_2 + 0x10);
    }
    else {
      uVar5 = FUN_0012a48c(param_1,*(undefined8 *)(param_2 + 0x10),0);
      *(undefined8 *)(__dest + 0x10) = uVar5;
    }
    uVar5 = FUN_0012a48c(param_1,*(undefined8 *)(param_2 + 0x18),0);
  }
  else {
    if ((*(uint *)(__dest + 4) & 0x804000) != 0) goto LAB_0012a348;
    uVar5 = 0;
    if (*(long *)(param_2 + 0x10) != 0) {
      uVar5 = FUN_0012a1c8(param_1,*(long *)(param_2 + 0x10),1,&local_8);
    }
    *(undefined8 *)(__dest + 0x10) = uVar5;
    uVar5 = 0;
    if (*(long *)(param_2 + 0x18) != 0) {
      uVar5 = FUN_0012a1c8(param_1,*(long *)(param_2 + 0x18),1,&local_8);
    }
  }
  *(undefined8 *)(__dest + 0x18) = uVar5;
LAB_0012a348:
  if (param_4 != (long *)0x0) {
    *param_4 = (long)local_8;
  }
  return __dest;
}

