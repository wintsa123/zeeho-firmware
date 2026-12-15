// 功能：功能未能确认；可见对 std::__throw_length_error、memmove 的调用。
// rea decompile_all
// name: FUN_002b5170
// address: 0x2b5170
// body: available
// range: 0x2b5170-0x2b52d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5170(long *param_1,undefined4 param_2)

{
  int iVar1;
  void *__src;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  iVar1 = (int)param_1[4];
  if (*(int *)((long)param_1 + 0x24) + 4 <= iVar1) goto LAB_002b5200;
  iVar1 = iVar1 / 2 + iVar1;
  *(int *)(param_1 + 4) = iVar1;
  pvVar2 = (void *)param_1[1];
  uVar3 = (ulong)iVar1;
  uVar4 = (long)pvVar2 - *param_1;
  if (uVar4 < uVar3) {
    __n = uVar3 - uVar4;
    if (__n != 0) {
      if ((ulong)(param_1[2] - (long)pvVar2) < __n) {
        if (~uVar4 < __n) {
          std::__throw_length_error("vector::_M_default_append");
        }
        uVar5 = uVar4;
        if (uVar4 < __n) {
          uVar5 = __n;
        }
        uVar5 = uVar5 + uVar4;
        if (uVar5 < uVar4) {
          uVar5 = 0xffffffffffffffff;
LAB_002b526c:
          pvVar2 = operator_new(uVar5);
        }
        else {
          if (uVar5 != 0) goto LAB_002b526c;
          pvVar2 = (void *)0x0;
        }
        memset((void *)((long)pvVar2 + uVar4),0,__n);
        __src = (void *)*param_1;
        if (param_1[1] - (long)__src == 0) {
          if (__src != (void *)0x0) goto LAB_002b52a0;
        }
        else {
          memmove(pvVar2,__src,param_1[1] - (long)__src);
LAB_002b52a0:
          operator_delete(__src);
        }
        *param_1 = (long)pvVar2;
        param_1[1] = (long)pvVar2 + uVar3;
        param_1[2] = (long)pvVar2 + uVar5;
      }
      else {
        pvVar2 = memset(pvVar2,0,__n);
        param_1[1] = (long)pvVar2 + __n;
      }
    }
  }
  else if (uVar3 < uVar4) {
    param_1[1] = *param_1 + uVar3;
  }
  param_1[3] = *param_1;
LAB_002b5200:
  *(undefined4 *)(param_1[3] + (long)*(int *)((long)param_1 + 0x24)) = param_2;
  *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + 4;
  return;
}

