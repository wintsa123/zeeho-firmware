// 功能：功能未能确认；可见对 strcmp、atoi 的调用。
// rea decompile_all
// name: FUN_001c8cf8
// address: 0x1c8cf8
// body: available
// range: 0x1c8cf8-0x1c8e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1c8d54 to 0x2279ec EVP_PKEY_CTX_ctrl (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001c8cf8(EVP_PKEY_CTX *param_1,char *param_2,char *param_3)

{
  int iVar1;
  uint uVar2;
  int optype;
  int cmd;
  long lVar3;
  
  iVar1 = strcmp(param_2,"dh_paramgen_prime_len");
  if (iVar1 == 0) {
    iVar1 = atoi(param_3);
    cmd = 0x1001;
  }
  else {
    iVar1 = strcmp(param_2,"dh_rfc5114");
    if (iVar1 == 0) {
      uVar2 = atoi(param_3);
      if (uVar2 < 4) {
        *(uint *)(*(long *)(param_1 + 0x28) + 0x20) = uVar2;
        return 1;
      }
      return -2;
    }
    iVar1 = strcmp(param_2,"dh_param");
    if (iVar1 == 0) {
      lVar3 = *(long *)(param_1 + 0x28);
      iVar1 = OBJ_sn2nid(param_3);
      if (iVar1 == 0) {
        ERR_put_error(5,0x78,0x6e,"crypto/dh/dh_pmeth.c",0xf4);
        return -2;
      }
      *(int *)(lVar3 + 0x24) = iVar1;
      return 1;
    }
    iVar1 = strcmp(param_2,"dh_paramgen_generator");
    if (iVar1 == 0) {
      iVar1 = atoi(param_3);
      cmd = 0x1002;
    }
    else {
      iVar1 = strcmp(param_2,"dh_paramgen_subprime_len");
      if (iVar1 == 0) {
        iVar1 = atoi(param_3);
        cmd = 0x1004;
      }
      else {
        iVar1 = strcmp(param_2,"dh_paramgen_type");
        if (iVar1 != 0) {
          iVar1 = strcmp(param_2,"dh_pad");
          if (iVar1 != 0) {
            return -2;
          }
          iVar1 = atoi(param_3);
          cmd = 0x1010;
          optype = 0x400;
          goto LAB_001c8d40;
        }
        iVar1 = atoi(param_3);
        cmd = 0x1005;
      }
    }
  }
  optype = 2;
LAB_001c8d40:
  iVar1 = EVP_PKEY_CTX_ctrl(param_1,0x1c,optype,cmd,iVar1,(void *)0x0);
  return iVar1;
}

