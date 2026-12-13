// 功能：功能未能确认；可见对 strlen、EVP_ENCODE_CTX_new 的调用。
// rea decompile_all
// name: FUN_00266134
// address: 0x266134
// body: available
// range: 0x266134-0x266293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00266134(uchar *param_1,uchar *param_2)

{
  int iVar1;
  size_t sVar2;
  EVP_ENCODE_CTX *ctx;
  int iVar3;
  ulong uVar4;
  int local_8;
  int iStack_4;
  
  local_8 = 0;
  iStack_4 = 0;
  for (; *param_2 == ' ' || (byte)(*param_2 - 9) < 2; param_2 = param_2 + 1) {
  }
  sVar2 = strlen((char *)param_2);
  uVar4 = -sVar2 & 3;
  if (((0x7fffffff < sVar2) || (0x9c4 < (sVar2 + uVar4 >> 2) * 3)) ||
     (ctx = (EVP_ENCODE_CTX *)EVP_ENCODE_CTX_new(), ctx == (EVP_ENCODE_CTX *)0x0)) {
    return -1;
  }
  if (uVar4 != 3) {
    EVP_DecodeInit(ctx);
    FUN_002201dc(ctx,2);
    iVar3 = (int)uVar4;
    if ((uVar4 == 0) || (iVar1 = EVP_DecodeUpdate(ctx,param_1,&local_8,"00",iVar3), -1 < iVar1)) {
      iVar1 = EVP_DecodeUpdate(ctx,param_1,&iStack_4,param_2,(int)sVar2);
      if (-1 < iVar1) {
        local_8 = local_8 + iStack_4;
        EVP_DecodeFinal(ctx,param_1 + local_8,&iStack_4);
        local_8 = local_8 + iStack_4;
        if (uVar4 == 0) goto LAB_002661dc;
        if (iVar3 < local_8) {
          iVar3 = local_8 - iVar3;
          memmove(param_1,param_1 + uVar4,(long)local_8 - uVar4);
          local_8 = iVar3;
          goto LAB_002661dc;
        }
      }
    }
  }
  local_8 = -1;
LAB_002661dc:
  EVP_ENCODE_CTX_free(ctx);
  return local_8;
}

