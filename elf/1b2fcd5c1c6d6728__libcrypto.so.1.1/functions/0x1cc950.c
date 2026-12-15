// 功能：功能未能确认；可见对 ERR_put_error、EVP_MD_type 的调用。
// rea decompile_all
// name: FUN_001cc950
// address: 0x1cc950
// body: available
// range: 0x1cc950-0x1ccb1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001cc950(long param_1,int param_2,uint param_3,EVP_MD *param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = *(uint **)(param_1 + 0x28);
  if (param_2 == 0xb) {
    return 1;
  }
  if (param_2 < 0xc) {
    if (param_2 == 2) {
      ERR_put_error(10,0x78,0x96,"crypto/dsa/dsa_pmeth.c",0x9f);
    }
    else if (param_2 < 3) {
      if (param_2 == 1) {
        iVar2 = EVP_MD_type(param_4);
        if (((((iVar2 == 0x40) || (iVar2 = EVP_MD_type(param_4), iVar2 == 0x74)) ||
             ((iVar2 = EVP_MD_type(param_4), iVar2 == 0x42 ||
              ((iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a3 ||
               (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a0)))))) ||
            (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a1)) ||
           (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a2)) {
          *(EVP_MD **)(puVar3 + 6) = param_4;
          return 1;
        }
        iVar2 = 0x8e;
LAB_001cca1c:
        ERR_put_error(10,0x78,0x6a,"crypto/dsa/dsa_pmeth.c",iVar2);
        return 0;
      }
    }
    else {
      if (param_2 == 5) {
        return 1;
      }
      if (param_2 == 7) {
        return 1;
      }
    }
  }
  else if (param_2 == 0x1001) {
    if (0xff < (int)param_3) {
      *puVar3 = param_3;
      return 1;
    }
  }
  else if (param_2 < 0x1002) {
    if (param_2 == 0xd) {
      uVar1 = puVar3[7];
      param_4->type = puVar3[6];
      param_4->pkey_type = uVar1;
      return 1;
    }
  }
  else if (param_2 == 0x1002) {
    if (((param_3 & 0xffffffbf) == 0xa0) || ((param_3 & 0xfffffeff) == 0)) {
      puVar3[1] = param_3;
      return 1;
    }
  }
  else if (param_2 == 0x1003) {
    iVar2 = EVP_MD_type(param_4);
    if (((iVar2 == 0x40) || (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a3)) ||
       (iVar2 = EVP_MD_type(param_4), iVar2 == 0x2a0)) {
      *(EVP_MD **)(puVar3 + 2) = param_4;
      return 1;
    }
    iVar2 = 0x80;
    goto LAB_001cca1c;
  }
  return 0xfffffffe;
}

