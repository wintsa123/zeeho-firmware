// 功能：功能未能确认；可见对 _mcount、CARRY8 的调用。
// rea decompile_all
// name: FUN_00117bf0
// address: 0x117bf0
// body: available
// range: 0x117bf0-0x117c4b inclusive
// range: 0x117c50-0x117ce3 inclusive
// range: 0x117ce8-0x117d3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5320489dc894233703372ec14c926b9262dcc5ae44a039ab80654cfee2c00e09
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00117bf0(ulong param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  
  _mcount();
  uVar7 = *(uint *)(param_2 + 0x88);
  if (*(int *)(param_2 + 0xa4) < 1) {
    uVar7 = *(uint *)(param_2 + 0x8c);
  }
  if (*(int *)(param_2 + 0x84) == 0) {
    lVar2 = sp_el0;
    uVar5 = (ulong)uVar7;
    bVar3 = CARRY8(param_1,uVar5);
    uVar8 = param_1 + uVar5;
    uVar1 = 0;
    if (!bVar3 || uVar8 == 0) {
      uVar1 = *(ulong *)(lVar2 + 8);
    }
    if (bVar3) {
      uVar8 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar8,~uVar1) && !CARRY8(uVar8 + ~uVar1,(ulong)bVar3) || uVar8 == uVar1 + !bVar3) {
      uVar5 = __arch_copy_to_user(param_1,*(undefined8 *)(param_2 + 0x68),uVar5);
    }
    if (uVar5 != 0) {
      return 0xfffffff2;
    }
  }
  else {
    uVar8 = 0;
    if (uVar7 != 0) {
      lVar2 = sp_el0;
      do {
        uVar9 = uVar7;
        if (0x4000 < uVar7) {
          uVar9 = 0x4000;
        }
        uVar6 = (ulong)uVar9;
        bVar3 = CARRY8(param_1,uVar6);
        uVar1 = param_1 + uVar6;
        uVar5 = 0;
        if (!bVar3 || uVar1 == 0) {
          uVar5 = *(ulong *)(lVar2 + 8);
        }
        if (bVar3) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar1,~uVar5) || CARRY8(uVar1 + ~uVar5,(ulong)bVar3)) && uVar1 != uVar5 + !bVar3
           ) {
          return 0xfffffff2;
        }
        lVar4 = uVar8 * 0x20;
        uVar7 = uVar7 - uVar9;
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulong)uVar9;
        lVar4 = __arch_copy_to_user(param_1,((*(ulong *)(*(long *)(param_2 + 0x78) + lVar4) &
                                             0x40fffffffc) << 6 | 0xffffffc000000000) +
                                            (ulong)*(uint *)(*(long *)(param_2 + 0x78) + lVar4 + 8))
        ;
        if (lVar4 != 0) {
          return 0xfffffff2;
        }
        param_1 = param_1 + uVar6;
      } while (uVar9 < *(uint *)(param_2 + 0x84) && uVar7 != 0);
    }
  }
  return 0;
}

