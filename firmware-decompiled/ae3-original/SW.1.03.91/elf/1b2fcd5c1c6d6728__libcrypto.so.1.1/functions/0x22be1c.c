// 功能：功能未能确认；可见对 ERR_put_error、strcmp 的调用。
// rea decompile_all
// name: FUN_0022be1c
// address: 0x22be1c
// body: available
// range: 0x22be1c-0x22bf87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x22bef0 to 0x227b08 EVP_PKEY_CTX_str2ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x22bf20 to 0x227b74 EVP_PKEY_CTX_hex2ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022be1c(long param_1,char *param_2,char *param_3)

{
  int iVar1;
  EVP_MD *pEVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  if (param_3 == (char *)0x0) {
    uVar3 = 0;
    ERR_put_error(0x34,100,0x66,"crypto/kdf/tls1_prf.c",0x61);
  }
  else {
    iVar1 = strcmp(param_2,"md");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_2,"secret");
      if (iVar1 == 0) {
        uVar3 = 0x1001;
LAB_0022bee0:
        uVar3 = EVP_PKEY_CTX_str2ctrl(param_1,uVar3,param_3);
        return uVar3;
      }
      iVar1 = strcmp(param_2,"hexsecret");
      if (iVar1 == 0) {
        uVar3 = 0x1001;
      }
      else {
        iVar1 = strcmp(param_2,"seed");
        if (iVar1 == 0) {
          uVar3 = 0x1002;
          goto LAB_0022bee0;
        }
        iVar1 = strcmp(param_2,"hexseed");
        if (iVar1 != 0) {
          ERR_put_error(0x34,100,0x67,"crypto/kdf/tls1_prf.c",0x78);
          return 0xfffffffe;
        }
        uVar3 = 0x1002;
      }
      uVar3 = EVP_PKEY_CTX_hex2ctrl(param_1,uVar3,param_3);
      return uVar3;
    }
    puVar4 = *(undefined8 **)(param_1 + 0x28);
    pEVar2 = EVP_get_digestbyname(param_3);
    if (pEVar2 == (EVP_MD *)0x0) {
      ERR_put_error(0x34,100,100,"crypto/kdf/tls1_prf.c",0x69);
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
      *puVar4 = pEVar2;
    }
  }
  return uVar3;
}

