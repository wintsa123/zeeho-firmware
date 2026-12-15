// 功能：功能未能确认；可见对 _nc_reserve_pairs、_nc_change_pair 的调用。
// rea decompile_all
// name: _nc_init_pair
// address: 0x115eb8
// body: available
// range: 0x115eb8-0x116117 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_init_pair(long param_1,ulong param_2,uint param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  long lVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  
  uVar10 = (uint)(param_2 >> 0x1f) & 1;
  if (param_1 == 0) {
    uVar10 = 1;
  }
  if (uVar10 == 0) {
    uVar10 = (uint)param_2;
    if (((int)uVar10 < *(int *)(param_1 + 0x3d4)) && (*(int *)(param_1 + 0x2e8) != 0)) {
      lVar12 = (long)(int)uVar10 * 8;
      sVar5 = *(short *)(*(long *)(cur_term + 0x18) + 0x1a);
      _nc_reserve_pairs();
      uVar4 = *(uint *)(*(long *)(param_1 + 0x3c8) + lVar12);
      uVar3 = *(uint *)(*(long *)(param_1 + 0x3c8) + lVar12 + 4);
      if (*(short *)(param_1 + 0x3dc) == 0) {
        if (((((-1 < (int)param_3) && ((int)param_3 < COLORS)) && ((int)param_3 < (int)sVar5)) &&
            ((-1 < (int)param_4 && ((int)param_4 < COLORS)))) &&
           (((int)param_4 < (int)sVar5 && (0 < (int)uVar10)))) goto LAB_00115fd4;
      }
      else {
        if ((int)param_3 < 0) {
          uVar11 = 1;
          param_3 = 0xffffffff;
        }
        else {
          if (COLORS <= (int)param_3) {
            return 0xffffffff;
          }
          uVar11 = 0;
          if ((int)sVar5 <= (int)param_3) {
            return 0xffffffff;
          }
        }
        if ((int)param_4 < 0) {
          uVar11 = 1;
          param_4 = 0xffffffff;
        }
        else {
          if (COLORS <= (int)param_4) {
            return 0xffffffff;
          }
          if ((int)sVar5 <= (int)param_4) {
            return 0xffffffff;
          }
        }
        uVar2 = uVar3 >> 0x1f;
        if ((int)uVar4 < 0) {
          uVar2 = 1;
        }
        if ((uVar11 & (uVar2 ^ 1)) == 0) {
          iVar8 = *(int *)(param_1 + 1000) - (uVar2 & (uVar11 ^ 1));
        }
        else {
          iVar8 = *(int *)(param_1 + 1000) + 1;
        }
        if ((int)uVar10 <= iVar8 + *(int *)(param_1 + 0x3d0)) {
          *(int *)(param_1 + 1000) = iVar8;
LAB_00115fd4:
          if (((uVar4 != 0) || (uVar3 != 0)) && ((uVar4 != param_3 || (uVar3 != param_4)))) {
            _nc_change_pair(param_1,param_2 & 0xffffffff);
          }
          lVar6 = *(long *)(param_1 + 0x3c8);
          *(uint *)(lVar6 + lVar12) = param_3;
          *(uint *)(lVar6 + lVar12 + 4) = param_4;
          uVar3 = **(uint **)(param_1 + 0x2e0);
          if ((uVar3 >> 8 & 0xff) == uVar10) {
            **(uint **)(param_1 + 0x2e0) = uVar3 | 0xff00;
          }
          lVar12 = *(long *)(*(long *)(cur_term + 0x20) + 0x960);
          if ((lVar12 != 0) && (param_3 < 8 && param_4 < 8)) {
            lVar6 = (long)(int)param_3 * 0x1c;
            puVar1 = &DAT_0012d178;
            if (*(char *)(*(long *)(cur_term + 0x10) + 0x1d) == '\0') {
              puVar1 = &DAT_0012d258;
            }
            lVar9 = (long)(int)param_4 * 0x1c;
            uVar7 = tparm(lVar12,(long)(int)uVar10,(long)*(int *)((long)puVar1 + lVar6),
                          (long)*(int *)((long)puVar1 + lVar6 + 4),
                          (long)*(int *)((long)puVar1 + lVar6 + 8),
                          (long)*(int *)((long)puVar1 + lVar9),
                          (long)*(int *)((long)puVar1 + lVar9 + 4),
                          (long)*(int *)((long)puVar1 + lVar9 + 8));
            _nc_putp_sp(param_1,"initialize_pair",uVar7);
          }
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}

