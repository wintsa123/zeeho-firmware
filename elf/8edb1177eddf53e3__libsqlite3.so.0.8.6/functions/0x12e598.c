// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0012e598
// address: 0x12e598
// body: available
// range: 0x12e598-0x12e6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0012e598(undefined8 *param_1,long param_2,ushort param_3)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  void *__dest;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *__src;
  
  uVar1 = *(uint *)(param_1 + 3);
  if ((int)uVar1 <= *(int *)((long)param_1 + 0x14)) {
    __src = (undefined8 *)param_1[4];
    uVar8 = **(undefined8 **)*param_1;
    __dest = (void *)FUN_00125068(uVar8,-(ulong)(uVar1 >> 0x1f) & 0xffffff8000000000 |
                                        (ulong)uVar1 << 7);
    param_1[4] = __dest;
    if (__dest == (void *)0x0) {
      if ((param_3 & 1) != 0) {
        FUN_0012d1c4(uVar8,param_2);
      }
      uVar5 = 0;
      param_1[4] = __src;
      goto LAB_0012e604;
    }
    memcpy(__dest,__src,(long)*(int *)((long)param_1 + 0x14) << 6);
    if (__src != param_1 + 5) {
      FUN_001269e8(uVar8,__src);
    }
    iVar3 = FUN_00112d6c(uVar8,param_1[4]);
    *(int *)(param_1 + 3) = (int)((ulong)(long)iVar3 >> 6);
  }
  uVar1 = *(uint *)((long)param_1 + 0x14);
  uVar5 = (ulong)uVar1;
  lVar7 = param_1[4];
  *(uint *)((long)param_1 + 0x14) = uVar1 + 1;
  uVar6 = -(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | uVar5 << 6;
  lVar4 = lVar7 + uVar6;
  if ((param_2 == 0) || ((*(uint *)(param_2 + 4) >> 0x12 & 1) == 0)) {
    sVar2 = 1;
  }
  else {
    sVar2 = FUN_0011b4a4((long)*(int *)(param_2 + 0x2c));
    sVar2 = sVar2 + -0x10e;
  }
  *(short *)(lVar4 + 0x10) = sVar2;
  uVar8 = FUN_001151e4(param_2);
  *(undefined8 *)(lVar7 + uVar6) = uVar8;
  *(undefined8 **)(lVar4 + 8) = param_1;
  *(ushort *)(lVar4 + 0x12) = param_3;
  *(undefined8 *)(lVar4 + 0x14) = 0;
  *(undefined8 *)(lVar4 + 0x1c) = 0;
  *(undefined8 *)(lVar4 + 0x24) = 0;
  *(undefined8 *)(lVar4 + 0x2c) = 0;
  *(undefined8 *)(lVar4 + 0x34) = 0;
  *(undefined4 *)(lVar4 + 0x3c) = 0;
LAB_0012e604:
  return uVar5 & 0xffffffff;
}

