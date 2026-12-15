// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00266be4
// address: 0x266be4
// body: available
// range: 0x266be4-0x266be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00266be4(undefined8 param_1,undefined8 param_2,char *param_3,byte *param_4)

{
  int iVar1;
  size_t sVar2;
  ushort **ppuVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  sVar2 = strlen((char *)param_4);
  if (sVar2 < 9) {
    uVar6 = 0;
LAB_00266c64:
    if (sVar2 < 4) goto LAB_00266c6c;
  }
  else {
    iVar1 = strncmp((char *)param_4,"critical,",9);
    if (iVar1 == 0) {
      ppuVar3 = __ctype_b_loc();
      param_4 = param_4 + 9;
      while (((*ppuVar3)[*param_4] >> 0xd & 1) != 0) {
        param_4 = param_4 + 1;
      }
      sVar2 = strlen((char *)param_4);
      uVar6 = 1;
      goto LAB_00266c64;
    }
    uVar6 = 0;
  }
  iVar1 = strncmp((char *)param_4,"DER:",4);
  if (iVar1 == 0) {
    param_4 = param_4 + 4;
    uVar5 = 1;
  }
  else {
    if ((sVar2 == 4) || (iVar1 = strncmp((char *)param_4,"ASN1:",5), iVar1 != 0)) {
LAB_00266c6c:
      iVar1 = OBJ_sn2nid(param_3);
      lVar4 = FUN_002668b0(param_1,param_2,iVar1,uVar6,param_4);
      if (lVar4 == 0) {
        ERR_put_error(0x22,0x98,0x80,"v3_conf.c",0x5f);
        ERR_add_error_data(4,"name=",param_3,", value=",param_4);
        return 0;
      }
      return lVar4;
    }
    param_4 = param_4 + 5;
    uVar5 = 2;
  }
  ppuVar3 = __ctype_b_loc();
  while (((*ppuVar3)[*param_4] >> 0xd & 1) != 0) {
    param_4 = param_4 + 1;
  }
  lVar4 = FUN_002666b0(param_3,param_4,uVar6,uVar5,param_2);
  return lVar4;
}

