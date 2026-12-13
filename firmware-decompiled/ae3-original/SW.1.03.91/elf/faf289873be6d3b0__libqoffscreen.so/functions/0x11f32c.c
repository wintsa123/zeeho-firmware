// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_0011f32c
// address: 0x11f32c
// body: available
// range: 0x11f32c-0x11f513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011f32c(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  cVar2 = FUN_0011cce4(param_1,param_3);
  lVar7 = 0;
  for (lVar8 = 0; (int)lVar8 < *(int *)(param_2 + 0x28); lVar8 = lVar8 + 1) {
    lVar6 = lVar8 * 4;
    if (*(char *)(param_1 + 0xcd) == '\0') {
      psVar5 = (short *)0x0;
    }
    else {
      psVar5 = (short *)FUN_001218d4(param_1 + 0x100,*(undefined4 *)(*(long *)(param_2 + 8) + lVar6)
                                     ,0);
    }
    iVar3 = *(int *)(param_1 + 0xd0);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    if ((psVar5 == (short *)0x0) || ((char)psVar5[5] != iVar3)) {
      if (lVar7 == 0) {
        lVar7 = FUN_0011ce88(param_1,0);
      }
      lVar1 = param_1 + 0x100;
      if (*(char *)(param_1 + 0xcd) == '\0') {
        lVar1 = 0;
      }
      psVar5 = (short *)FUN_0011e4ac(param_1,lVar1,*(undefined4 *)(*(long *)(param_2 + 8) + lVar6),0
                                     ,0,1,0);
      if (psVar5 == (short *)0x0) {
        if (cVar2 == '\0') {
          uVar4 = (int)*(undefined8 *)(*(long *)(lVar7 + 0x98) + 0x50) + 0x20U & 0xffffffc0;
        }
        else {
          uVar4 = (uint)(*(long *)(*(long *)(lVar7 + 0x98) + 0x70) >> 10);
        }
      }
      else if (cVar2 == '\0') {
        uVar4 = (int)psVar5[4] << 6;
      }
      else {
        uVar4 = (uint)*psVar5;
      }
      *(uint *)(*(long *)(param_2 + 0x10) + lVar6) = uVar4;
      if (((*(char *)(param_1 + 0xcd) == '\0') && (psVar5 != (short *)&DAT_001b7ed8)) &&
         (psVar5 != (short *)0x0)) {
        FUN_00120df8(psVar5);
        operator_delete(psVar5);
      }
    }
    else {
      if (cVar2 == '\0') {
        iVar3 = (int)psVar5[4] << 6;
      }
      else {
        iVar3 = (int)*psVar5;
      }
      *(int *)(*(long *)(param_2 + 0x10) + lVar6) = iVar3;
    }
    if (*(int *)(param_1 + 0x9a4) != 0x40) {
      FUN_00120f90(*(long *)(param_2 + 0x10) + lVar6,param_1 + 0x9a4);
    }
  }
  if (lVar7 != 0) {
    FUN_0011cfa4(param_1);
  }
  if ((*(ushort *)(param_1 + 0x38) >> 10 & 1) != 0) {
    iVar3 = *(int *)(param_2 + 0x28);
    for (lVar8 = 0; (int)lVar8 < iVar3; lVar8 = lVar8 + 1) {
      *(uint *)(*(long *)(param_2 + 0x10) + lVar8 * 4) =
           *(int *)(*(long *)(param_2 + 0x10) + lVar8 * 4) + 0x20U & 0xffffffc0;
    }
  }
  return;
}

