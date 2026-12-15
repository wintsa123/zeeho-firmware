// 功能：功能未能确认；检查条件 param_7 != 0。
// rea decompile_all
// name: FUN_0016c534
// address: 0x16c534
// body: available
// range: 0x16c534-0x16c72b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0016c534(undefined8 *param_1,long param_2,int param_3,int param_4,int param_5,
                undefined4 *param_6,long param_7,int param_8)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = param_1[2];
  if (param_6 != (undefined4 *)0x0) {
    if (*(long *)(param_2 + 0x48) == 0) {
      *param_6 = 0;
    }
    else {
      uVar4 = FUN_00139e74(*(undefined8 *)(lVar7 + 0x18));
      uVar6 = *(undefined8 *)(param_2 + 0x48);
      *param_6 = uVar4;
      *(int *)((long)param_1 + 0x44) = param_3 + 1;
      FUN_0016c4d4(param_1,uVar6,*param_6);
      *(undefined4 *)((long)param_1 + 0x44) = 0;
    }
  }
  if ((param_5 == 0) || ((*(byte *)(param_2 + 99) >> 3 & 1) == 0)) {
    uVar2 = *(ushort *)(param_2 + 0x60);
  }
  else {
    uVar2 = *(ushort *)(param_2 + 0x5e);
  }
  iVar5 = FUN_00115500(param_1,uVar2);
  if (param_7 != 0) {
    if (iVar5 == param_8) {
      if (*(long *)(param_7 + 0x48) != 0) {
        param_7 = 0;
      }
    }
    else {
      param_7 = 0;
    }
  }
  uVar8 = 0;
  while( true ) {
    if ((int)(uint)uVar2 <= (int)uVar8) break;
    sVar3 = *(short *)(*(long *)(param_2 + 8) + uVar8 * 2);
    if (((param_7 == 0) || (*(short *)(*(long *)(param_7 + 8) + uVar8 * 2) != sVar3)) ||
       (sVar3 == -2)) {
      if (sVar3 == -2) {
        uVar6 = *(undefined8 *)
                 (*(long *)(param_2 + 0x50) +
                  (-((uVar8 & 0xffffffff) >> 0x1f) & 0xffffffe000000000 | (uVar8 & 0xffffffff) << 5)
                 + 8);
        *(int *)((long)param_1 + 0x44) = param_3 + 1;
        FUN_0016b41c(param_1,uVar6);
        *(undefined4 *)((long)param_1 + 0x44) = 0;
      }
      else {
        FUN_0014dca4(param_1[2],*(undefined8 *)(param_2 + 0x18),param_3,(long)sVar3,
                     iVar5 + (int)uVar8);
      }
      iVar1 = *(int *)(lVar7 + 0xb8);
      if ((0 < iVar1) && (*(char *)(*(long *)(lVar7 + 0x68) + (long)iVar1 * 0x18 + -0x18) == 'T')) {
        FUN_0012875c(lVar7,iVar1 + -1);
      }
    }
    uVar8 = uVar8 + 1;
  }
  if ((param_4 != 0) &&
     (FUN_0013a098(lVar7,0x66,iVar5,uVar2,param_4), *(long *)(*(long *)(param_2 + 0x18) + 0x18) != 0
     )) {
    uVar6 = FUN_0012c00c(*param_1,param_2);
    FUN_001287c4(lVar7,0xffffffff,uVar6,0);
  }
  FUN_0011e8b8(param_1,iVar5,uVar2);
  return iVar5;
}

