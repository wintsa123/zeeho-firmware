// 功能：功能未能确认；可见对 __assert_fail、_nettle_mpn_set_base256_le 的调用。
// rea decompile_all
// name: _nettle_eddsa_expand_key
// address: 0x11587c
// body: available
// range: 0x11587c-0x1159b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1158d4 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_eddsa_expand_key
               (ushort *param_1,long param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,ulong *param_6)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ulong uVar6;
  
  iVar1 = (*param_1 >> 3) + 1;
  if (*(uint *)(param_2 + 0xc) < (uint)(iVar1 * 2)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("H->digest_size >= 2*nbytes","eddsa-expand.c",0x39,"_nettle_eddsa_expand_key");
  }
  (**(code **)(param_2 + 0x18))(param_3);
  (**(code **)(param_2 + 0x20))(param_3,iVar1,param_4);
  (**(code **)(param_2 + 0x28))(param_3,iVar1 * 2,param_5);
  _nettle_mpn_set_base256_le(param_6,param_1[1],param_5,iVar1);
  uVar3 = *param_1;
  uVar5 = uVar3 - 1;
  uVar2 = uVar5 & 0x3f;
  if (-1 < (int)-uVar5) {
    uVar2 = -(-uVar5 & 0x3f);
  }
  uVar6 = -(ulong)((uint)((int)uVar5 / 0x40) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)uVar5 / 0x40) << 3;
  *param_6 = *param_6 & 0xfffffffffffffff8;
  uVar4 = param_1[1];
  *(ulong *)((long)param_6 + uVar6) =
       *(ulong *)((long)param_6 + uVar6) | 1L << ((ulong)uVar2 & 0x3f);
  param_6[(ulong)uVar4 - 1] =
       param_6[(ulong)uVar4 - 1] & 0xffffffffffffffffU >> ((ulong)-(uint)uVar3 & 0x3f);
  return;
}

