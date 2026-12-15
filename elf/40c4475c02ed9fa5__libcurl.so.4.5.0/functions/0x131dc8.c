// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00131dc8
// address: 0x131dc8
// body: available
// range: 0x131dc8-0x1320af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00131dc8(undefined4 param_1,undefined8 *param_2,undefined4 *param_3,undefined8 *param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined8 uVar4;
  void *__dest;
  ulong uVar5;
  long lVar6;
  char *__dest_00;
  long lVar7;
  char *__dest_01;
  char *pcVar8;
  long *plVar9;
  char *pcVar10;
  size_t __n;
  char *local_8;
  
  plVar9 = (long *)param_2[0xb];
  lVar7 = *plVar9;
  lVar6 = param_2[3];
  __dest_01 = *(char **)(lVar7 + 0x1110);
  *param_3 = 0;
  *param_4 = 0;
  uVar4 = 0;
  __dest_00 = __dest_01 + param_2[2];
  pcVar8 = __dest_00 + -lVar6;
  bVar2 = true;
LAB_00131e30:
  uVar5 = *(ulong *)(lVar7 + 0xbc8);
  if ((uVar5 <= (ulong)param_2[2]) || (bVar1 = (bool)(bVar2 & (int)uVar4 == 0), !bVar1)) {
    *(undefined1 *)(param_2 + 4) = 0;
    return uVar4;
  }
  if ((void *)*param_2 == (void *)0x0) goto LAB_00131efc;
  if (__dest_01 + uVar5 + 1 < __dest_00 + param_2[1]) {
    FUN_00113d60(lVar7,"cached response data too big to handle");
    return 0x38;
  }
  memcpy(__dest_00,(void *)*param_2,param_2[1]);
  local_8 = (char *)param_2[1];
  (*(code *)PTR_free_00161b20)(*param_2);
  *param_2 = 0;
  param_2[1] = 0;
  goto LAB_00131ec8;
LAB_00131efc:
  uVar4 = FUN_00113a34(plVar9,param_1,__dest_00,uVar5 - param_2[2],&local_8);
  if ((int)uVar4 == 0x51) {
    return 0;
  }
  bVar2 = false;
  if ((int)uVar4 != 0) goto LAB_00131e30;
LAB_00131ec8:
  if ((long)local_8 < 1) {
    FUN_00113d60(lVar7,"response reading failed");
    uVar4 = 0x38;
    bVar1 = false;
    goto LAB_00131ef0;
  }
  *(char **)(lVar7 + 0x110) = local_8 + *(long *)(lVar7 + 0x110);
  param_2[2] = local_8 + param_2[2];
  for (pcVar10 = __dest_00; (long)pcVar10 - (long)__dest_00 < (long)local_8; pcVar10 = pcVar10 + 1)
  {
    pcVar8 = pcVar8 + 1;
    if (*pcVar10 == '\n') {
      if ((*(byte *)(lVar7 + 0xf23) >> 2 & 1) != 0) {
        FUN_00113b88(lVar7,1,param_2[3],pcVar8);
      }
      uVar4 = FUN_00114058(plVar9,2,param_2[3],pcVar8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      cVar3 = (*(code *)param_2[0xd])(plVar9,param_2[3],pcVar8,param_3);
      if (cVar3 != '\0') {
        __n = (long)pcVar10 - (long)param_2[3];
        memmove(__dest_01,(void *)param_2[3],__n);
        __dest_01[__n] = '\0';
        param_2[3] = pcVar10 + 1;
        *param_4 = param_2[2];
        param_2[2] = 0;
        if (local_8 != pcVar10 + (1 - (long)__dest_00)) {
          pcVar8 = local_8 + -(long)(pcVar10 + (1 - (long)__dest_00));
          bVar1 = false;
          goto LAB_00132060;
        }
        bVar1 = false;
        goto LAB_00132034;
      }
      param_2[3] = pcVar10 + 1;
      pcVar8 = (char *)0x0;
    }
  }
  if ((local_8 == pcVar8) && ((long)*(ulong *)(lVar7 + 0xbc8) / 2 < (long)pcVar8)) {
    pcVar8 = (char *)0x28;
LAB_00132060:
    param_2[1] = pcVar8;
    __dest = (void *)(*(code *)PTR_malloc_00161b18)(pcVar8);
    *param_2 = __dest;
    if (__dest == (void *)0x0) {
      return 0x1b;
    }
    memcpy(__dest,(void *)param_2[3],param_2[1]);
  }
  else {
    if ((ulong)param_2[2] <= *(ulong *)(lVar7 + 0xbc8) >> 1) {
      uVar4 = 0;
      __dest_00 = pcVar10;
      goto LAB_00131ef0;
    }
    if (pcVar8 != (char *)0x0) goto LAB_00132060;
  }
LAB_00132034:
  uVar4 = 0;
  pcVar8 = (char *)0x0;
  param_2[2] = 0;
  param_2[3] = __dest_01;
  __dest_00 = __dest_01;
LAB_00131ef0:
  bVar2 = bVar1;
  goto LAB_00131e30;
}

