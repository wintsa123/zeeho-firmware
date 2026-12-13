// 功能：功能未能确认；函数体调用了 FUN_00153dc4、FUN_00153f68。
// rea decompile_all
// name: FTC_SBitCache_Lookup
// address: 0x1557c4
// body: available
// range: 0x1557c4-0x155a7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FTC_SBitCache_Lookup(uint *param_1,ulong *param_2,uint param_3,long *param_4,long *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  char local_49;
  long *local_48;
  long local_40;
  uint local_38 [2];
  long *local_30;
  ulong local_28;
  uint local_20;
  int iStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  int local_8;
  
  if (param_5 != (long *)0x0) {
    *param_5 = 0;
  }
  if (param_4 == (long *)0x0) {
    return 6;
  }
  uVar1 = (uint)param_2[1];
  iVar8 = *(int *)((long)param_2 + 0xc);
  iVar5 = (int)param_2[2];
  plVar10 = *(long **)(param_1 + 0x20);
  *param_4 = 0;
  uVar12 = *param_2;
  local_18 = 1;
  local_10 = 0;
  local_38[0] = param_3;
  local_28 = uVar12;
  local_20 = uVar1;
  iStack_1c = iVar8;
  local_8 = iVar5;
  if (plVar10 != (long *)0x0) {
    plVar11 = plVar10;
    do {
      cVar6 = FUN_00153dc4(plVar10,local_38);
      if (cVar6 != '\0') {
        if (plVar10 != plVar11) {
          FUN_00153f68(param_1 + 0x20,plVar10);
        }
        iVar7 = 0;
        local_48 = plVar10;
        goto LAB_00155868;
      }
      plVar10 = (long *)*plVar10;
    } while (plVar11 != plVar10);
  }
  iVar7 = FUN_00154554(param_1 + 0x1e,local_38,&local_48);
LAB_00155868:
  plVar10 = local_48;
  local_30 = local_48;
  if (iVar7 != 0) {
    return iVar7;
  }
  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar12 = (uVar12 << 7 ^ uVar12 >> 3) + (ulong)(uint)(iVar5 * 0x1f) +
           (ulong)(param_3 >> 4) + (ulong)uVar1 + (ulong)(uint)(iVar8 * 7);
  lVar13 = *(long *)(param_1 + 4);
  uVar9 = (ulong)(uVar3 & (uint)uVar12);
  *(int *)(local_48 + 2) = (int)local_48[2] + 1;
  if (uVar9 < uVar2) {
    uVar9 = uVar3 * 2 + 1 & uVar12;
  }
  local_49 = '\0';
  plVar14 = (long *)(lVar13 + uVar9 * 8);
  plVar11 = plVar14;
  while (local_40 = *plVar11, local_40 != 0) {
    if ((*(ulong *)(local_40 + 0x18) == uVar12) &&
       (cVar6 = FUN_00154aa8(local_40,local_38,param_1,&local_49), cVar6 != '\0')) {
      if (local_49 == '\0') goto LAB_0015598c;
      uVar9 = (ulong)(param_1[1] & (uint)uVar12);
      if (uVar9 < *param_1) {
        uVar9 = param_1[1] * 2 + 1 & uVar12;
      }
      plVar14 = (long *)(*(long *)(param_1 + 4) + uVar9 * 8);
      plVar11 = plVar14;
      goto LAB_00155980;
    }
    plVar11 = (long *)(local_40 + 0x10);
  }
LAB_001559e0:
  iVar8 = FUN_00155050(param_1,uVar12,local_38,&local_40);
LAB_001559f8:
  lVar13 = local_40;
  iVar5 = (int)plVar10[2] + -1;
  *(int *)(plVar10 + 2) = iVar5;
  if (iVar5 == 0) {
    FUN_0015400c(param_1 + 0x1e,plVar10);
  }
  if ((iVar8 == 0) &&
     (*param_4 = lVar13 + 0x40 + (ulong)(param_3 - *(int *)(lVar13 + 0x30)) * 0x18,
     param_5 != (long *)0x0)) {
    sVar4 = *(short *)(lVar13 + 0x22);
    *param_5 = lVar13;
    *(short *)(lVar13 + 0x22) = sVar4 + 1;
  }
  return iVar8;
LAB_00155980:
  lVar13 = *plVar11;
  if (lVar13 == local_40) goto LAB_0015598c;
  if (lVar13 == 0) goto LAB_001559e0;
  plVar11 = (long *)(lVar13 + 0x10);
  goto LAB_00155980;
LAB_0015598c:
  if (*plVar14 != local_40) {
    *plVar11 = *(long *)(local_40 + 0x10);
    *(long *)(local_40 + 0x10) = *plVar14;
    *plVar14 = local_40;
  }
  if (*(long *)(*(long *)(param_1 + 0x16) + 0x10) != local_40) {
    FUN_00153f68(*(long *)(param_1 + 0x16) + 0x10);
  }
  iVar8 = 0;
  goto LAB_001559f8;
}

