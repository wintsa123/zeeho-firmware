// 功能：功能未能确认；可见对 ASN1_STRING_type_new、OBJ_nid2obj 的调用。
// rea decompile_all
// name: FUN_0018ad9c
// address: 0x18ad9c
// body: available
// range: 0x18ad9c-0x18aeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0018ad9c(long *param_1,char *param_2,int param_3)

{
  ulong uVar1;
  ASN1_OBJECT *pAVar2;
  undefined4 *puVar3;
  ASN1_STRING *pAVar4;
  long lVar5;
  
  if (param_2 == (char *)0x0) {
    return 0;
  }
  lVar5 = *(long *)(param_2 + 0x20);
  if (lVar5 != 0) {
    if (param_3 == 0) {
      if (*(code **)(lVar5 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0018adec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar1 = (**(code **)(lVar5 + 0x10))();
        return uVar1;
      }
    }
    else if (*(code **)(lVar5 + 0x20) != (code *)0x0) {
      (**(code **)(lVar5 + 0x20))();
      return 1;
    }
  }
  if (*param_2 == '\x05') {
    uVar1 = 0xffffffff;
switchD_0018ae24_caseD_fffffffd:
    if (param_3 == 0) {
      pAVar4 = ASN1_STRING_type_new((int)uVar1);
      *param_1 = (long)pAVar4;
    }
    else {
      pAVar4 = (ASN1_STRING *)*param_1;
      pAVar4->length = 0;
      pAVar4->type = 0;
      pAVar4->data = (uchar *)0x0;
      pAVar4->type = (int)uVar1;
      pAVar4->flags = 0x80;
    }
    if ((*param_2 == '\x05') && (pAVar4 != (ASN1_STRING *)0x0)) {
      pAVar4->flags = pAVar4->flags | 0x40;
    }
LAB_0018ae9c:
    uVar1 = (ulong)(*param_1 != 0);
  }
  else {
    uVar1 = *(ulong *)(param_2 + 8) & 0xffffffff;
    switch((int)*(ulong *)(param_2 + 8)) {
    case 1:
      *(int *)param_1 = (int)*(undefined8 *)(param_2 + 0x28);
      break;
    case 5:
      uVar1 = 1;
      *param_1 = 1;
      break;
    case 6:
      pAVar2 = OBJ_nid2obj(0);
      *param_1 = (long)pAVar2;
      return 1;
    case -4:
      puVar3 = CRYPTO_malloc(0x10,"crypto/asn1/tasn_new.c",0x12e);
      if (puVar3 == (undefined4 *)0x0) {
        ERR_put_error(0xd,0x77,0x41,"crypto/asn1/tasn_new.c",0x12f);
        return 0;
      }
      *puVar3 = 0xffffffff;
      *(undefined8 *)(puVar3 + 2) = 0;
      *param_1 = (long)puVar3;
      goto LAB_0018ae9c;
    default:
      goto switchD_0018ae24_caseD_fffffffd;
    }
  }
  return uVar1;
}

