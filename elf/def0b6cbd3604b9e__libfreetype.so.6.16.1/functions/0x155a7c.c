// 功能：功能未能确认；函数体调用了 FUN_00153dc4、FUN_00153f68。
// rea decompile_all
// name: FTC_SBitCache_LookupScaler
// address: 0x155a7c
// body: available
// range: 0x155a7c-0x155d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FTC_SBitCache_LookupScaler
              (uint *param_1,ulong *param_2,int param_3,uint param_4,long *param_5,long *param_6)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  char local_49;
  long *local_48;
  long local_40;
  uint local_38 [2];
  long *local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  ulong uStack_10;
  int local_8;
  
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  if (param_5 == (long *)0x0 || param_2 == (ulong *)0x0) {
    return 6;
  }
  *param_5 = 0;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_2[2];
  uStack_10 = param_2[3];
  local_20._4_4_ = (int)(uVar2 >> 0x20);
  iVar7 = local_20._4_4_;
  if ((int)uVar8 == 0) {
    local_18._4_4_ = (int)(uVar8 >> 0x20);
    uVar13 = (ulong)(uint)(local_18._4_4_ * 0x21 ^ (int)uStack_10 * 0x3d);
  }
  else {
    uVar13 = 0;
  }
  plVar9 = *(long **)(param_1 + 0x20);
  local_38[0] = param_4;
  local_28 = uVar1;
  local_20 = uVar2;
  local_18 = uVar8;
  local_8 = param_3;
  if (plVar9 != (long *)0x0) {
    plVar10 = plVar9;
    do {
      cVar5 = FUN_00153dc4(plVar9,local_38);
      if (cVar5 != '\0') {
        if (plVar9 != plVar10) {
          FUN_00153f68(param_1 + 0x20,plVar9);
        }
        iVar6 = 0;
        local_48 = plVar9;
        goto LAB_00155b38;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar10 != plVar9);
  }
  iVar6 = FUN_00154554(param_1 + 0x1e,local_38,&local_48);
LAB_00155b38:
  plVar9 = local_48;
  local_30 = local_48;
  if (iVar6 != 0) {
    return iVar6;
  }
  uVar3 = *param_1;
  lVar11 = *(long *)(param_1 + 4);
  *(int *)(local_48 + 2) = (int)local_48[2] + 1;
  uVar1 = (uVar1 << 7 ^ uVar1 >> 3) + (ulong)(param_4 >> 4) +
          (ulong)(uint)(iVar7 * 7) + (uVar2 & 0xffffffff) + (uint)(param_3 * 0x1f) + uVar13;
  local_49 = '\0';
  uVar8 = (ulong)(param_1[1] & (uint)uVar1);
  if (uVar8 < uVar3) {
    uVar8 = param_1[1] * 2 + 1 & uVar1;
  }
  plVar12 = (long *)(lVar11 + uVar8 * 8);
  plVar10 = plVar12;
  while (local_40 = *plVar10, local_40 != 0) {
    if ((*(ulong *)(local_40 + 0x18) == uVar1) &&
       (cVar5 = FUN_00154aa8(local_40,local_38,param_1,&local_49), cVar5 != '\0')) {
      if (local_49 == '\0') goto LAB_00155c6c;
      uVar8 = (ulong)(param_1[1] & (uint)uVar1);
      if (uVar8 < *param_1) {
        uVar8 = param_1[1] * 2 + 1 & uVar1;
      }
      plVar12 = (long *)(*(long *)(param_1 + 4) + uVar8 * 8);
      plVar10 = plVar12;
      goto LAB_00155c60;
    }
    plVar10 = (long *)(local_40 + 0x10);
  }
LAB_00155cc0:
  iVar7 = FUN_00155050(param_1,uVar1,local_38,&local_40);
LAB_00155cd8:
  lVar11 = local_40;
  iVar6 = (int)plVar9[2] + -1;
  *(int *)(plVar9 + 2) = iVar6;
  if (iVar6 == 0) {
    FUN_0015400c(param_1 + 0x1e,plVar9);
  }
  if ((iVar7 == 0) &&
     (*param_5 = lVar11 + 0x40 + (ulong)(param_4 - *(int *)(lVar11 + 0x30)) * 0x18,
     param_6 != (long *)0x0)) {
    sVar4 = *(short *)(lVar11 + 0x22);
    *param_6 = lVar11;
    *(short *)(lVar11 + 0x22) = sVar4 + 1;
  }
  return iVar7;
LAB_00155c60:
  lVar11 = *plVar10;
  if (lVar11 == local_40) goto LAB_00155c6c;
  if (lVar11 == 0) goto LAB_00155cc0;
  plVar10 = (long *)(lVar11 + 0x10);
  goto LAB_00155c60;
LAB_00155c6c:
  if (*plVar12 != local_40) {
    *plVar10 = *(long *)(local_40 + 0x10);
    *(long *)(local_40 + 0x10) = *plVar12;
    *plVar12 = local_40;
  }
  if (*(long *)(*(long *)(param_1 + 0x16) + 0x10) != local_40) {
    FUN_00153f68(*(long *)(param_1 + 0x16) + 0x10);
  }
  iVar7 = 0;
  goto LAB_00155cd8;
}

