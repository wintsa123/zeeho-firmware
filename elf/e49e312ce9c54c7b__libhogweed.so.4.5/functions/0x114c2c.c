// 功能：功能未能确认；可见对 _nettle_ecc_hash、_nettle_ecc_mod_mul 的调用。
// rea decompile_all
// name: nettle_ecc_ecdsa_verify
// address: 0x114c2c
// body: available
// range: 0x114c2c-0x114dfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nettle_ecc_ecdsa_verify
                (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long param_5,
                undefined8 param_6,long param_7)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar4 = FUN_00114bcc(param_1,param_5);
  if (((int)uVar4 != 0) && (uVar4 = FUN_00114bcc(param_1,param_6), (int)uVar4 != 0)) {
    lVar1 = param_1 + 0x58;
    (**(code **)(param_1 + 0xa0))
              (lVar1,param_7,param_6,param_7 + (ulong)*(ushort *)(param_1 + 2) * 0x10);
    _nettle_ecc_hash(lVar1,param_7 + (ulong)*(ushort *)(param_1 + 2) * 8,param_3,param_4);
    _nettle_ecc_mod_mul(lVar1,param_7 + (long)(int)((uint)*(ushort *)(param_1 + 2) * 3) * 8,
                        param_7 + (ulong)*(ushort *)(param_1 + 2) * 8,param_7);
    _nettle_ecc_mod_mul(lVar1,param_7 + (ulong)*(ushort *)(param_1 + 2) * 0x20,param_5,param_7);
    uVar2 = *(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 200))
              (param_1,param_7,param_7 + (ulong)uVar2 * 0x20,param_2,
               param_7 + ((ulong)uVar2 * 4 + (ulong)uVar2) * 8);
    uVar2 = *(ushort *)(param_1 + 2);
    uVar4 = (ulong)uVar2;
    lVar1 = param_7 + (long)(int)((uint)uVar2 * 3) * 8;
    do {
      if (uVar4 == 0) goto LAB_00114d2c;
      uVar4 = uVar4 - 1;
    } while (*(long *)(lVar1 + uVar4 * 8) == 0);
    (**(code **)(param_1 + 0xd0))
              (param_1,lVar1 + (ulong)uVar2 * 8,lVar1,
               param_7 + ((long)(int)((uint)uVar2 * 3) + (ulong)uVar2 * 4) * 8);
    uVar2 = *(ushort *)(param_1 + 2);
    lVar1 = param_7 + (ulong)uVar2 * 0x20;
    (**(code **)(param_1 + 0xc0))
              (param_1,lVar1,lVar1,param_7,
               param_7 + ((ulong)uVar2 * 4 + (long)(int)((uint)uVar2 * 3)) * 8);
LAB_00114d2c:
    uVar2 = *(ushort *)(param_1 + 2);
    (**(code **)(param_1 + 0xd8))
              (param_1,2,param_7,param_7 + (ulong)uVar2 * 0x20,
               param_7 + ((ulong)uVar2 * 4 + (long)(int)((uint)uVar2 * 3)) * 8);
    uVar4 = (ulong)*(ushort *)(param_1 + 2);
    do {
      uVar5 = uVar4 - 1;
      if (uVar4 == 0) {
        iVar3 = 0;
        goto LAB_00114ddc;
      }
      uVar7 = *(ulong *)(param_5 + uVar5 * 8);
      uVar6 = *(ulong *)(param_7 + uVar5 * 8);
      uVar4 = uVar5;
    } while (uVar7 == uVar6);
    iVar3 = 1;
    if (uVar7 < uVar6) {
      iVar3 = -1;
    }
LAB_00114ddc:
    uVar4 = (ulong)(iVar3 == 0);
  }
  return uVar4;
}

