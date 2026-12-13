// 功能：功能未能确认；可见对 _nc_doalloc、_nc_err_abort 的调用。
// rea decompile_all
// name: FUN_00124e28
// address: 0x124e28
// body: available
// range: 0x124e28-0x125087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00124e28(long param_1,long param_2,uint param_3,uint param_4,uint param_5)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  long lVar8;
  uint unaff_w24;
  long lVar9;
  int iVar10;
  
  uVar4 = *(ushort *)(param_1 + 0x3e);
  iVar2 = (uint)*(ushort *)(param_1 + 0x40) + (uint)uVar4 + (uint)*(ushort *)(param_1 + 0x42);
  if (uVar4 == param_3) goto LAB_00124ed0;
  unaff_w24 = param_3 & 0xffff;
  uVar5 = (unaff_w24 + *(ushort *)(param_1 + 0x38)) - (uint)uVar4;
  *(short *)(param_1 + 0x38) = (short)uVar5;
  lVar8 = _nc_doalloc(*(undefined8 *)(param_1 + 0x10),uVar5 & 0xffff);
  *(long *)(param_1 + 0x10) = lVar8;
  if (lVar8 != 0) goto LAB_00124eac;
LAB_00124ea0:
  do {
    _nc_err_abort("Out of memory");
LAB_00124eac:
    iVar6 = *(ushort *)(param_1 + 0x38) - param_3;
    iVar10 = *(ushort *)(param_1 + 0x3e) - 1;
    for (lVar8 = (long)(int)(param_3 - 1); -1 < (int)lVar8; lVar8 = lVar8 + -1) {
      cVar7 = FUN_00124dd0(*(undefined8 *)(param_1 + 0x30),iVar2,
                           *(undefined8 *)(param_2 + lVar8 * 8));
      lVar9 = *(long *)(param_1 + 0x10);
      lVar1 = iVar6 + lVar8;
      if (cVar7 == '\0') {
        *(undefined1 *)(lVar9 + lVar1) = 0;
      }
      else {
        iVar3 = iVar10 + iVar6;
        iVar10 = iVar10 + -1;
        *(undefined1 *)(lVar9 + lVar1) = *(undefined1 *)(lVar9 + iVar3);
      }
    }
    *(short *)(param_1 + 0x3e) = (short)unaff_w24;
LAB_00124ed0:
    if (*(ushort *)(param_1 + 0x40) != param_4) {
      uVar5 = ((param_4 & 0xffff) + (uint)*(ushort *)(param_1 + 0x3a)) -
              (uint)*(ushort *)(param_1 + 0x40);
      *(short *)(param_1 + 0x3a) = (short)uVar5;
      lVar8 = _nc_doalloc(*(undefined8 *)(param_1 + 0x18),(ulong)(uVar5 & 0xffff) << 1);
      *(long *)(param_1 + 0x18) = lVar8;
      if (lVar8 == 0) goto LAB_00124ea0;
      iVar6 = *(ushort *)(param_1 + 0x3a) - param_4;
      iVar10 = *(ushort *)(param_1 + 0x40) - 1;
      lVar1 = lVar8 + (long)iVar6 * 2;
      for (lVar9 = (long)(int)(param_4 - 1); -1 < (int)lVar9; lVar9 = lVar9 + -1) {
        cVar7 = FUN_00124dd0(*(undefined8 *)(param_1 + 0x30),iVar2,
                             *(undefined8 *)(param_2 + (long)(int)param_3 * 8 + lVar9 * 8));
        if (cVar7 == '\0') {
          *(undefined2 *)(lVar1 + lVar9 * 2) = 0xffff;
        }
        else {
          iVar3 = iVar10 + iVar6;
          iVar10 = iVar10 + -1;
          *(undefined2 *)(lVar1 + lVar9 * 2) = *(undefined2 *)(lVar8 + (long)iVar3 * 2);
        }
      }
      *(short *)(param_1 + 0x40) = (short)param_4;
    }
    if (*(ushort *)(param_1 + 0x42) == param_5) {
      return;
    }
    unaff_w24 = param_5 & 0xffff;
    uVar5 = (unaff_w24 + *(ushort *)(param_1 + 0x3c)) - (uint)*(ushort *)(param_1 + 0x42);
    *(short *)(param_1 + 0x3c) = (short)uVar5;
    lVar8 = _nc_doalloc(*(undefined8 *)(param_1 + 0x20),(ulong)(uVar5 & 0xffff) << 3);
    *(long *)(param_1 + 0x20) = lVar8;
    if (lVar8 != 0) {
      iVar6 = *(ushort *)(param_1 + 0x3c) - param_5;
      iVar10 = *(ushort *)(param_1 + 0x42) - 1;
      lVar1 = lVar8 + (long)iVar6 * 8;
      for (lVar9 = (long)(int)(param_5 - 1); -1 < (int)lVar9; lVar9 = lVar9 + -1) {
        cVar7 = FUN_00124dd0(*(undefined8 *)(param_1 + 0x30),iVar2,
                             *(undefined8 *)
                              (param_2 + ((long)(int)param_3 + (long)(int)param_4) * 8 + lVar9 * 8))
        ;
        if (cVar7 == '\0') {
          *(undefined8 *)(lVar1 + lVar9 * 8) = 0;
        }
        else {
          iVar3 = iVar10 + iVar6;
          iVar10 = iVar10 + -1;
          *(undefined8 *)(lVar1 + lVar9 * 8) = *(undefined8 *)(lVar8 + (long)iVar3 * 8);
        }
      }
      *(short *)(param_1 + 0x42) = (short)param_5;
      return;
    }
  } while( true );
}

