// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_00103a40
// address: 0x103a40
// body: available
// range: 0x103a40-0x103b33 inclusive
// range: 0x103b38-0x103b43 inclusive
// range: 0x103b48-0x103bc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b1b70b9a68e159c80d1d961a1b2bb1813bd762e6fac50f4ccba2ecdf4fe8ed3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103a40(int param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  void *__s;
  long lVar7;
  int iVar8;
  int iVar9;
  pthread_mutex_t *__mutex;
  
  __mutex = *(pthread_mutex_t **)(param_2 + 0x88);
  pthread_mutex_lock(__mutex);
  if ((param_1 < 0) || (*(int *)(param_2 + 0x30) < param_1)) {
    lVar7 = *(long *)((long)__mutex + 0x5f8);
    *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_2 + 0x38);
    lVar7 = *(long *)(lVar7 + 8);
    param_1 = param_1 + *(int *)(param_2 + 4);
    *(undefined4 *)(param_2 + 0x30) = 0;
    __s = (void *)**(undefined8 **)(param_2 + 0x48);
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_2 + 0x20);
    *(int *)(param_2 + 4) = param_1;
    uVar3 = *(undefined4 *)(lVar7 + 0x4c);
    *(int *)(param_2 + 0xc) = param_1;
    *(short *)(param_2 + 0x10) = (short)uVar3;
    memset(__s,0,0x20000);
    lVar7 = *(long *)(param_2 + 0x48);
    *(undefined4 *)(lVar7 + 0x10) = 0;
    *(undefined4 *)(lVar7 + 0x14) = 0x1000;
    *(undefined8 *)(lVar7 + 0x20) = 0xffffffffffffffff;
    *(undefined4 *)(lVar7 + 8) = 0;
    *(undefined4 *)(lVar7 + 0xc) = 0;
    pthread_mutex_unlock(__mutex);
    return 0;
  }
  uVar1 = *(long *)(param_2 + 0x28) + (long)param_1;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1;
  *(ulong *)(param_2 + 0x28) = uVar1;
  *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) - param_1;
  *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + param_1;
  if ((ulong)(*(long *)(param_2 + 0x18) + (long)*(int *)(param_2 + 0x20)) <= uVar1) {
    *(ulong *)(param_2 + 0x28) = uVar1 - (long)*(int *)(param_2 + 0x20);
  }
  plVar6 = *(long **)(param_2 + 0x48);
  iVar9 = 0;
  iVar8 = (int)plVar6[2];
  do {
    iVar4 = param_1 - iVar9;
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    uVar2 = *(uint *)(plVar6 + 1) + 1;
    lVar7 = *plVar6 + (ulong)*(uint *)(plVar6 + 1) * 0x20;
    iVar5 = *(int *)(lVar7 + 0x18) - *(int *)(lVar7 + 0x1c);
    iVar9 = iVar9 + iVar5;
    if (iVar4 < iVar5) {
      *(int *)(lVar7 + 0x1c) = iVar4 + *(int *)(lVar7 + 0x1c);
      break;
    }
    *(int *)(plVar6 + 2) = iVar8;
    if (0xfff < uVar2) {
      uVar2 = 0;
    }
    *(uint *)(plVar6 + 1) = uVar2;
  } while (iVar9 < param_1);
  pthread_mutex_unlock(__mutex);
  return 0;
}

