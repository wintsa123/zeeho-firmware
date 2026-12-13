// 功能：功能未能确认；可见对 AES_set_decrypt_key、AES_set_encrypt_key 的调用。
// rea decompile_all
// name: FUN_002458e0
// address: 0x2458e0
// body: available
// range: 0x2458e0-0x2459ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002458e0(long *param_1,uchar *param_2,undefined8 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  AES_KEY *key;
  
  key = (AES_KEY *)param_1[0xf];
  iVar2 = (int)param_1[0xd] << 3;
  uVar1 = (uint)*(undefined8 *)(*param_1 + 0x10) & 0xf0007;
  if (param_4 == 0 && uVar1 - 1 < 2) {
    iVar2 = AES_set_decrypt_key(param_2,iVar2,key);
    pcVar3 = AES_cbc_encrypt;
    if (uVar1 != 2) {
      pcVar3 = (code *)0x0;
    }
    *(code **)(key[1].rd_key + 1) = AES_decrypt;
    *(code **)(key[1].rd_key + 3) = pcVar3;
  }
  else {
    iVar2 = AES_set_encrypt_key(param_2,iVar2,key);
    pcVar3 = AES_cbc_encrypt;
    if (uVar1 != 2) {
      pcVar3 = (code *)0x0;
    }
    *(code **)(key[1].rd_key + 1) = AES_encrypt;
    *(code **)(key[1].rd_key + 3) = pcVar3;
  }
  if (iVar2 < 0) {
    ERR_put_error(6,0x85,0x8f,"e_aes.c",0x3f1);
    return 0;
  }
  return 1;
}

