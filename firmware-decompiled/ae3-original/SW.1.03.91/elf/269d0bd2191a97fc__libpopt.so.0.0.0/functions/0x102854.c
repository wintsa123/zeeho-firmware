// 功能：功能未能确认；可见对 poptDupArgv 的调用。
// rea decompile_all
// name: FUN_00102854
// address: 0x102854
// body: available
// range: 0x102854-0x102a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5538012e7ab71cfa0e06439c664947f0820c76ffdd2c9ebb9acca36218cc5b5f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00102854(long param_1,long param_2,undefined8 param_3,char param_4,char *param_5)

{
  uint uVar1;
  int iVar2;
  void *__ptr;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  lVar6 = *(long *)(param_1 + 0x280);
  plVar4 = *(long **)(lVar6 + 0x30);
  if ((((plVar4 == (long *)0x0) ||
       ((((param_2 == 0 || (*plVar4 == 0)) || (iVar2 = FUN_00102780(plVar4), iVar2 == 0)) &&
        ((param_4 == '\0' || ((char)plVar4[1] != param_4)))))) &&
      (lVar3 = *(long *)(param_1 + 0x2b0), lVar3 != 0)) && (0 < *(int *)(param_1 + 0x2b8))) {
    uVar1 = *(int *)(param_1 + 0x2b8) - 1;
    uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6;
    plVar4 = (long *)(lVar3 + uVar5);
    do {
      if (param_2 == 0) {
        if ((char)plVar4[1] == param_4) goto LAB_00102924;
      }
      else if ((*plVar4 != 0) && (iVar2 = FUN_00102780(plVar4,param_2,param_3), iVar2 != 0)) {
LAB_00102924:
        if (lVar6 - param_1 == 0x240) {
          return -0xd;
        }
        if ((param_2 == 0 && param_5 != (char *)0x0) && (*param_5 != '\0')) {
          *(char **)(lVar6 + 0x28) = param_5;
        }
        iVar2 = (int)plVar4[6];
        *(long *)(param_1 + 0x280) = lVar6 + 0x40;
        *(undefined4 *)(lVar6 + 0x58) = 0;
        *(undefined8 *)(lVar6 + 0x60) = 0;
        *(undefined8 *)(lVar6 + 0x68) = 0;
        *(long **)(lVar6 + 0x70) = plVar4;
        *(undefined4 *)(lVar6 + 0x78) = 0;
        if ((param_2 != 0 && param_5 != (char *)0x0) && (*param_5 != '\0')) {
          uVar5 = -(ulong)(iVar2 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar2 + 2U) << 3;
          __ptr = malloc(uVar5);
          if (__ptr != (void *)0x0) {
            for (lVar3 = 0; (int)lVar3 < iVar2; lVar3 = lVar3 + 1) {
              *(undefined8 *)((long)__ptr + lVar3 * 8) = *(undefined8 *)(plVar4[7] + lVar3 * 8);
            }
            iVar2 = iVar2 + 1;
            *(char **)((long)__ptr + (uVar5 - 0x10)) = param_5;
            *(undefined8 *)((long)__ptr + (uVar5 - 8)) = 0;
LAB_001029cc:
            iVar2 = poptDupArgv(iVar2,__ptr,lVar6 + 0x40,lVar6 + 0x48);
            if ((__ptr != (void *)0x0) &&
               (*(void **)(*(long *)(*(long *)(param_1 + 0x280) + 0x30) + 0x38) != __ptr)) {
              free(__ptr);
            }
            if (iVar2 == 0) {
              iVar2 = 1;
            }
            *(undefined8 *)(*(long *)(param_1 + 0x280) + 0x10) = 0;
            return iVar2;
          }
        }
        __ptr = (void *)plVar4[7];
        goto LAB_001029cc;
      }
      plVar4 = plVar4 + -8;
    } while ((long *)(uVar5 + (ulong)uVar1 * -0x40 + lVar3 + -0x40) != plVar4);
  }
  return 0;
}

