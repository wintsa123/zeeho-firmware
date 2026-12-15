// 功能：功能未能确认；可见对 memcpy、nettle_hmac_md5_set_key 的调用。
// rea decompile_all
// name: FUN_001fb034
// address: 0x1fb034
// body: available
// range: 0x1fb034-0x1fb17f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001fb034(ulong param_1,long param_2,size_t param_3,void *param_4,size_t param_5,void *param_6,
            ulong param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined1 auStack_3e8 [200];
  undefined1 auStack_320 [200];
  undefined1 auStack_258 [288];
  undefined1 auStack_138 [312];
  
  iVar2 = (int)param_5 + (int)param_3;
  if (iVar2 < 0xc9 && param_7 < 0xc9) {
    memcpy(auStack_320,param_4,param_3);
    memcpy(auStack_320 + param_3,param_6,param_5);
    iVar4 = (int)(param_1 >> 1);
    lVar1 = (long)iVar4;
    if ((param_1 & 1) != 0) {
      iVar4 = iVar4 + 1;
    }
    nettle_hmac_md5_set_key(auStack_258,(long)iVar4,param_2);
    FUN_001faf54(auStack_258,nettle_hmac_md5_update,nettle_hmac_md5_digest,0x10,(long)iVar2,
                 auStack_320,param_7,auStack_3e8);
    nettle_hmac_sha1_set_key(auStack_138,(long)iVar4,param_2 + lVar1);
    FUN_001faf54(auStack_138,nettle_hmac_sha1_update,nettle_hmac_sha1_digest,0x14,(long)iVar2,
                 auStack_320,param_7,param_8);
    nettle_memxor(param_8,auStack_3e8,param_7);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

