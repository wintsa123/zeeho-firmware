// 功能：功能未能确认；可见对 _nettle_aes_set_key、__assert_fail 的调用。
// rea decompile_all
// name: nettle_aes_set_encrypt_key
// address: 0x10a070
// body: available
// range: 0x10a070-0x10a10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10a09c to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10a0fc to 0x1090e0 _nettle_aes_set_key (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_aes_set_encrypt_key(undefined4 *param_1,ulong param_2,undefined8 param_3)

{
  char *__assertion;
  undefined4 uVar1;
  uint __line;
  undefined4 uVar2;
  
  if (param_2 < 0x10) {
    __assertion = "keysize >= AES_MIN_KEY_SIZE";
    __line = 0x32;
  }
  else {
    if (param_2 < 0x21) {
      if (param_2 == 0x20) {
        uVar2 = 0xe;
        uVar1 = 8;
      }
      else {
        uVar2 = 0xc;
        if (param_2 < 0x18) {
          uVar2 = 10;
        }
        uVar1 = 6;
        if (param_2 < 0x18) {
          uVar1 = 4;
        }
      }
      *param_1 = uVar2;
      _nettle_aes_set_key(uVar2,uVar1,param_1 + 1,param_3);
      return;
    }
    __assertion = "keysize <= AES_MAX_KEY_SIZE";
    __line = 0x33;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"aes-set-encrypt-key.c",__line,"nettle_aes_set_encrypt_key");
}

