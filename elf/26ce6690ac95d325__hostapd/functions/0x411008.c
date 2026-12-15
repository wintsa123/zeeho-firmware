// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00411008
// address: 0x411008
// body: available
// range: 0x411008-0x411143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00411008(undefined8 *param_1,undefined4 *param_2,ushort param_3,void *param_4,
                  size_t param_5)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *__ptr;
  code *pcVar4;
  undefined8 *local_20;
  undefined4 *puStack_18;
  void *local_10;
  size_t sStack_8;
  
  if (((param_3 == 0x890d) && (lVar2 = *(long *)*param_1, lVar2 != 0)) &&
     (*(code **)(lVar2 + 0x20) != (code *)0x0)) {
    local_20 = param_1;
    puStack_18 = param_2;
    local_10 = param_4;
    sStack_8 = param_5;
    iVar1 = (**(code **)(lVar2 + 0x20))(lVar2,&LAB_00410e00,&local_20);
    if (iVar1 == 1) goto LAB_004110a4;
  }
  if ((param_1[0x126] == 0) || (pcVar4 = *(code **)(param_1[0x126] + 0x1f0), pcVar4 == (code *)0x0))
  {
    lVar2 = param_1[0x142];
    if (lVar2 != 0) {
      __ptr = malloc(param_5 + 0xe);
      if (__ptr != (undefined4 *)0x0) {
        *__ptr = *param_2;
        *(undefined4 *)((long)__ptr + 2) = *(undefined4 *)((long)param_2 + 2);
        *(undefined4 *)((long)__ptr + 6) = *(undefined4 *)((long)param_1 + 0x1d);
        __ptr[2] = *(undefined4 *)((long)param_1 + 0x1f);
        *(ushort *)(__ptr + 3) = param_3 >> 8 | param_3 << 8;
        memcpy((void *)((long)__ptr + 0xe),param_4,param_5);
        uVar3 = FUN_00456554(lVar2,param_2,param_3,__ptr,param_5 + 0xe);
        param_5 = uVar3 & 0xffffffff;
        free(__ptr);
        goto LAB_004110a4;
      }
    }
    param_5 = 0xffffffff;
  }
  else {
    uVar3 = (*pcVar4)(param_1[0x127],param_2,(long)param_1 + 0x1d,param_3,param_4,param_5);
    param_5 = uVar3 & 0xffffffff;
  }
LAB_004110a4:
  return param_5 & 0xffffffff;
}

