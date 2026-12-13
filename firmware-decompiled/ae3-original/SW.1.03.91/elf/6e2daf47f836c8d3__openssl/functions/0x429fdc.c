// 功能：功能未能确认；可见对 __ctype_b_loc、EVP_get_cipherbyname 的调用。
// rea decompile_all
// name: FUN_00429fdc
// address: 0x429fdc
// body: available
// range: 0x429fdc-0x42a0a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x42a0a4 to 0x419830 <EXTERNAL>::BIO_printf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00429fdc(long param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  ushort **ppuVar3;
  ulong uVar4;
  EVP_CIPHER *cipher;
  ulong uVar5;
  
  ppuVar3 = __ctype_b_loc();
  uVar4 = (ulong)(*ppuVar3)[**(byte **)(param_1 + 8)];
  if (((((*ppuVar3)[**(byte **)(param_1 + 8)] >> 9 & 1) != 0) &&
      (cipher = EVP_get_cipherbyname((char *)*(byte **)(param_1 + 8)), uVar4 = 0,
      cipher != (EVP_CIPHER *)0x0)) &&
     (uVar4 = EVP_CIPHER_flags(cipher), ((uint)uVar4 >> 0x15 & 1) == 0)) {
    uVar5 = EVP_CIPHER_flags(cipher);
    uVar4 = 0;
    if ((uVar5 & 0xf0007) != 0x10001) {
      BIO_printf((BIO *)*param_2,"-%-25s",*(char **)(param_1 + 8));
      iVar1 = *(int *)(param_2 + 1);
      *(int *)(param_2 + 1) = iVar1 + 1;
      if (iVar1 + 1 != 3) {
        uVar2 = BIO_printf((BIO *)*param_2," ");
        return (ulong)uVar2;
      }
      uVar2 = BIO_printf((BIO *)*param_2,"\n");
      uVar4 = (ulong)uVar2;
      *(undefined4 *)(param_2 + 1) = 0;
    }
  }
  return uVar4;
}

