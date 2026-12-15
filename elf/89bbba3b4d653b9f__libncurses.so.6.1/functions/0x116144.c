// 功能：功能未能确认；可见对 tparm、_nc_putp_sp 的调用。
// rea decompile_all
// name: _nc_init_color
// address: 0x116144
// body: available
// range: 0x116144-0x116323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_init_color(long param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x3b4) == 0)) {
    lVar11 = *(long *)(*(long *)(cur_term + 0x20) + 0x958);
    if (((lVar11 != 0) &&
        (((*(int *)(param_1 + 0x2e8) != 0 && (-1 < param_2)) && (param_2 < COLORS)))) &&
       (((param_2 < *(short *)(*(long *)(cur_term + 0x18) + 0x1a) &&
         (param_3 < 0x3e9 && param_4 < 0x3e9)) && (param_5 < 0x3e9)))) {
      lVar12 = (long)param_2 * 0x1c;
      lVar13 = *(long *)(param_1 + 0x3b8);
      lVar2 = lVar13 + lVar12;
      lVar10 = *(long *)(cur_term + 0x10);
      *(uint *)(lVar2 + 0xc) = param_3;
      *(uint *)(lVar2 + 0x10) = param_4;
      *(uint *)(lVar2 + 0x14) = param_5;
      *(undefined4 *)(lVar2 + 0x18) = 1;
      if (*(char *)(lVar10 + 0x1d) == '\0') {
        *(uint *)(lVar13 + lVar12) = param_3;
        *(uint *)(lVar2 + 4) = param_4;
        *(uint *)(lVar2 + 8) = param_5;
      }
      else {
        uVar3 = param_4;
        if ((int)param_5 < (int)param_4) {
          uVar3 = param_5;
        }
        if ((int)param_3 < (int)uVar3) {
          uVar3 = param_3;
        }
        uVar4 = param_4;
        if ((int)param_4 < (int)param_5) {
          uVar4 = param_5;
        }
        uVar5 = param_3;
        if ((int)param_3 < (int)uVar4) {
          uVar5 = uVar4;
        }
        uVar1 = uVar5 + uVar3;
        *(uint *)(lVar2 + 4) = uVar1 / 0x14;
        if (uVar5 == uVar3) {
          *(undefined4 *)(lVar13 + lVar12) = 0;
          *(undefined4 *)(lVar2 + 8) = 0;
        }
        else {
          iVar6 = uVar5 - uVar3;
          if (uVar1 / 0x14 < 0x32) {
            iVar9 = 0;
            if (uVar1 != 0) {
              iVar9 = (iVar6 * 100) / (int)uVar1;
            }
          }
          else {
            iVar7 = (2000 - uVar5) - uVar3;
            iVar9 = 0;
            if (iVar7 != 0) {
              iVar9 = (iVar6 * 100) / iVar7;
            }
          }
          *(int *)(lVar2 + 8) = iVar9;
          if ((int)param_3 < (int)uVar4) {
            if (uVar5 == param_4) {
              iVar9 = 0;
              if (iVar6 != 0) {
                iVar9 = (int)((param_5 - param_3) * 0x3c) / iVar6;
              }
              iVar9 = iVar9 + 0xf0;
            }
            else {
              iVar9 = 0;
              if (iVar6 != 0) {
                iVar9 = (int)((param_3 - param_4) * 0x3c) / iVar6;
              }
              iVar9 = iVar9 + 0x168;
            }
          }
          else {
            iVar9 = 0;
            if (param_3 - uVar3 != 0) {
              iVar9 = (int)((param_4 - param_5) * 0x3c) / (int)(param_3 - uVar3);
            }
            iVar9 = iVar9 + 0x78;
          }
          *(int *)(lVar13 + lVar12) = iVar9 % 0x168;
        }
      }
      uVar8 = tparm(lVar11,(long)param_2,(long)(int)param_3,(long)(int)param_4,(long)(int)param_5);
      _nc_putp_sp(param_1,"initialize_color",uVar8);
      iVar6 = param_2 + 1;
      if (param_2 + 1 < *(int *)(param_1 + 0x2ec)) {
        iVar6 = *(int *)(param_1 + 0x2ec);
      }
      *(int *)(param_1 + 0x2ec) = iVar6;
      return 0;
    }
  }
  return 0xffffffff;
}

