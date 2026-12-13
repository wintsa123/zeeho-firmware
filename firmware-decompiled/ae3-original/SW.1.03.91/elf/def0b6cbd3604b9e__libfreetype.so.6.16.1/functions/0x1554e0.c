// 功能：功能未能确认；函数体调用了 FUN_00153dc4、FUN_00153f68。
// rea decompile_all
// name: FTC_ImageCache_LookupScaler
// address: 0x1554e0
// body: available
// range: 0x1554e0-0x1557af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FTC_ImageCache_LookupScaler
              (uint *param_1,ulong *param_2,int param_3,uint param_4,undefined8 *param_5,
              long *param_6)

{
  ulong uVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  char *pcVar13;
  char *extraout_x8;
  ulong uVar14;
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
  
  if (param_5 == (undefined8 *)0x0 || param_2 == (ulong *)0x0) {
    return 6;
  }
  *param_5 = 0;
  if (param_6 != (long *)0x0) {
    *param_6 = 0;
  }
  uVar10 = *param_2;
  uVar1 = param_2[1];
  uVar7 = param_2[2];
  uStack_10 = param_2[3];
  local_20._4_4_ = (int)(uVar1 >> 0x20);
  iVar6 = local_20._4_4_;
  if ((int)uVar7 == 0) {
    local_18._4_4_ = (int)(uVar7 >> 0x20);
    uVar14 = (ulong)(uint)(local_18._4_4_ * 0x21 ^ (int)uStack_10 * 0x3d);
  }
  else {
    uVar14 = 0;
  }
  plVar9 = *(long **)(param_1 + 0x20);
  local_38[0] = param_4;
  local_28 = uVar10;
  local_20 = uVar1;
  local_18 = uVar7;
  local_8 = param_3;
  if (plVar9 != (long *)0x0) {
    plVar8 = plVar9;
    do {
      cVar4 = FUN_00153dc4(plVar9,local_38);
      if (cVar4 != '\0') {
        if (plVar9 != plVar8) {
          FUN_00153f68(param_1 + 0x20,plVar9);
        }
        iVar5 = 0;
        local_48 = plVar9;
        goto LAB_0015559c;
      }
      plVar9 = (long *)*plVar9;
    } while (plVar8 != plVar9);
  }
  iVar5 = FUN_00154554(param_1 + 0x1e,local_38,&local_48);
LAB_0015559c:
  plVar9 = local_48;
  local_30 = local_48;
  if (iVar5 != 0) {
    return iVar5;
  }
  uVar2 = *param_1;
  lVar11 = *(long *)(param_1 + 4);
  *(int *)(local_48 + 2) = (int)local_48[2] + 1;
  uVar10 = (uVar10 << 7 ^ uVar10 >> 3) + (ulong)param_4 +
           (ulong)(uint)(iVar6 * 7) + (uVar1 & 0xffffffff) + (uint)(param_3 * 0x1f) + uVar14;
  pcVar13 = &local_49;
  local_49 = '\0';
  uVar7 = (ulong)(param_1[1] & (uint)uVar10);
  if (uVar7 < uVar2) {
    uVar7 = param_1[1] * 2 + 1 & uVar10;
  }
  plVar8 = (long *)(lVar11 + uVar7 * 8);
  plVar12 = plVar8;
  while (local_40 = *plVar8, local_40 != 0) {
    if ((*(ulong *)(local_40 + 0x18) == uVar10) &&
       (cVar4 = FUN_00153e9c(local_40,local_38,param_1,pcVar13), pcVar13 = extraout_x8,
       cVar4 != '\0')) {
      if (local_49 == '\0') goto LAB_001556cc;
      uVar7 = (ulong)(param_1[1] & (uint)uVar10);
      if (uVar7 < *param_1) {
        uVar7 = param_1[1] * 2 + 1 & uVar10;
      }
      plVar12 = (long *)(*(long *)(param_1 + 4) + uVar7 * 8);
      plVar8 = plVar12;
      goto LAB_001556c0;
    }
    plVar8 = (long *)(local_40 + 0x10);
  }
LAB_00155720:
  iVar6 = FUN_00155050(param_1,uVar10,local_38,&local_40);
LAB_00155738:
  lVar11 = local_40;
  iVar5 = (int)plVar9[2] + -1;
  *(int *)(plVar9 + 2) = iVar5;
  if (iVar5 == 0) {
    FUN_0015400c(param_1 + 0x1e,plVar9);
  }
  if ((iVar6 == 0) && (*param_5 = *(undefined8 *)(lVar11 + 0x38), param_6 != (long *)0x0)) {
    sVar3 = *(short *)(lVar11 + 0x22);
    *param_6 = lVar11;
    *(short *)(lVar11 + 0x22) = sVar3 + 1;
  }
  return iVar6;
LAB_001556c0:
  lVar11 = *plVar8;
  if (lVar11 == local_40) goto LAB_001556cc;
  if (lVar11 == 0) goto LAB_00155720;
  plVar8 = (long *)(lVar11 + 0x10);
  goto LAB_001556c0;
LAB_001556cc:
  if (*plVar12 != local_40) {
    *plVar8 = *(long *)(local_40 + 0x10);
    *(long *)(local_40 + 0x10) = *plVar12;
    *plVar12 = local_40;
  }
  if (*(long *)(*(long *)(param_1 + 0x16) + 0x10) != local_40) {
    FUN_00153f68(*(long *)(param_1 + 0x16) + 0x10);
  }
  iVar6 = 0;
  goto LAB_00155738;
}

