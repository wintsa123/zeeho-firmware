// 功能：功能未能确认；可见将 param_1 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001593ec
// address: 0x1593ec
// body: available
// range: 0x1593ec-0x159623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1593f4 to 0x142210 FUN_00142210 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001593ec(long param_1,ulong param_2,long *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  
  uVar3 = (uint)param_2;
  if (uVar3 == 0) {
    uVar4 = FUN_00142210(0xd8f7);
    return uVar4;
  }
  uVar4 = param_2 & 0xffffffff;
  lVar5 = (*DAT_001cb7a8)(*(undefined8 *)(*(long *)(param_1 + 0x118) + 0x40),param_2,
                          *(byte *)(*(long *)(param_1 + 0x118) + 0x2d) & 3);
  if (lVar5 == 0) {
    lVar5 = *(long *)(param_1 + 0x118);
    if (*(char *)(lVar5 + 0x2d) != '\x02') {
      iVar1 = (*DAT_001cb7a0)(*(undefined8 *)(lVar5 + 0x40));
      if (*(int *)(lVar5 + 0x20) < iVar1) {
        lVar6 = *(long *)(lVar5 + 0x10);
        while ((lVar6 != 0 &&
               ((*(short *)(lVar6 + 0x36) != 0 || ((*(ushort *)(lVar6 + 0x34) >> 3 & 1) != 0))))) {
          lVar6 = *(long *)(lVar6 + 0x40);
        }
        *(long *)(lVar5 + 0x10) = lVar6;
        if (lVar6 == 0) {
          for (lVar6 = *(long *)(lVar5 + 8); lVar6 != 0; lVar6 = *(long *)(lVar6 + 0x40)) {
            if (*(short *)(lVar6 + 0x36) == 0) goto LAB_001594bc;
          }
        }
        else {
LAB_001594bc:
          uVar2 = (**(code **)(lVar5 + 0x30))(*(undefined8 *)(lVar5 + 0x38));
          uVar7 = (ulong)uVar2;
          if (uVar2 != 0 && uVar2 != 5) goto LAB_00159458;
        }
      }
      lVar5 = (*DAT_001cb7a8)(*(undefined8 *)(lVar5 + 0x40),uVar4,2);
      if (lVar5 != 0) goto LAB_001594f0;
    }
    uVar7 = 7;
    goto LAB_00159458;
  }
LAB_001594f0:
  lVar5 = FUN_00119304(*(undefined8 *)(param_1 + 0x118),uVar4,lVar5);
  lVar6 = *(long *)(lVar5 + 0x28);
  *param_3 = lVar5;
  if ((lVar6 != 0) && ((param_4 & 1) == 0)) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
    return (ulong)(param_4 & 1);
  }
  if ((int)uVar3 < 0) {
LAB_00159570:
    uVar7 = FUN_00142210(0xd917);
    uVar7 = uVar7 & 0xffffffff;
  }
  else {
    iVar1 = 0;
    if (*(int *)(param_1 + 0xbc) != 0) {
      iVar1 = DAT_001cb868 / *(int *)(param_1 + 0xbc);
    }
    if (uVar3 == iVar1 + 1U) goto LAB_00159570;
    lVar6 = **(long **)(param_1 + 0x48);
    *(long *)(lVar5 + 0x28) = param_1;
    if (((lVar6 == 0) || (*(uint *)(param_1 + 0x1c) < uVar3)) || ((param_4 & 1) != 0)) {
      if (uVar3 <= *(uint *)(param_1 + 0xc0)) {
        if ((param_4 & 1) != 0) {
          FUN_00112c90();
          if (uVar3 <= *(uint *)(param_1 + 0x20)) {
            FUN_00126df4(*(undefined8 *)(param_1 + 0x40),uVar4);
          }
          FUN_00126f90(param_1,uVar4);
          FUN_00112ca4();
        }
        memset(*(void **)(lVar5 + 8),0,(long)*(int *)(param_1 + 0xbc));
        return 0;
      }
      uVar7 = 0xd;
    }
    else {
      *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
      uVar3 = FUN_0014f4f4(lVar5);
      uVar7 = (ulong)uVar3;
      if (uVar3 == 0) {
        return 0;
      }
    }
  }
  FUN_00113cb8(lVar5);
LAB_00159458:
  if (*(int *)(*(long *)(param_1 + 0x118) + 0x18) == 0) {
    FUN_00159390(param_1);
  }
  *param_3 = 0;
  return uVar7;
}

