// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_00136480
// address: 0x136480
// body: available
// range: 0x136480-0x1366c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136480(undefined1 *param_1,uint param_2,uint param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  void *__dest;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  int local_4;
  
  lVar14 = *(long *)(param_1 + 8);
  uVar9 = *(undefined8 *)(lVar14 + 0x10);
  *param_1 = 0;
  local_4 = 0;
  if (((param_3 == 0) || (*(ushort *)(lVar14 + 0x13a8) == param_3)) &&
     (param_2 < *(uint *)(lVar14 + 0x1398))) {
    lVar6 = *(long *)(lVar14 + 0x13a0);
    uVar1 = *(int *)(lVar6 + (ulong)param_2 * 0x10) + 1;
    uVar4 = FUN_0012f138(uVar9,1,(ulong)*(uint *)(param_1 + 0x20) << 2,(ulong)uVar1 << 2,
                         *(undefined8 *)(param_1 + 0x28),&local_4);
    *(undefined8 *)(param_1 + 0x28) = uVar4;
    if (local_4 == 0) {
      *(uint *)(param_1 + 0x20) = uVar1;
      for (lVar12 = 0; uVar2 = (uint)lVar12, uVar2 < uVar1; lVar12 = lVar12 + 1) {
        if (uVar2 == 0) {
          **(undefined4 **)(param_1 + 0x28) = 0x10000;
        }
        else {
          uVar2 = *(uint *)(*(long *)(lVar6 + (ulong)param_2 * 0x10 + 8) + (ulong)(uVar2 - 1) * 4);
          if (*(uint *)(lVar14 + 0x13ac) <= uVar2) goto LAB_001364c0;
          lVar13 = lVar12 * 4;
          if (param_3 == 0) {
            *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar13) = 0;
          }
          else {
            lVar7 = *(long *)(lVar14 + 0x13b0);
            uVar15 = 0;
            *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar13) = 0x10000;
            do {
              lVar8 = *(long *)(lVar7 + (ulong)uVar2 * 8);
              lVar10 = lVar8 + uVar15 * 0x18;
              lVar11 = *(long *)(lVar8 + uVar15 * 0x18);
              lVar8 = *(long *)(lVar10 + 8);
              if ((((lVar8 < lVar11) || (lVar10 = *(long *)(lVar10 + 0x10), lVar10 < lVar8)) ||
                  ((lVar11 < 0 && (0 < lVar10)))) || (lVar8 == 0)) {
LAB_001366c0:
                uVar4 = 0x10000;
              }
              else {
                lVar5 = *(long *)((long)param_4 + uVar15 * 8);
                if ((lVar5 < lVar11) || (lVar10 < lVar5)) {
                  uVar4 = 0;
                }
                else {
                  if (lVar8 == lVar5) goto LAB_001366c0;
                  if (lVar5 < lVar8) {
                    lVar8 = lVar8 - lVar11;
                    lVar5 = lVar5 - lVar11;
                  }
                  else {
                    lVar8 = lVar10 - lVar8;
                    lVar5 = lVar10 - lVar5;
                  }
                  uVar4 = FT_DivFix(lVar5,lVar8);
                }
              }
              uVar15 = uVar15 + 1;
              uVar3 = FT_MulFix((long)*(int *)(*(long *)(param_1 + 0x28) + lVar13),uVar4);
              *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar13) = uVar3;
            } while (param_3 != uVar15);
          }
        }
      }
      *(uint *)(param_1 + 0x10) = param_2;
      if (param_3 != 0) {
        __dest = (void *)FUN_0012f138(uVar9,1,(ulong)*(uint *)(param_1 + 0x14) << 3,
                                      (ulong)param_3 << 3,*(undefined8 *)(param_1 + 0x18),&local_4);
        *(void **)(param_1 + 0x18) = __dest;
        if (local_4 != 0) {
          return local_4;
        }
        memcpy(__dest,param_4,(ulong)param_3 << 3);
      }
      *param_1 = 1;
      *(uint *)(param_1 + 0x14) = param_3;
    }
  }
  else {
LAB_001364c0:
    local_4 = 3;
  }
  return local_4;
}

