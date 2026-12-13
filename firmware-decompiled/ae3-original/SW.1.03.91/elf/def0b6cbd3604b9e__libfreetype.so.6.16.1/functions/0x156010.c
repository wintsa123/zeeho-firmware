// 功能：功能未能确认；可见对 FTC_Manager_LookupFace、FT_Set_Charmap 的调用。
// rea decompile_all
// name: FTC_CMapCache_Lookup
// address: 0x156010
// body: available
// range: 0x156010-0x15625f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FTC_CMapCache_Lookup(uint *param_1,ulong param_2,uint param_3,uint param_4)

{
  bool bVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long *plVar11;
  char *pcVar12;
  ulong *puVar13;
  ulong *extraout_x8;
  long lVar14;
  char local_19;
  long local_18;
  ulong local_10;
  uint local_8;
  uint uStack_4;
  
  bVar1 = -1 < (int)param_3;
  if (!bVar1) {
    param_3 = 0;
  }
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar9 = (param_2 << 7 ^ param_2 >> 3) + (ulong)(param_4 >> 7) + (ulong)(param_3 * 0xd3);
  puVar13 = &local_10;
  uVar8 = (ulong)(param_1[1] & (uint)uVar9);
  pcVar12 = &local_19;
  local_19 = '\0';
  if (uVar8 < *param_1) {
    uVar8 = param_1[1] * 2 + 1 & uVar9;
  }
  plVar10 = (long *)(*(long *)(param_1 + 4) + uVar8 * 8);
  plVar11 = plVar10;
  local_10 = param_2;
  local_8 = param_3;
  uStack_4 = param_4;
  while (local_18 = *plVar11, local_18 != 0) {
    if (*(ulong *)(local_18 + 0x18) == uVar9) {
      cVar4 = FUN_00154774(local_18,puVar13,param_1,pcVar12);
      puVar13 = extraout_x8;
      if (cVar4 != '\0') {
        if (local_19 == '\0') goto LAB_00156134;
        uVar8 = (ulong)(param_1[1] & (uint)uVar9);
        if (uVar8 < *param_1) {
          uVar8 = param_1[1] * 2 + 1 & uVar9;
        }
        plVar10 = (long *)(*(long *)(param_1 + 4) + uVar8 * 8);
        plVar11 = plVar10;
        goto LAB_00156128;
      }
    }
    plVar11 = (long *)(local_18 + 0x10);
  }
LAB_00156238:
  iVar5 = FUN_00155050(param_1,uVar9,&local_10,&local_18);
  if (iVar5 != 0) {
    return 0;
  }
LAB_0015617c:
  lVar7 = local_18;
  uVar6 = param_4 - *(int *)(local_18 + 0x34);
  if (uVar6 < 0x80) {
    uVar2 = *(ushort *)(local_18 + (ulong)uVar6 * 2 + 0x38);
    if (uVar2 != 0xffff) {
      return (uint)uVar2;
    }
    iVar5 = FTC_Manager_LookupFace
                      (*(undefined8 *)(param_1 + 0x16),*(undefined8 *)(local_18 + 0x28),&local_18);
    if (iVar5 == 0) {
      if (param_3 < *(uint *)(local_18 + 0x48)) {
        lVar14 = *(long *)(local_18 + 0xa8);
        bVar3 = lVar14 != *(long *)(*(long *)(local_18 + 0x50) + (long)(int)param_3 * 8);
        if (bVar3 && bVar1) {
          FT_Set_Charmap();
        }
        uVar6 = FT_Get_Char_Index(local_18,param_4);
        if (bVar3 && bVar1) {
          FT_Set_Charmap(local_18,lVar14);
        }
      }
      else {
        uVar6 = 0;
      }
      *(short *)(lVar7 + (ulong)(param_4 - *(int *)(lVar7 + 0x34)) * 2 + 0x38) = (short)uVar6;
      return uVar6;
    }
  }
  return 0;
LAB_00156128:
  lVar7 = *plVar11;
  if (lVar7 == local_18) goto LAB_00156134;
  if (lVar7 == 0) goto LAB_00156238;
  plVar11 = (long *)(lVar7 + 0x10);
  goto LAB_00156128;
LAB_00156134:
  if (*plVar10 != local_18) {
    *plVar11 = *(long *)(local_18 + 0x10);
    *(long *)(local_18 + 0x10) = *plVar10;
    *plVar10 = local_18;
  }
  if (*(long *)(*(long *)(param_1 + 0x16) + 0x10) != local_18) {
    FUN_00153f68(*(long *)(param_1 + 0x16) + 0x10,local_18);
  }
  goto LAB_0015617c;
}

