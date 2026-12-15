// 功能：功能未能确认；可见对 strcmp、_nc_doalloc 的调用。
// rea decompile_all
// name: FUN_001250d0
// address: 0x1250d0
// body: available
// range: 0x1250d0-0x125317 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12521c to 0x125088 FUN_00125088 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001250d0(long param_1,char *param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined2 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  long lVar13;
  
  uVar2 = *(ushort *)(param_1 + 0x3e);
  uVar8 = (ulong)uVar2;
  uVar3 = (uint)*(ushort *)(param_1 + 0x40) + (uint)uVar2;
  uVar12 = *(ushort *)(param_1 + 0x42) + uVar3;
  puVar9 = (undefined8 *)(ulong)uVar12;
  if (param_3 != 1) {
    if (param_3 == 2) {
      uVar8 = (ulong)uVar3;
      uVar3 = uVar12;
    }
    else {
      uVar8 = 0;
      uVar3 = (uint)uVar2;
    }
  }
  lVar13 = *(long *)(param_1 + 0x30);
  lVar5 = uVar8 << 3;
  for (; (uint)uVar8 < uVar3; uVar8 = (ulong)((uint)uVar8 + 1)) {
    iVar4 = strcmp(param_2,*(char **)(lVar13 + lVar5));
    if (iVar4 == 0) {
      uVar8 = FUN_00125088(param_1,uVar8,param_3);
      return uVar8;
    }
    lVar5 = lVar5 + 8;
    if (iVar4 < 0) break;
  }
  lVar5 = _nc_doalloc(lVar13,(ulong)(uVar12 + 1) << 3);
  *(long *)(param_1 + 0x30) = lVar5;
  puVar11 = puVar9;
  if (lVar5 == 0) goto LAB_00125230;
  puVar10 = (undefined8 *)(lVar5 + (long)(int)uVar12 * 8);
  do {
    uVar12 = (uint)puVar9;
    puVar11 = puVar10;
    if (uVar12 <= (uint)uVar8) {
      *(char **)(lVar5 + uVar8 * 8) = param_2;
      uVar3 = FUN_00125088(param_1,uVar8,param_3);
      uVar8 = (ulong)uVar3;
      if (param_3 == 1) {
        *(short *)(param_1 + 0x40) = *(short *)(param_1 + 0x40) + 1;
        uVar2 = *(short *)(param_1 + 0x3a) + 1;
        *(ushort *)(param_1 + 0x3a) = uVar2;
        lVar5 = _nc_doalloc(*(undefined8 *)(param_1 + 0x18),(ulong)uVar2 << 1);
        *(long *)(param_1 + 0x18) = lVar5;
        if (lVar5 != 0) {
          uVar12 = *(ushort *)(param_1 + 0x3a) - 1;
          puVar7 = (undefined2 *)(lVar5 + (ulong)uVar12 * 2);
          while (uVar3 < uVar12) {
            uVar12 = uVar12 - 1;
            *puVar7 = *(undefined2 *)(lVar5 + (ulong)uVar12 * 2);
            puVar7 = puVar7 + -1;
          }
          return uVar8;
        }
      }
      else if (param_3 == 2) {
        *(short *)(param_1 + 0x42) = *(short *)(param_1 + 0x42) + 1;
        uVar2 = *(short *)(param_1 + 0x3c) + 1;
        *(ushort *)(param_1 + 0x3c) = uVar2;
        lVar5 = _nc_doalloc(*(undefined8 *)(param_1 + 0x20),(ulong)uVar2 << 3);
        *(long *)(param_1 + 0x20) = lVar5;
        if (lVar5 != 0) {
          uVar12 = *(ushort *)(param_1 + 0x3c) - 1;
          puVar9 = (undefined8 *)(lVar5 + (ulong)uVar12 * 8);
          while (uVar3 < uVar12) {
            uVar12 = uVar12 - 1;
            *puVar9 = *(undefined8 *)(lVar5 + (ulong)uVar12 * 8);
            puVar9 = puVar9 + -1;
          }
          return uVar8;
        }
      }
      else {
        *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 1;
        sVar1 = *(short *)(param_1 + 0x38) + 1;
        *(short *)(param_1 + 0x38) = sVar1;
        lVar5 = _nc_doalloc(*(undefined8 *)(param_1 + 0x10),sVar1);
        *(long *)(param_1 + 0x10) = lVar5;
        if (lVar5 != 0) {
          for (uVar6 = (ulong)(*(ushort *)(param_1 + 0x38) - 1); uVar3 < (uint)uVar6;
              uVar6 = uVar6 - 1) {
            *(undefined1 *)(*(long *)(param_1 + 0x10) + uVar6) =
                 *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)((uint)uVar6 - 1));
          }
          return uVar8;
        }
      }
LAB_00125230:
      lVar5 = _nc_err_abort("Out of memory");
    }
    puVar9 = (undefined8 *)(ulong)(uVar12 - 1);
    puVar10 = puVar11 + -1;
    *puVar11 = *(undefined8 *)(lVar5 + (long)puVar9 * 8);
  } while( true );
}

