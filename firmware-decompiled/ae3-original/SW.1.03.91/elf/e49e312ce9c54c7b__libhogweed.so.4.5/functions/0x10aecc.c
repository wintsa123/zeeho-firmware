// 功能：功能未能确认；可见对 _nettle_gmp_alloc、nettle_pss_mgf1 的调用。
// rea decompile_all
// name: nettle_pss_encode_mgf1
// address: 0x10aecc
// body: available
// range: 0x10aecc-0x10b0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool nettle_pss_encode_mgf1
               (undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
               undefined8 param_6)

{
  bool bVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_f0 [128];
  
  uVar5 = param_2 + 7U >> 3;
  pbVar2 = (byte *)_nettle_gmp_alloc(uVar5);
  lVar3 = -((ulong)*(uint *)(param_3 + 8) + 0x1e & 0x1fffffff0);
  bVar1 = (ulong)*(uint *)(param_3 + 0xc) + param_4 + 2 <= uVar5;
  if (bVar1) {
    (**(code **)(param_3 + 0x18))(auStack_f0 + lVar3 + 0x80);
    (**(code **)(param_3 + 0x20))(auStack_f0 + lVar3 + 0x80,8,&DAT_00116f38);
    (**(code **)(param_3 + 0x20))(auStack_f0 + lVar3 + 0x80,*(undefined4 *)(param_3 + 0xc),param_6);
    (**(code **)(param_3 + 0x20))(auStack_f0 + lVar3 + 0x80,param_4,param_5);
    (**(code **)(param_3 + 0x28))
              (auStack_f0 + lVar3 + 0x80,(ulong)*(uint *)(param_3 + 0xc),
               pbVar2 + ~(ulong)*(uint *)(param_3 + 0xc) + uVar5);
    (**(code **)(param_3 + 0x18))(auStack_f0 + lVar3 + 0x80);
    (**(code **)(param_3 + 0x20))
              (auStack_f0 + lVar3 + 0x80,(ulong)*(uint *)(param_3 + 0xc),
               pbVar2 + ~(ulong)*(uint *)(param_3 + 0xc) + uVar5);
    nettle_pss_mgf1(auStack_f0 + lVar3 + 0x80,param_3,~(ulong)*(uint *)(param_3 + 0xc) + uVar5,
                    pbVar2);
    lVar3 = (uVar5 - param_4) - (ulong)*(uint *)(param_3 + 0xc);
    lVar4 = lVar3 + -2;
    pbVar2[lVar4] = pbVar2[lVar4] ^ 1;
    nettle_memxor(pbVar2 + lVar3 + -1,param_5,param_4);
    (pbVar2 + lVar3 + -1)[(ulong)*(uint *)(param_3 + 0xc) + param_4] = 0xbc;
    *pbVar2 = (&DAT_00116f40)[(param_2 + 7U & 0xfffffffffffffff8) - param_2] & *pbVar2;
    nettle_mpz_set_str_256_u(param_1,uVar5,pbVar2);
    _nettle_gmp_free(pbVar2,uVar5);
  }
  else {
    _nettle_gmp_free(pbVar2,uVar5);
  }
  return bVar1;
}

