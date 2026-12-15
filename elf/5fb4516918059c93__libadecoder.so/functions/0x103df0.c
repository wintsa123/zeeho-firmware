// 功能：功能未能确认；可见对 memcpy、usleep 的调用。
// rea decompile_all
// name: FUN_00103df0
// address: 0x103df0
// body: available
// range: 0x103df0-0x103e43 inclusive
// range: 0x103e48-0x103eeb inclusive
// range: 0x103ef0-0x103f6b inclusive
// range: 0x103f70-0x103fb3 inclusive
// range: 0x103fb8-0x103fe3 inclusive
// range: 0x103fe8-0x103fef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00103df0(void *param_1,int param_2,long param_3)

{
  ulong uVar1;
  char cVar2;
  ushort uVar3;
  void *pvVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  
  if (param_3 == 0) {
    return 0;
  }
  lVar8 = *(long *)(param_3 + 0x88);
  if (param_2 <= *(int *)(param_3 + 0x30)) {
LAB_00103e78:
    pvVar4 = *(void **)(param_3 + 0x28);
    uVar1 = *(long *)(param_3 + 0x18) + (long)*(int *)(param_3 + 0x20);
    if (uVar1 < (ulong)((long)pvVar4 + (long)param_2)) {
      iVar6 = (int)uVar1 - (int)pvVar4;
      memcpy(param_1,pvVar4,(long)iVar6);
      memcpy((void *)((long)param_1 + (long)iVar6),*(void **)(param_3 + 0x18),
             (long)(param_2 - iVar6));
    }
    else {
      memcpy(param_1,pvVar4,(long)param_2);
    }
    if ((*(short *)(param_3 + 0x12) == 0) && (0 < param_2 / 2)) {
      lVar8 = 0;
      do {
        uVar3 = *(ushort *)((long)param_1 + lVar8 * 2);
        *(ushort *)((long)param_1 + lVar8 * 2) = uVar3 >> 8 | uVar3 << 8;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < param_2 / 2);
    }
    return param_2;
  }
  lVar5 = *(long *)(lVar8 + 0x5f8);
  if (*(int *)(*(long *)(lVar5 + 8) + 0x40) == 0) {
    cVar2 = *(char *)(lVar8 + 0x164);
    while (cVar2 != '\x01') {
      usleep(5000);
      if (param_2 <= *(int *)(param_3 + 0x30)) goto LAB_00103e78;
      lVar5 = *(long *)(lVar8 + 0x5f8);
      if (*(int *)(*(long *)(lVar5 + 8) + 0x40) != 0) goto LAB_00103ef0;
      cVar2 = *(char *)(lVar8 + 0x164);
    }
    iVar6 = 0;
  }
  else {
LAB_00103ef0:
    *(undefined1 *)(lVar8 + 0x164) = 0;
    iVar6 = *(int *)(param_3 + 0x30);
    pvVar4 = *(void **)(param_3 + 0x28);
    uVar1 = *(long *)(param_3 + 0x18) + (long)*(int *)(param_3 + 0x20);
    *(undefined4 *)(*(long *)(lVar5 + 8) + 0x3c) = 1;
    if (uVar1 < (ulong)((long)pvVar4 + (long)iVar6)) {
      iVar7 = (int)uVar1 - (int)pvVar4;
      memcpy(param_1,pvVar4,(long)iVar7);
      memcpy((void *)((long)param_1 + (long)iVar7),*(void **)(param_3 + 0x18),(long)(iVar6 - iVar7))
      ;
    }
    else {
      memcpy(param_1,pvVar4,(long)iVar6);
    }
    if ((*(short *)(param_3 + 0x12) == 0) && (0 < iVar6 / 2)) {
      lVar8 = 0;
      do {
        uVar3 = *(ushort *)((long)param_1 + lVar8 * 2);
        *(ushort *)((long)param_1 + lVar8 * 2) = uVar3 >> 8 | uVar3 << 8;
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar6 / 2);
      return iVar6;
    }
  }
  return iVar6;
}

