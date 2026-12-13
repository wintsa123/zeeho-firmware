// 功能：功能未能确认；检查 param_3 与掩码 0x7f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004b4eb8
// address: 0x4b4eb8
// body: available
// range: 0x4b4eb8-0x4b50c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004b4eb8(long param_1,int param_2,ulong param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  
  piVar6 = DAT_00529358;
  uVar3 = (uint)param_3 & 0x7f;
  bVar1 = true;
  if ((param_3 & 0x7f) != 0) {
    bVar1 = 0 < (int)((long)((ulong)(uVar3 + 1) << 0x38) >> 0x39);
  }
  uVar9 = (uint)(param_3 >> 8);
  if (param_1 != 0) {
    iVar7 = *(int *)(param_1 + 8);
    lVar14 = (long)iVar7 * 0x38;
    iVar10 = iVar7;
    while( true ) {
      lVar14 = lVar14 + -0x38;
      iVar10 = iVar10 + -1;
      if (iVar10 < 0) break;
      if (*(int *)(*(long *)(param_1 + 0x28) + lVar14) == param_2) {
        if (bVar1) {
          iVar5 = *(int *)(param_1 + 0xc);
          uVar9 = uVar9 & 0xff;
          *(undefined4 *)(*(long *)(param_1 + 0x28) + lVar14) = 0;
          *(int *)(param_1 + 0xc) = iVar5 + -1;
          if (0 < (int)((long)((ulong)(uVar3 + 1) << 0x38) >> 0x39)) {
            if (iVar10 == iVar7 + -1) {
              if (uVar3 == 2 || uVar3 == 0xd) {
                puVar8 = &DAT_0050d36e;
              }
              else {
                puVar8 = (undefined1 *)FUN_004ca38c(uVar3);
              }
              FUN_0042b720(puVar8);
            }
            uVar9 = uVar3 + 0x80;
          }
          *(uint *)(*(long *)(param_1 + 0x28) + lVar14 + 0x10) = uVar9;
        }
        else {
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
        }
        iVar7 = FUN_004b45ac(param_1);
        if (iVar7 < 0) {
          return -1;
        }
        if (*DAT_00529358 != 0) {
          if (*(int *)(param_1 + 0xc) == 0) {
            return iVar7;
          }
          FUN_004b4d4c(param_1);
          return iVar7;
        }
        if (*(int *)(param_1 + 0xc) == 0) {
          return iVar7;
        }
        return -1;
      }
    }
  }
  lVar14 = *(long *)(DAT_00529358 + 0x12);
  plVar13 = (long *)lVar14;
  do {
    if (plVar13 == (long *)0x0) {
      return -1;
    }
    lVar11 = 0;
    while ((int)lVar11 < *(int *)(plVar13 + 1)) {
      lVar12 = lVar11 * 0x38;
      lVar11 = lVar11 + 1;
      puVar2 = (undefined4 *)(plVar13[5] + lVar12);
      if (param_2 == *(int *)(plVar13[5] + lVar12)) {
        if (!bVar1) {
          *(int *)(plVar13 + 2) = *(int *)(plVar13 + 2) + 1;
          return -1;
        }
        iVar7 = DAT_00529358[10];
        uVar4 = uVar3 + 0x80;
        if ((int)((long)((ulong)(uVar3 + 1) << 0x38) >> 0x39) < 1) {
          uVar4 = uVar9 & 0xff;
        }
        puVar2[4] = uVar4;
        if (param_2 == iVar7) {
          piVar6[0x1d] = uVar4;
        }
        iVar7 = *(int *)((long)plVar13 + 0xc);
        *puVar2 = 0;
        iVar7 = iVar7 + -1;
        *(int *)((long)plVar13 + 0xc) = iVar7;
        if (iVar7 != 0) {
          return -1;
        }
        if (*piVar6 == 0) {
          if (plVar13 == (long *)lVar14) {
            return -1;
          }
        }
        else {
          FUN_00429608("[%u] %-22s %.40s\n",*(undefined4 *)((long)plVar13 + 0x14),&DAT_0050c90e,
                       plVar13[4]);
        }
        FUN_004b4894(plVar13);
        return -1;
      }
    }
    plVar13 = (long *)*plVar13;
  } while( true );
}

