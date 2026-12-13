// 功能：功能未能确认；可见对 EVP_PKEY_get0_EC_KEY、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_00153104
// address: 0x153104
// body: available
// range: 0x153104-0x1531db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00153104(long param_1,undefined8 param_2)

{
  point_conversion_form_t pVar1;
  int iVar2;
  EC_KEY *key;
  EC_GROUP *group;
  undefined8 uVar3;
  EC_METHOD *meth;
  long lVar4;
  char cVar5;
  long lVar6;
  
  key = (EC_KEY *)EVP_PKEY_get0_EC_KEY(param_2);
  group = EC_KEY_get0_group(key);
  pVar1 = EC_KEY_get_conv_form(key);
  if (pVar1 == POINT_CONVERSION_UNCOMPRESSED) {
    cVar5 = '\0';
    goto LAB_0015319c;
  }
  if ((((*(uint *)(*(long *)(*(int **)(param_1 + 8) + 0x30) + 0x60) >> 3 & 1) == 0) &&
      (iVar2 = **(int **)(param_1 + 8), 0x303 < iVar2)) && (iVar2 != 0x10000)) {
LAB_00153160:
    uVar3 = 1;
  }
  else {
    meth = EC_GROUP_method_of(group);
    iVar2 = EC_METHOD_get_field_type(meth);
    if (iVar2 == 0x196) {
      cVar5 = '\x01';
LAB_0015319c:
      lVar6 = *(long *)(*(long *)(param_1 + 0x510) + 0x238);
      if (lVar6 == 0) goto LAB_00153160;
      for (lVar4 = 0; lVar4 != *(long *)(*(long *)(param_1 + 0x510) + 0x230); lVar4 = lVar4 + 1) {
        if (*(char *)(lVar6 + lVar4) == cVar5) goto LAB_00153160;
      }
    }
    else if (iVar2 == 0x197) {
      cVar5 = '\x02';
      goto LAB_0015319c;
    }
    uVar3 = 0;
  }
  return uVar3;
}

