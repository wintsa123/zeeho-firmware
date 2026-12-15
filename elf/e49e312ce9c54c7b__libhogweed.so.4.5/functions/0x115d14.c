// 功能：功能未能确认；可见对 _nettle_ecc_mod_mul、__gmpn_sub_n 的调用。
// rea decompile_all
// name: FUN_00115d14
// address: 0x115d14
// body: available
// range: 0x115d14-0x115e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00115d14(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  _nettle_ecc_mod_mul(param_1,param_6,param_2,param_5);
  uVar4 = (ulong)*(ushort *)(param_1 + 2);
  do {
    uVar3 = uVar4 - 1;
    if (uVar4 == 0) goto LAB_00115d5c;
    uVar6 = *(ulong *)(param_6 + uVar3 * 8);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x10) + uVar3 * 8);
    uVar4 = uVar3;
  } while (uVar6 == uVar5);
  if (uVar5 <= uVar6) {
LAB_00115d5c:
    __gmpn_sub_n(param_6,param_6);
  }
  _nettle_ecc_mod_mul(param_1,param_6 + (ulong)*(ushort *)(param_1 + 2) * 8,param_4,param_3);
  lVar1 = param_6 + (ulong)*(ushort *)(param_1 + 2) * 8;
  uVar4 = (ulong)*(ushort *)(param_1 + 2);
  do {
    uVar3 = uVar4 - 1;
    if (uVar4 == 0) goto LAB_00115db8;
    uVar6 = *(ulong *)(lVar1 + uVar3 * 8);
    uVar5 = *(ulong *)(*(long *)(param_1 + 0x10) + uVar3 * 8);
    uVar4 = uVar3;
  } while (uVar6 == uVar5);
  if (uVar5 <= uVar6) {
LAB_00115db8:
    __gmpn_sub_n(lVar1);
  }
  uVar4 = (ulong)*(ushort *)(param_1 + 2);
  do {
    uVar3 = uVar4 - 1;
    if (uVar4 == 0) {
      iVar2 = 0;
      goto LAB_00115e10;
    }
    uVar6 = *(ulong *)(param_6 + uVar3 * 8);
    uVar5 = *(ulong *)(param_6 + (ulong)*(ushort *)(param_1 + 2) * 8 + uVar3 * 8);
    uVar4 = uVar3;
  } while (uVar6 == uVar5);
  iVar2 = 1;
  if (uVar6 < uVar5) {
    iVar2 = -1;
  }
LAB_00115e10:
  return iVar2 == 0;
}

