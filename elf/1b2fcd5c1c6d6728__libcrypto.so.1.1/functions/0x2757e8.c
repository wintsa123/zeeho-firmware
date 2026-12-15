// 功能：功能未能确认；可见对 EVP_PKEY_id、EVP_PKEY_get0_EC_KEY 的调用。
// rea decompile_all
// name: FUN_002757e8
// address: 0x2757e8
// body: available
// range: 0x2757e8-0x2758af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002757e8(EVP_PKEY *param_1,int param_2,ulong *param_3)

{
  int iVar1;
  undefined4 uVar2;
  EC_KEY *key;
  EC_GROUP *group;
  
  if (param_1 == (EVP_PKEY *)0x0) {
    return 0x39;
  }
  iVar1 = EVP_PKEY_id(param_1);
  if (iVar1 == 0x198) {
    key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_1);
    group = EC_KEY_get0_group(key);
    if (group != (EC_GROUP *)0x0) {
      iVar1 = EC_GROUP_get_curve_name(group);
      if (iVar1 == 0x2cb) {
        if (param_2 == 0x31b || param_2 == -1) {
          if (((uint)*param_3 >> 0x11 & 1) == 0) {
            return 0x3c;
          }
          *param_3 = *param_3 & 0xfffffffffffeffff;
          return 0;
        }
      }
      else {
        if (iVar1 != 0x19f) {
          return 0x3a;
        }
        if (param_2 == 0x31a || param_2 == -1) {
          uVar2 = 0x3c;
          if ((*param_3 & 0x10000) != 0) {
            uVar2 = 0;
          }
          return uVar2;
        }
      }
      return 0x3b;
    }
  }
  return 0x39;
}

