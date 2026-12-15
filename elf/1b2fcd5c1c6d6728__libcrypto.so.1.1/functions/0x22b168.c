// 功能：功能未能确认；可见对 strcmp、EVP_PKEY_CTX_ctrl 的调用。
// rea decompile_all
// name: FUN_0022b168
// address: 0x22b168
// body: available
// range: 0x22b168-0x22b353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22b200 to 0x2279ec EVP_PKEY_CTX_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22b23c to 0x227c04 EVP_PKEY_CTX_md (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22b26c to 0x227b08 EVP_PKEY_CTX_str2ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22b29c to 0x227b74 EVP_PKEY_CTX_hex2ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0022b168(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  iVar1 = strcmp(param_2,"mode");
  if (iVar1 == 0) {
    iVar2 = strcmp(param_3,"EXTRACT_AND_EXPAND");
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = strcmp(param_3,"EXTRACT_ONLY");
      if (iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = strcmp(param_3,"EXPAND_ONLY");
        uVar3 = 0;
        if (iVar1 != 0) {
LAB_0022b340:
          return (ulong)uVar3;
        }
        iVar1 = 2;
      }
    }
    uVar3 = EVP_PKEY_CTX_ctrl(param_1,-1,0x400,0x1007,iVar1,(void *)0x0);
    return (ulong)uVar3;
  }
  iVar1 = strcmp(param_2,"md");
  if (iVar1 == 0) {
    uVar4 = EVP_PKEY_CTX_md(param_1,0x400,0x1003,param_3);
    return uVar4;
  }
  iVar1 = strcmp(param_2,"salt");
  if (iVar1 == 0) {
    uVar5 = 0x1004;
LAB_0022b25c:
    uVar4 = EVP_PKEY_CTX_str2ctrl(param_1,uVar5,param_3);
    return uVar4;
  }
  iVar1 = strcmp(param_2,"hexsalt");
  if (iVar1 == 0) {
    uVar5 = 0x1004;
  }
  else {
    iVar1 = strcmp(param_2,"key");
    if (iVar1 == 0) {
      uVar5 = 0x1005;
      goto LAB_0022b25c;
    }
    iVar1 = strcmp(param_2,"hexkey");
    if (iVar1 == 0) {
      uVar5 = 0x1005;
    }
    else {
      iVar1 = strcmp(param_2,"info");
      if (iVar1 == 0) {
        uVar5 = 0x1006;
        goto LAB_0022b25c;
      }
      iVar1 = strcmp(param_2,"hexinfo");
      if (iVar1 != 0) {
        uVar3 = 0xfffffffe;
        ERR_put_error(0x34,0x67,0x67,"crypto/kdf/hkdf.c",0xae);
        goto LAB_0022b340;
      }
      uVar5 = 0x1006;
    }
  }
  uVar4 = EVP_PKEY_CTX_hex2ctrl(param_1,uVar5,param_3);
  return uVar4;
}

