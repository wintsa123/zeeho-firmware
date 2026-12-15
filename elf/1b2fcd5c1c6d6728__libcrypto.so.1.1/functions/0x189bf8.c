// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00189bf8
// address: 0x189bf8
// body: available
// range: 0x189bf8-0x189d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00189bf8(long *param_1,void *param_2,int *param_3,char *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void **ppvVar4;
  undefined1 *__src;
  code *pcVar5;
  void *local_18 [2];
  undefined1 local_1;
  
  local_18[0] = param_2;
  if ((*(long *)(param_4 + 0x20) != 0) &&
     (pcVar5 = *(code **)(*(long *)(param_4 + 0x20) + 0x30), pcVar5 != (code *)0x0)) {
    iVar2 = (*pcVar5)();
    return iVar2;
  }
  if ((*param_4 == '\0') && (*(long *)(param_4 + 8) == 1)) {
LAB_00189c94:
    if (*(long *)(param_4 + 8) != -4) {
      iVar2 = *param_3;
      goto LAB_00189c70;
    }
    piVar3 = (int *)*param_1;
    param_1 = (long *)(piVar3 + 2);
    iVar2 = *piVar3;
  }
  else {
    if (*param_1 == 0) {
      return -1;
    }
    if (*param_4 != '\x05') goto LAB_00189c94;
    iVar2 = *(int *)(*param_1 + 4);
  }
  *param_3 = iVar2;
LAB_00189c70:
  switch(iVar2) {
  case 1:
    iVar1 = (int)*param_1;
    if (iVar1 == -1) {
      return -1;
    }
    if (*(long *)(param_4 + 8) != -4) {
      if (iVar1 == 0) {
        if (*(long *)(param_4 + 0x28) == 0) {
          return -1;
        }
      }
      else if (0 < *(long *)(param_4 + 0x28)) {
        return -1;
      }
    }
    __src = &local_1;
    local_1 = (undefined1)*param_1;
    break;
  case 2:
  case 10:
    ppvVar4 = local_18;
    if (param_2 == (void *)0x0) {
      ppvVar4 = (void **)0x0;
    }
    iVar2 = FUN_0017c898(*param_1,ppvVar4);
    return iVar2;
  case 3:
    ppvVar4 = local_18;
    if (param_2 == (void *)0x0) {
      ppvVar4 = (void **)0x0;
    }
    iVar2 = FUN_0017b25c(*param_1,ppvVar4);
    return iVar2;
  default:
    piVar3 = (int *)*param_1;
    if ((*(long *)(param_4 + 0x28) == 0x800) && (((uint)*(undefined8 *)(piVar3 + 4) >> 4 & 1) != 0))
    {
      if (param_2 != (void *)0x0) {
        *piVar3 = 0;
        *(void **)(piVar3 + 2) = param_2;
      }
      return -2;
    }
    iVar2 = *piVar3;
    __src = *(undefined1 **)(piVar3 + 2);
    break;
  case 5:
    iVar2 = 0;
    __src = (undefined1 *)0x0;
    break;
  case 6:
    __src = *(undefined1 **)(*param_1 + 0x18);
    iVar2 = *(int *)(*param_1 + 0x14);
    if (__src == (undefined1 *)0x0 || iVar2 == 0) {
      return -1;
    }
  }
  if (param_2 == (void *)0x0) {
    return iVar2;
  }
  if (iVar2 == 0) {
    return 0;
  }
  memcpy(param_2,__src,(long)iVar2);
  return iVar2;
}

