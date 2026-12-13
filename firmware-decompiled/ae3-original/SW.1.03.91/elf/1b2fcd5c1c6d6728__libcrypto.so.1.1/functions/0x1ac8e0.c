// 功能：功能未能确认；可见对 CRYPTO_clear_realloc、ERR_put_error 的调用。
// rea decompile_all
// name: BUF_MEM_grow_clean
// address: 0x1ac8e0
// body: available
// range: 0x1ac8e0-0x1ac9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BUF_MEM_grow_clean(BUF_MEM *str,size_t len)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  int line;
  
  sVar3 = str->length;
  if (sVar3 < len) {
    if (str->max < len) {
      if (len < 0x5ffffffd) {
        sVar2 = (len + 3) / 3 << 2;
        if ((str[1].length & 1) == 0) {
          pcVar1 = (char *)CRYPTO_clear_realloc
                                     (str->data,str->max,sVar2,"crypto/buffer/buffer.c",0x87);
        }
        else {
          pcVar1 = (char *)FUN_001ac6ac(str,sVar2);
        }
        if (pcVar1 != (char *)0x0) {
          sVar3 = str->length;
          str->data = pcVar1;
          str->max = sVar2;
          goto LAB_001ac934;
        }
        line = 0x89;
      }
      else {
        line = 0x80;
      }
      len = 0;
      ERR_put_error(7,0x69,0x41,"crypto/buffer/buffer.c",line);
      goto LAB_001ac974;
    }
    pcVar1 = str->data;
LAB_001ac934:
    sVar2 = len - sVar3;
    pcVar1 = pcVar1 + sVar3;
LAB_001ac918:
    memset(pcVar1,0,sVar2);
  }
  else if (str->data != (char *)0x0) {
    pcVar1 = str->data + len;
    sVar2 = sVar3 - len;
    goto LAB_001ac918;
  }
  str->length = len;
LAB_001ac974:
  return (int)len;
}

