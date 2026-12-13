// 功能：功能未能确认；可见对 __errno_location 的调用。
// rea decompile_all
// name: gpgrt_read_line
// address: 0x10c5f8
// body: available
// range: 0x10c5f8-0x10c5fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong gpgrt_read_line(long param_1,undefined8 *param_2,ulong *param_3,ulong *param_4)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  uint uVar11;
  
  puVar8 = (undefined1 *)*param_2;
  uVar6 = *param_3;
  if (param_4 == (ulong *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *param_4;
  }
  if (puVar8 == (undefined1 *)0x0) {
    puVar8 = (undefined1 *)FUN_0010549c(0x100);
    *param_2 = puVar8;
    if (puVar8 != (undefined1 *)0x0) {
      uVar6 = 0x100;
      *param_3 = 0x100;
      goto LAB_001093a0;
    }
    *param_3 = 0;
    if (param_4 != (ulong *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    if (3 < uVar6) {
LAB_001093a0:
      uVar6 = uVar6 - 3;
      uVar10 = 0;
      FUN_00106c9c(*(undefined8 *)(param_1 + 0x48));
      puVar9 = puVar8;
      do {
        if ((((*(byte *)(param_1 + 2) & 1) == 0) &&
            (uVar2 = *(ulong *)(param_1 + 0x20), uVar2 < *(ulong *)(param_1 + 0x18))) &&
           (*(long *)(param_1 + 0x40) == 0)) {
          *(ulong *)(param_1 + 0x20) = uVar2 + 1;
          uVar11 = (uint)*(byte *)(*(long *)(param_1 + 8) + uVar2);
        }
        else {
          uVar11 = FUN_00108a9c(param_1);
          if (uVar11 == 0xffffffff) goto LAB_00109410;
        }
        puVar4 = puVar9;
        if (uVar6 == uVar10) {
          if (uVar7 != 0 && uVar7 < uVar6) goto LAB_001093f4;
          lVar1 = 0x100;
          if (0x3ff < uVar6 + 3) {
            lVar1 = 0x400;
          }
          uVar6 = lVar1 + uVar6 + 3;
          puVar4 = (undefined1 *)FUN_00105460(puVar9,uVar6);
          *param_2 = puVar4;
          if (puVar4 == (undefined1 *)0x0) {
            piVar5 = __errno_location();
            iVar3 = *piVar5;
            FUN_00105e84(puVar9);
            *param_3 = 0;
            if (param_4 != (ulong *)0x0) {
              *param_4 = 0;
            }
            FUN_00106cb8(*(undefined8 *)(param_1 + 0x48));
            *piVar5 = iVar3;
            return 0xffffffffffffffff;
          }
          *param_3 = uVar6;
          puVar8 = puVar4 + uVar10;
          uVar6 = uVar6 - 3;
        }
        *puVar8 = (char)uVar11;
        puVar8 = puVar8 + 1;
        uVar10 = uVar10 + 1;
        if (uVar11 == 10) goto LAB_00109410;
        puVar9 = puVar4;
      } while( true );
    }
    piVar5 = __errno_location();
    *piVar5 = 0x16;
  }
  return 0xffffffffffffffff;
LAB_001093f4:
  if (uVar11 == 10) goto LAB_001093fc;
  if ((((*(byte *)(param_1 + 2) & 1) == 0) &&
      (uVar6 = *(ulong *)(param_1 + 0x20), uVar6 < *(ulong *)(param_1 + 0x18))) &&
     (*(long *)(param_1 + 0x40) == 0)) {
    *(ulong *)(param_1 + 0x20) = uVar6 + 1;
    uVar11 = (uint)*(byte *)(*(long *)(param_1 + 8) + uVar6);
    goto LAB_001093f4;
  }
  uVar11 = FUN_00108a9c(param_1);
  if (uVar11 == 0xffffffff) {
LAB_001093fc:
    *puVar8 = 10;
    puVar8 = puVar8 + 1;
    uVar10 = uVar10 + 1;
    if (param_4 != (ulong *)0x0) {
      *param_4 = 0;
    }
LAB_00109410:
    *puVar8 = 0;
    FUN_00106cb8(*(undefined8 *)(param_1 + 0x48));
    return uVar10;
  }
  goto LAB_001093f4;
}

