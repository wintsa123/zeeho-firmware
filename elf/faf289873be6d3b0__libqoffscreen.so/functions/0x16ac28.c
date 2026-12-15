// 功能：功能未能确认；可见对 FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_0016ac28
// address: 0x16ac28
// body: available
// range: 0x16ac28-0x16aefb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016ac28(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  uint local_a41c;
  undefined8 local_a418 [9];
  int local_a3d0 [1268];
  undefined4 local_9000;
  void *local_8ff8;
  uint local_71a0 [2];
  long local_7198;
  undefined8 local_7190;
  undefined8 local_7188;
  uint local_7158;
  
  uVar8 = *(undefined8 *)(param_2 + 0xb8);
  memset(local_a418,0,0x1438);
  uVar4 = *(uint *)(*param_1 + 8);
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x721) = 0;
  pcVar9 = *(char **)((&PTR_DAT_001b50a0)[uVar4] + 0x20);
  local_a418[0] = uVar8;
  puVar3 = (ulong *)FUN_0016aaa8(param_2);
  do {
    if (*pcVar9 == '\0') {
      uVar12 = 0;
      break;
    }
    for (; *pcVar9 == ' '; pcVar9 = pcVar9 + 1) {
    }
    pcVar9 = (char *)FUN_0016aad0(pcVar9,param_1,puVar3,local_71a0);
  } while ((1 < local_71a0[0]) || (uVar12 = *puVar3, uVar12 == 0));
  FUN_0016aac8(param_2,puVar3);
  if ((uVar12 != 0) &&
     ((iVar1 = FT_Load_Glyph(param_2,uVar12 & 0xffffffff,1), iVar1 == 0 &&
      (lVar10 = *(long *)(param_2 + 0x98), 0 < *(short *)(lVar10 + 0xca))))) {
    local_8ff8 = memset(local_71a0,0,0x71a0);
    local_7158 = *(uint *)(param_1 + 9);
    local_9000 = 0;
    local_7190 = 0x10000;
    local_7188 = 0x10000;
    local_7198 = param_2;
    iVar1 = FUN_00165b38(local_a418,lVar10 + 200);
    if (iVar1 == 0) {
      plVar11 = param_1 + 0xd;
      piVar13 = local_a3d0;
      iVar1 = 0;
      while( true ) {
        local_a41c = 0;
        iVar2 = FUN_00166228(local_a418,iVar1);
        if (iVar2 != 0) break;
        FUN_00165370(local_a418,0,0,iVar1);
        uVar12 = *(ulong *)(piVar13 + 2);
        bVar7 = false;
        uVar6 = uVar12 + (long)*piVar13 * 0x50;
        uVar4 = local_a41c;
        for (; uVar12 < uVar6; uVar12 = uVar12 + 0x50) {
          uVar5 = *(ulong *)(uVar12 + 0x20);
          if (((uVar5 != 0) && (*(ulong *)(uVar5 + 0x20) == uVar12)) && (uVar12 < uVar5)) {
            iVar2 = (int)*(short *)(uVar12 + 2) - (int)*(short *)(uVar5 + 2);
            lVar10 = (long)iVar2;
            if (iVar2 < 0) {
              lVar10 = -lVar10;
            }
            if (uVar4 < 0x10) {
              uVar5 = (ulong)uVar4;
              uVar4 = uVar4 + 1;
              bVar7 = true;
              param_1[uVar5 * 3 + (long)iVar1 * 0x715 + 0xd] = lVar10;
            }
          }
        }
        if (bVar7) {
          local_a41c = uVar4;
        }
        piVar13 = piVar13 + 0x27a;
        FUN_00164f24(&local_a41c,plVar11,local_7158 / 100);
        *(uint *)(plVar11 + -1) = local_a41c;
        plVar11 = plVar11 + 0x715;
        if (iVar1 != 0) break;
        iVar1 = 1;
      }
    }
  }
  if ((int)param_1[0xc] == 0) {
    lVar10 = (long)((ulong)*(uint *)(param_1 + 9) * 0x32) >> 0xb;
  }
  else {
    lVar10 = param_1[0xd];
  }
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = lVar10 / 5;
  param_1[0x3e] = lVar10;
  if ((int)param_1[0x721] == 0) {
    lVar10 = (long)((ulong)*(uint *)(param_1 + 9) * 0x32) >> 0xb;
  }
  else {
    lVar10 = param_1[0x722];
  }
  param_1[0x753] = lVar10;
  param_1[0x752] = lVar10 / 5;
  *(undefined1 *)(param_1 + 0x754) = 0;
  FUN_00167720(local_a418);
  return;
}

