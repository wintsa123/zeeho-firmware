// 功能：功能未能确认；可见对 strlen、X509_get_ext_d2i 的调用。
// rea decompile_all
// name: FUN_0028f43c
// address: 0x28f43c
// body: available
// range: 0x28f43c-0x28f61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0028f43c(X509 *param_1,char *param_2,size_t param_3,uint param_4,int param_5,
                undefined8 param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  GENERAL_NAMES *a;
  int *piVar4;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *pAVar5;
  code *pcVar6;
  int nid;
  undefined8 uVar7;
  
  param_4 = param_4 & 0xffff7fff;
  if (param_5 == 1) {
    pcVar6 = (code *)&UNK_0028f914;
    uVar7 = 0x16;
    nid = 0x30;
  }
  else if (param_5 == 2) {
    if ((1 < param_3) && (*param_2 == '.')) {
      param_4 = param_4 | 0x8000;
    }
    if ((param_4 >> 1 & 1) == 0) {
      pcVar6 = FUN_0028efe8;
    }
    else {
      pcVar6 = FUN_0028ee2c;
    }
    uVar7 = 0x16;
    nid = 0xd;
  }
  else {
    pcVar6 = FUN_0028ef88;
    uVar7 = 4;
    nid = 0;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  if (a != (GENERAL_NAMES *)0x0) {
    bVar1 = false;
    for (iVar2 = 0; iVar3 = OPENSSL_sk_num(a), iVar2 < iVar3; iVar2 = iVar2 + 1) {
      piVar4 = (int *)OPENSSL_sk_value(a,iVar2);
      if (*piVar4 == param_5) {
        bVar1 = true;
        iVar3 = FUN_0028f2e8(*(undefined8 *)(piVar4 + 2),uVar7,pcVar6,param_4,param_2,param_3,
                             param_6);
        if (iVar3 != 0) goto LAB_0028f58c;
      }
    }
    iVar3 = 0;
LAB_0028f58c:
    GENERAL_NAMES_free(a);
    if (iVar3 != 0) {
      return iVar3;
    }
    if ((bVar1) && ((param_4 & 1) == 0)) {
      return 0;
    }
  }
  if ((nid != 0) && ((param_4 >> 5 & 1) == 0)) {
    iVar2 = -1;
    name = X509_get_subject_name(param_1);
    while (iVar2 = X509_NAME_get_index_by_NID(name,nid,iVar2), -1 < iVar2) {
      ne = X509_NAME_get_entry(name,iVar2);
      pAVar5 = X509_NAME_ENTRY_get_data(ne);
      iVar3 = FUN_0028f2e8(pAVar5,0xffffffff,pcVar6,param_4,param_2,param_3,param_6);
      if (iVar3 != 0) {
        return iVar3;
      }
    }
  }
  return 0;
}

