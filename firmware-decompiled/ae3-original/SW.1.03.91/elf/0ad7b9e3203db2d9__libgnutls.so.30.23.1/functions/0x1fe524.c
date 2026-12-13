// 功能：功能未能确认；可见对 _nettle_ecc_mod_mul、__gmpn_sub_n 的调用。
// rea decompile_all
// name: FUN_001fe524
// address: 0x1fe524
// body: available
// range: 0x1fe524-0x1fe747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001fe524(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,long *param_7)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 extraout_x8;
  
  uVar4 = FUN_001fe4c4(param_4,param_1,param_5);
  if (((int)uVar4 != 0) && (uVar4 = FUN_001fe4c4(param_1,param_6), (int)uVar4 != 0)) {
    lVar1 = param_1 + 0x58;
    FUN_001fea94(lVar1,param_7,param_3,extraout_x8);
    uVar2 = *(ushort *)(param_1 + 2);
    uVar8 = (ulong)uVar2;
    uVar4 = uVar8;
    do {
      uVar4 = uVar4 - 1;
      if (param_7[uVar4] != 0) goto LAB_001fe5a0;
    } while (uVar4 != 0);
    lVar5 = *param_7;
    *param_7 = lVar5 + 1;
    if (lVar5 + 1 == 0) {
      lVar5 = 1;
      do {
        if ((long)uVar8 <= lVar5) break;
        lVar6 = param_7[lVar5];
        param_7[lVar5] = lVar6 + 1;
        lVar5 = lVar5 + 1;
      } while (lVar6 + 1 == 0);
    }
LAB_001fe5a0:
    (**(code **)(param_1 + 0xa0))(lVar1,param_7 + uVar2,param_7,param_7 + uVar8 + (ulong)uVar2 * 2);
    _nettle_ecc_mod_mul(lVar1,param_7 + (int)((uint)*(ushort *)(param_1 + 2) * 3),param_6,
                        param_7 + *(ushort *)(param_1 + 2));
    _nettle_ecc_mod_mul(lVar1,param_7 + (ulong)*(ushort *)(param_1 + 2) * 4,param_5,
                        param_7 + *(ushort *)(param_1 + 2));
    __gmpn_sub_n(param_7 + (ulong)*(ushort *)(param_1 + 2) * 4,*(undefined8 *)(param_1 + 0x68),
                 param_7 + (ulong)*(ushort *)(param_1 + 2) * 4,(ulong)*(ushort *)(param_1 + 2));
    uVar2 = *(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 200))
              (param_1,param_7,param_7 + (ulong)uVar2 * 4,param_2,
               param_7 + (ulong)uVar2 * 4 + (ulong)uVar2);
    uVar4 = (ulong)*(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 0xd0))
              (param_1,param_7 + uVar4 * 4,param_7 + uVar4 * 4 + -uVar4,
               param_7 + uVar4 * 4 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3));
    uVar2 = *(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 0xc0))
              (param_1,param_7 + (ulong)uVar2 * 4,param_7 + (ulong)uVar2 * 4,param_7,
               param_7 + (ulong)uVar2 * 4 + (long)(int)((uint)uVar2 * 3));
    uVar2 = *(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 0xd8))
              (param_1,2,param_7,param_7 + (ulong)uVar2 * 4,
               param_7 + (ulong)uVar2 * 4 + (long)(int)((uint)uVar2 * 3));
    uVar4 = (ulong)*(ushort *)(param_1 + 2);
    do {
      uVar8 = uVar4 - 1;
      if (uVar4 == 0) {
        iVar3 = 0;
        goto LAB_001fe72c;
      }
      uVar7 = *(ulong *)(param_5 + uVar8 * 8);
      uVar4 = uVar8;
    } while (uVar7 == param_7[uVar8]);
    iVar3 = 1;
    if (uVar7 < (ulong)param_7[uVar8]) {
      iVar3 = -1;
    }
LAB_001fe72c:
    uVar4 = (ulong)(iVar3 == 0);
  }
  return uVar4;
}

