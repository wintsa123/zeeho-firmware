// 功能：功能未能确认；可见对 memcpy、_nettle_umac_poly64 的调用。
// rea decompile_all
// name: _nettle_umac_l2
// address: 0x1206c8
// body: available
// range: 0x1206c8-0x120887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120714 to 0x108be0 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_umac_l2(undefined4 *param_1,long param_2,ulong param_3,ulong param_4,void *param_5)

{
  long lVar1;
  void *__dest;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  ulong uVar8;
  
  __dest = (void *)(param_2 + (param_3 & 0x7fffffff) * 0x10);
  if (param_4 == 0) {
LAB_001206f4:
    memcpy(__dest,param_5,(param_3 & 0xffffffff) << 3);
    return;
  }
  if (param_4 == 1) {
    lVar6 = 0;
    puVar7 = param_1 + (param_3 & 0xffffffff) * 6;
    for (; param_1 != puVar7; param_1 = param_1 + 6) {
      iVar5 = (int)lVar6;
      uVar2 = _nettle_umac_poly64(*param_1,param_1[1],1,*(undefined8 *)((long)__dest + lVar6 * 8));
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      uVar2 = _nettle_umac_poly64(*param_1,param_1[1],uVar2,*(undefined8 *)((long)param_5 + lVar1));
      *(undefined8 *)(param_2 + (ulong)(iVar5 * 2 + 1) * 8) = uVar2;
    }
  }
  else if (param_4 < 0x4000) {
    lVar6 = 0;
    puVar7 = param_1 + (param_3 & 0xffffffff) * 6;
    for (; param_1 != puVar7; param_1 = param_1 + 6) {
      iVar5 = (int)lVar6;
      lVar1 = lVar6 * 8;
      lVar6 = lVar6 + 1;
      lVar4 = (ulong)(iVar5 * 2 + 1) * 8;
      uVar2 = _nettle_umac_poly64(*param_1,param_1[1],*(undefined8 *)(param_2 + lVar4),
                                  *(undefined8 *)((long)param_5 + lVar1));
      *(undefined8 *)(param_2 + lVar4) = uVar2;
    }
  }
  else {
    if ((param_4 & 1) == 0) {
      if (param_4 == 0x4000) {
        uVar8 = 0;
        for (puVar7 = param_1 + 2; puVar7 != param_1 + (param_3 & 0xffffffff) * 6 + 2;
            puVar7 = puVar7 + 6) {
          lVar6 = (ulong)((int)uVar8 + 1) * 8;
          uVar3 = *(ulong *)(param_2 + lVar6);
          if (0xffffffffffffffc4 < uVar3) {
            uVar3 = uVar3 + 0x3b;
          }
          lVar1 = uVar8 * 8;
          uVar8 = (ulong)((int)uVar8 + 2);
          *(undefined8 *)(param_2 + lVar1) = 0;
          *(undefined8 *)(param_2 + lVar6) = 1;
          _nettle_umac_poly128(puVar7,param_2 + lVar1,0,uVar3);
        }
      }
      goto LAB_001206f4;
    }
    uVar8 = 0;
    for (puVar7 = param_1 + 2; puVar7 != param_1 + (param_3 & 0xffffffff) * 6 + 2;
        puVar7 = puVar7 + 6) {
      lVar6 = uVar8 * 8;
      uVar3 = uVar8 & 0x7fffffff;
      lVar1 = uVar8 * 8;
      uVar8 = uVar8 + 1;
      _nettle_umac_poly128
                (puVar7,param_2 + uVar3 * 0x10,*(undefined8 *)((long)__dest + lVar1),
                 *(undefined8 *)((long)param_5 + lVar6));
    }
  }
  return;
}

