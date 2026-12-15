// 功能：功能未能确认；可见对 EVP_CipherUpdate、memcpy 的调用。
// rea decompile_all
// name: FUN_00248be8
// address: 0x248be8
// body: available
// range: 0x248be8-0x248d47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00248be8(long param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  uchar *out;
  int local_4;
  
  puVar1 = (undefined8 *)(param_1 + 0xa8);
  if (param_4 == 0 || param_5 == 0) {
    param_5 = 0;
  }
  else {
    uVar3 = FUN_00248844(param_1,param_4,param_5,0,0,0,0);
    if ((int)uVar3 == 0) {
      return uVar3;
    }
    if ((*(ushort *)(param_1 + 0x1c) & 1) == 0) {
      param_5 = 1;
    }
    if ((*(ushort *)(param_1 + 0x1c) & 1) == 0) {
      param_4 = 0;
    }
  }
  param_2 = param_2 + param_3;
  do {
    local_4 = 0x10;
    FUN_00248590(puVar1);
    out = (uchar *)(param_2 - param_3);
    if (param_3 < 0x10) {
      iVar2 = EVP_CipherUpdate((EVP_CIPHER_CTX *)*puVar1,(uchar *)(param_1 + 200),&local_4,
                               (uchar *)(param_1 + 0xe8),0x10);
      if ((iVar2 == 0) || (local_4 != 0x10)) {
        return 0;
      }
      memcpy(out,(uchar *)(param_1 + 200),param_3);
      break;
    }
    iVar2 = EVP_CipherUpdate((EVP_CIPHER_CTX *)*puVar1,out,&local_4,(uchar *)(param_1 + 0xe8),0x10);
    if (iVar2 == 0) {
      return 0;
    }
    if (local_4 != 0x10) {
      return 0;
    }
    param_3 = param_3 - 0x10;
  } while (param_3 != 0);
  iVar2 = FUN_00248844(param_1,param_4,param_5,0,0,0,0);
  return (ulong)(iVar2 != 0);
}

