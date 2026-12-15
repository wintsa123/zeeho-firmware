// 功能：功能未能确认；可见对 _nettle_eddsa_decompress、_nettle_mpn_set_base256_le 的调用。
// rea decompile_all
// name: _nettle_eddsa_verify
// address: 0x115e3c
// body: available
// range: 0x115e3c-0x1160ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _nettle_eddsa_verify
               (ushort *param_1,long param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8,long param_9)

{
  ushort uVar1;
  int iVar2;
  ulong uVar4;
  ulong uVar3;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  uVar1 = *param_1;
  iVar2 = _nettle_eddsa_decompress(param_1,param_9,param_8,param_9 + (ulong)param_1[1] * 0x10);
  if (iVar2 != 0) {
    lVar9 = (long)(int)((uVar1 >> 3) + 1);
    _nettle_mpn_set_base256_le
              (param_9 + (ulong)param_1[1] * 0x10,param_1[0x2d],param_8 + lVar9,lVar9);
    uVar4 = (ulong)param_1[0x2d];
    do {
      uVar3 = uVar4 - 1;
      if (uVar4 == 0) {
        return false;
      }
      uVar7 = *(ulong *)(param_9 + (ulong)param_1[1] * 0x10 + uVar3 * 8);
      uVar6 = *(ulong *)(*(long *)(param_1 + 0x34) + uVar3 * 8);
      uVar4 = uVar3;
    } while (uVar7 == uVar6);
    if (uVar7 < uVar6) {
      (**(code **)(param_2 + 0x18))(param_5);
      (**(code **)(param_2 + 0x20))(param_5,lVar9,param_8);
      (**(code **)(param_2 + 0x20))(param_5,lVar9,param_3);
      (**(code **)(param_2 + 0x20))(param_5,param_6,param_7);
      (**(code **)(param_2 + 0x28))
                (param_5,lVar9 << 1,param_9 + (long)(int)((uint)param_1[1] * 5) * 8);
      lVar9 = param_9 + (long)(int)((uint)param_1[1] * 3) * 8;
      _nettle_eddsa_hash(param_1 + 0x2c,lVar9,lVar9 + (ulong)param_1[1] * 0x10);
      lVar8 = (ulong)((uint)param_1[1] * 5) * 8;
      lVar9 = param_9 + lVar8;
      lVar5 = lVar9 + (ulong)param_1[1] * -0x10;
      (**(code **)(param_1 + 100))(param_1,lVar9,lVar5,param_4,lVar5 + lVar8);
      lVar9 = param_9 + (long)(int)((uint)param_1[1] * 5) * 8;
      _nettle_ecc_add_eh(param_1,lVar9,lVar9,param_9,lVar9 + (ulong)param_1[1] * 0x18);
      lVar9 = param_9 + (long)(int)((uint)param_1[1] * 3) * 8;
      __gmpn_copyi(lVar9,lVar9 + (ulong)param_1[1] * -8,param_1[0x2d]);
      lVar9 = param_9 + (long)(int)((uint)param_1[1] * 3) * 8;
      (**(code **)(param_1 + 0x68))(param_1,param_9,lVar9,lVar9 + (ulong)param_1[1] * 0x28);
      uVar1 = param_1[1];
      lVar9 = param_9 + (long)(int)((uint)uVar1 * 5) * 8;
      lVar8 = lVar9 + (ulong)uVar1 * -0x18;
      iVar2 = FUN_00115d14(param_1,lVar9,
                           param_9 + ((long)(int)((uint)uVar1 * 5) + (ulong)uVar1 * 2) * 8,param_9,
                           lVar8,lVar8 + (ulong)uVar1 * 0x30);
      if (iVar2 != 0) {
        uVar1 = param_1[1];
        lVar9 = param_9 + (ulong)uVar1 * 0x10;
        iVar2 = FUN_00115d14(param_1,param_9 + ((long)(int)((uint)uVar1 * 5) + (ulong)uVar1) * 8,
                             param_9 + ((ulong)uVar1 * 2 + (long)(int)((uint)uVar1 * 5)) * 8,
                             param_9 + (ulong)uVar1 * 8,lVar9,lVar9 + (ulong)uVar1 * 0x30);
        return iVar2 != 0;
      }
    }
  }
  return false;
}

