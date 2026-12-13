// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00370a24
// address: 0x370a24
// body: available
// range: 0x370a24-0x370f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00370a24(long *param_1)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  undefined2 local_26;
  int local_24;
  int local_20;
  int local_1c;
  undefined8 *local_18;
  undefined1 auStack_10 [4];
  int local_c;
  undefined4 *local_8;
  
  local_18 = &QArrayData::shared_null;
  FUN_0036eec4(auStack_10,*(undefined4 *)(*(long *)(*param_1 + 0x10) + 4));
  *(undefined4 *)(param_1 + 1) = 0;
  do {
    while( true ) {
      iVar10 = (int)param_1[1];
      lVar9 = *param_1 + 0x10;
      if (*(int *)(*(long *)(*param_1 + 0x10) + 4) <= iVar10 + 2) {
        FUN_0036eb90(lVar9,&local_18);
        FUN_0036ecac(auStack_10);
        FUN_0036ea20(&local_18);
        return;
      }
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      while( true ) {
        iVar11 = *(int *)((long)param_1 + 0xc);
        psVar6 = (short *)FUN_0036f210(lVar9,iVar10 + iVar11);
        if (*psVar6 == -1) break;
        *(int *)((long)param_1 + 0xc) = iVar11 + 1;
      }
      if (2 < iVar11) break;
      *(int *)(param_1 + 1) = iVar11 + 1 + iVar10;
    }
    local_24 = 0;
    while( true ) {
      iVar10 = 0;
      if (iVar11 != 0) {
        iVar10 = (local_24 + 1) / iVar11;
      }
      iVar10 = (local_24 + 1) - iVar10 * iVar11;
      cVar2 = FUN_0036f24c(param_1,iVar10);
      if (cVar2 == '\0') break;
      local_24 = iVar10;
    }
    while( true ) {
      iVar10 = iVar11 + local_24 + -1;
      iVar1 = 0;
      if (iVar11 != 0) {
        iVar1 = iVar10 / iVar11;
      }
      iVar10 = iVar10 - iVar1 * iVar11;
      cVar2 = FUN_0036f24c(param_1,iVar10);
      if (cVar2 == '\0') break;
      local_24 = iVar10;
    }
    local_c = 0;
    FUN_0031d920(auStack_10,&local_24);
    iVar10 = *(int *)((long)param_1 + 0xc);
    local_20 = local_24 + iVar10 + -1;
    iVar11 = 0;
    if (iVar10 != 0) {
      iVar11 = local_20 / iVar10;
    }
    local_20 = local_20 - iVar11 * iVar10;
    iVar11 = 0;
    if (iVar10 != 0) {
      iVar11 = (local_24 + 1) / iVar10;
    }
    local_1c = (local_24 + 1) - iVar11 * iVar10;
    bVar3 = FUN_0036f298(param_1);
    cVar2 = FUN_0036f24c(param_1,local_20,local_1c);
    if (cVar2 == '\0') {
      FUN_0031d920(auStack_10,&local_1c);
      iVar10 = *(int *)((long)param_1 + 0xc);
      iVar11 = 0;
      if (iVar10 != 0) {
        iVar11 = (local_1c + 1) / iVar10;
      }
      local_1c = (local_1c + 1) - iVar11 * iVar10;
    }
    else {
      FUN_0031d920(auStack_10,&local_20);
      iVar10 = *(int *)((long)param_1 + 0xc);
      local_20 = iVar10 + local_20 + -1;
      iVar11 = 0;
      if (iVar10 != 0) {
        iVar11 = local_20 / iVar10;
      }
      local_20 = local_20 - iVar11 * iVar10;
    }
    iVar10 = 2;
    while( true ) {
      if (*(int *)((long)param_1 + 0xc) <= iVar10) break;
      cVar4 = FUN_0036f24c(param_1,local_20,local_1c);
      if (cVar4 == '\0') {
        if (cVar2 == '\0') {
          for (; iVar11 = local_c, 1 < local_c; local_c = local_c + -1) {
            puVar8 = (undefined4 *)FUN_0036efe8(auStack_10);
            bVar5 = FUN_0036f298(param_1,local_1c,*puVar8,local_8[iVar11 + -2]);
            if ((bVar5 ^ 1) == bVar3) break;
            puVar8 = (undefined4 *)FUN_0036efe8(auStack_10);
            local_26 = FUN_0036f224(param_1,*puVar8);
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,local_1c);
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,local_8[local_c + -2]);
            FUN_0036f6a0(&local_18,&local_26);
          }
        }
        else {
          iVar11 = 0;
          lVar9 = 0;
          while( true ) {
            puVar8 = local_8;
            iVar11 = iVar11 + 1;
            if (local_c <= iVar11) break;
            local_26 = FUN_0036f224(param_1,*(undefined4 *)((long)local_8 + lVar9));
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,local_1c);
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,*(undefined4 *)((long)local_8 + lVar9 + 4));
            FUN_0036f6a0(&local_18,&local_26);
            lVar9 = lVar9 + 4;
          }
          puVar7 = (undefined4 *)FUN_0036efe8(auStack_10);
          *puVar8 = *puVar7;
          FUN_0037080c(auStack_10,1);
          local_c = 1;
        }
        FUN_0031d920(auStack_10,&local_1c);
        iVar11 = *(int *)((long)param_1 + 0xc);
        iVar1 = 0;
        if (iVar11 != 0) {
          iVar1 = (local_1c + 1) / iVar11;
        }
        local_1c = (local_1c + 1) - iVar1 * iVar11;
      }
      else {
        if (cVar2 == '\0') {
          iVar11 = 0;
          lVar9 = 4;
          while( true ) {
            puVar8 = local_8;
            iVar11 = iVar11 + 1;
            if (local_c <= iVar11) break;
            local_26 = FUN_0036f224(param_1,*(undefined4 *)((long)local_8 + lVar9));
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,local_20);
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,*(undefined4 *)((long)local_8 + lVar9 + -4));
            FUN_0036f6a0(&local_18,&local_26);
            lVar9 = lVar9 + 4;
          }
          puVar7 = (undefined4 *)FUN_0036efe8(auStack_10);
          *puVar8 = *puVar7;
          FUN_0037080c(auStack_10,1);
          local_c = 1;
        }
        else {
          for (; iVar11 = local_c, 1 < local_c; local_c = local_c + -1) {
            puVar8 = (undefined4 *)FUN_0036efe8(auStack_10);
            bVar5 = FUN_0036f298(param_1,local_20,local_8[iVar11 + -2],*puVar8);
            if ((bVar5 ^ 1) == bVar3) break;
            local_26 = FUN_0036f224(param_1,local_8[local_c + -2]);
            FUN_0036f6a0(&local_18,&local_26);
            local_26 = FUN_0036f224(param_1,local_20);
            FUN_0036f6a0(&local_18,&local_26);
            puVar8 = (undefined4 *)FUN_0036efe8(auStack_10);
            local_26 = FUN_0036f224(param_1,*puVar8);
            FUN_0036f6a0(&local_18,&local_26);
          }
        }
        FUN_0031d920(auStack_10,&local_20);
        iVar11 = *(int *)((long)param_1 + 0xc);
        local_20 = iVar11 + local_20 + -1;
        iVar1 = 0;
        if (iVar11 != 0) {
          iVar1 = local_20 / iVar11;
        }
        local_20 = local_20 - iVar1 * iVar11;
      }
      iVar10 = iVar10 + 1;
      cVar2 = cVar4;
    }
    *(int *)(param_1 + 1) = (int)param_1[1] + *(int *)((long)param_1 + 0xc) + 1;
  } while( true );
}

