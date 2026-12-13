// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb1c 处的操作。
// rea decompile_all
// name: FUN_00490428
// address: 0x490428
// body: available
// range: 0x490428-0x49064b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00490428(long param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_178 [280];
  void *local_60;
  byte local_44;
  
  if (*(long *)(param_1 + 0x128) == 0) {
    FUN_004161dc(2,"SME OBSS: Ignore scan request");
    return;
  }
  memset(auStack_178,0,0x178);
  lVar5 = FUN_0049f7ec(*(undefined8 *)(param_1 + 0xe60),*(undefined2 *)(param_1 + 0xe68),1);
  if (lVar5 == 0) {
    local_60 = (void *)FUN_0041b438(4);
    goto LAB_00490498;
  }
  if (*(int *)(param_1 + 0xb18) == 0) {
    if (*(long *)(param_1 + 0x128) != 0) {
      lVar6 = FUN_00413710(*(long *)(param_1 + 0x128),0x3d);
      if ((lVar6 != 0) && (1 < *(byte *)(lVar6 + 1))) {
        bVar1 = *(byte *)(lVar6 + 3) & 3;
        uVar4 = 1;
        if (bVar1 != 1) {
          if (bVar1 != 3) goto LAB_00490538;
          uVar4 = 2;
        }
        *(undefined4 *)(param_1 + 0xb18) = uVar4;
      }
      goto LAB_00490538;
    }
    uVar8 = *(uint *)(param_1 + 0x134);
    iVar11 = uVar8 - 10;
    iVar3 = uVar8 + 10;
LAB_00490630:
    if ((0x994 < uVar8) || (iVar11 = iVar11 + -0x14, 0x97f < uVar8)) {
      iVar3 = iVar3 + 0x14;
    }
  }
  else {
LAB_00490538:
    uVar8 = *(uint *)(param_1 + 0x134);
    iVar10 = *(int *)(param_1 + 0xb18);
    iVar11 = uVar8 - 10;
    iVar3 = uVar8 + 10;
    if (iVar10 == 1) {
      iVar3 = uVar8 + 0x1e;
    }
    else {
      if (iVar10 == 0) goto LAB_00490630;
      if (iVar10 == 2) {
        iVar11 = uVar8 - 0x1e;
      }
    }
  }
  FUN_004161dc(2,"OBSS: assoc_freq %d possible affected range %d-%d",uVar8,iVar11,iVar3);
  uVar7 = (ulong)(*(int *)(lVar5 + 4) + 1);
  if (uVar7 >> 0x3e == 0) {
    local_60 = (void *)FUN_0041b438(uVar7 << 2);
    if (local_60 != (void *)0x0) {
      iVar10 = 0;
      for (lVar6 = 0; (int)lVar6 < *(int *)(lVar5 + 4); lVar6 = lVar6 + 1) {
        lVar9 = *(long *)(lVar5 + 8) + lVar6 * 0x28;
        if ((((*(uint *)(lVar9 + 8) & 1) == 0) && (iVar2 = *(int *)(lVar9 + 4), iVar2 + -9 <= iVar3)
            ) && (iVar11 <= iVar2 + 9)) {
          *(int *)((long)local_60 + (long)iVar10 * 4) = iVar2;
          iVar10 = iVar10 + 1;
        }
      }
    }
  }
  else {
    local_60 = (void *)0x0;
  }
LAB_00490498:
  local_44 = local_44 | 4;
  FUN_004161dc(2,"SME OBSS: Request an OBSS scan");
  iVar3 = FUN_004a827c(param_1,auStack_178);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0xb1c) = 1;
  }
  else {
    FUN_004161dc(2,"SME OBSS: Failed to trigger scan");
  }
  free(local_60);
  FUN_0041bba8(*(undefined2 *)(param_1 + 0xb1e),0,FUN_00490428,param_1,0);
  return;
}

