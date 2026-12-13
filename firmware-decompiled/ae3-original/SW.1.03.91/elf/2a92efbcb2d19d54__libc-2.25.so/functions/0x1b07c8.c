// 功能：功能未能确认；可见对 malloc、memset 的调用。
// rea decompile_all
// name: FUN_001b07c8
// address: 0x1b07c8
// body: available
// range: 0x1b07c8-0x1b0aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001b07c8(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  size_t __n;
  int local_20;
  ulong local_10;
  undefined4 *local_8;
  
  lVar12 = param_2[2];
  uVar2 = *(uint *)((long)param_2 + 0x14);
  uVar10 = (ulong)uVar2;
  local_10 = 0x100000001;
  local_8 = malloc(4);
  if (local_8 == (undefined4 *)0x0) {
    return 0xc;
  }
  *local_8 = (int)lVar12;
  iVar3 = FUN_001b0af0(param_1,param_2,uVar10,&local_10);
  if (iVar3 == 0) {
    local_20 = 0;
    __n = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
    if (0 < (int)uVar2) {
      do {
        iVar1 = 0;
        if (*(long *)(*param_2 + __n) == 0) {
          iVar1 = local_20 + 1;
        }
        if (*(int *)(param_1 + 0xa8) < iVar1) {
          memset((void *)*param_2,0,__n);
          free(local_8);
          return 0;
        }
        uVar2 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar2;
        lVar12 = *(long *)(*(long *)(param_1 + 0x88) + __n + -8);
        local_10 = local_10 & 0xffffffff;
        if ((lVar12 != 0) && (plVar13 = *(long **)(param_1 + 0x70), 0 < *(int *)(lVar12 + 0x1c))) {
          lVar9 = 0;
          do {
            iVar3 = *(int *)(*(long *)(lVar12 + 0x20) + lVar9 * 4);
            lVar11 = (long)iVar3;
            lVar7 = lVar11 * 0x10;
            lVar6 = *plVar13 + lVar7;
            if ((*(byte *)(lVar6 + 10) >> 4 & 1) == 0) {
LAB_001b08a8:
              iVar5 = FUN_001a9ba0(param_1,lVar6,uVar10);
              if (((iVar5 != 0) && (lVar6 = *(long *)(*param_2 + __n), lVar6 != 0)) &&
                 (iVar5 = FUN_001a7308(*(undefined4 *)(lVar6 + 0xc),lVar6 + 0x10,
                                       *(undefined4 *)(plVar13[3] + lVar11 * 4)), iVar5 != 0)) {
                iVar4 = 1;
                goto LAB_001b08e0;
              }
            }
            else {
              puVar8 = *(undefined8 **)(param_1 + 0x70);
              iVar5 = *(int *)((long)param_2 + 0x14);
              iVar4 = FUN_001aec38(*puVar8,puVar8 + 0x19,iVar3,param_1,uVar10);
              if (iVar4 < 1) {
                if (iVar4 == 0) {
LAB_001b0a20:
                  lVar6 = *plVar13 + lVar7;
                  goto LAB_001b08a8;
                }
              }
              else if ((int)(uVar2 + iVar4) <= iVar5) {
                lVar6 = *(long *)(*param_2 + (long)(int)(uVar2 + iVar4) * 8);
                if (lVar6 == 0) goto LAB_001b0a20;
                iVar5 = FUN_001a7308(*(undefined4 *)(lVar6 + 0xc),lVar6 + 0x10,
                                     *(undefined4 *)(puVar8[3] + lVar11 * 4));
                if (iVar5 == 0) {
                  lVar6 = *plVar13 + lVar7;
                  goto LAB_001b08a8;
                }
              }
LAB_001b08e0:
              if (((*(int *)((long)param_2 + 0x1c) == 0) ||
                  (iVar5 = FUN_001a56d8(param_1,param_2 + 3,*(undefined4 *)(plVar13[3] + lVar11 * 4)
                                        ,uVar2 + iVar4,iVar3,uVar10), iVar5 == 0)) &&
                 (iVar3 = FUN_001a5d80(&local_10,iVar3), iVar3 == -1)) {
                iVar3 = 0xc;
                goto LAB_001b0a40;
              }
            }
            iVar3 = (int)lVar9;
            lVar9 = lVar9 + 1;
          } while (iVar3 + 1 < *(int *)(lVar12 + 0x1c));
        }
        iVar3 = FUN_001b0af0(param_1,param_2,uVar10,&local_10);
        if (iVar3 != 0) goto LAB_001b0a40;
        __n = __n - 8;
        local_20 = iVar1;
      } while (uVar2 != 0);
    }
    iVar3 = 0;
  }
LAB_001b0a40:
  free(local_8);
  return iVar3;
}

