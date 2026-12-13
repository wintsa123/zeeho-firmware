// 功能：功能未能确认；可见对 time、nettle_pgp_put_public_rsa_key 的调用。
// rea decompile_all
// name: nettle_rsa_keypair_to_openpgp
// address: 0x10f9b8
// body: available
// range: 0x10f9b8-0x10fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
nettle_rsa_keypair_to_openpgp(long *param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  int iVar1;
  time_t tVar2;
  size_t sVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_e8 [12];
  undefined1 auStack_dc [12];
  undefined1 auStack_d0 [104];
  undefined1 auStack_68 [104];
  
  tVar2 = time((time_t *)0x0);
  uVar5 = param_1[4];
  iVar1 = nettle_pgp_put_public_rsa_key(param_1,param_2,tVar2);
  if (iVar1 != 0) {
    sVar3 = strlen(param_4);
    uVar6 = param_1[4];
    iVar1 = nettle_pgp_put_userid(param_1,sVar3 & 0xffffffff,param_4);
    if (iVar1 != 0) {
      nettle_sha1_init(auStack_d0);
      uVar7 = uVar6 & 0xffffffff;
      nettle_sha1_update(auStack_d0,(int)uVar6 - (int)uVar5,*param_1 + (uVar5 & 0xffffffff));
      memcpy(auStack_68,auStack_d0,0x68);
      nettle_sha1_digest(auStack_d0,0x14,auStack_e8);
      nettle_sha1_update(auStack_68,param_1[4] - uVar7,*param_1 + uVar7);
      uVar4 = nettle_pgp_put_rsa_sha1_signature(param_1,param_3,auStack_dc,0x10,auStack_68);
      return uVar4;
    }
  }
  return 0;
}

