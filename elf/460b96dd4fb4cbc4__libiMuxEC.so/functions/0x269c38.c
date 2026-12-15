// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// rea decompile_all
// name: X509_check_email
// address: 0x269c38
// body: available
// range: 0x269c38-0x269ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_check_email(X509 *param_1,char *param_2,size_t param_3,uint param_4)

{
  bool bVar1;
  uchar *ptr;
  int iVar2;
  int iVar3;
  _STACK *a;
  int *piVar4;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  void *pvVar5;
  size_t __n;
  uchar *local_8;
  
  if (param_2 == (char *)0x0) {
    return -2;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (param_3 < 2) {
      if (param_3 != 0) {
        param_3 = 1;
      }
      goto LAB_00269c90;
    }
    __n = param_3 - 1;
  }
  else {
    if (param_3 < 2) {
      pvVar5 = memchr(param_2,0,1);
      if (pvVar5 != (void *)0x0) {
        return -2;
      }
      param_3 = 1;
      goto LAB_00269c90;
    }
    __n = param_3 - 1;
    pvVar5 = memchr(param_2,0,__n);
    if (pvVar5 != (void *)0x0) {
      return -2;
    }
  }
  if (param_2[__n] != '\0') {
    __n = param_3;
  }
  param_3 = __n;
LAB_00269c90:
  bVar1 = false;
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  iVar3 = 0;
  if (a != (_STACK *)0x0) {
    iVar2 = sk_num(a);
    if (0 < iVar2) {
      do {
        piVar4 = sk_value(a,iVar3);
        if (*piVar4 == 1) {
          piVar4 = *(int **)(piVar4 + 2);
          bVar1 = true;
          if ((((*(long *)(piVar4 + 2) != 0) && (*piVar4 != 0)) && (piVar4[1] == 0x16)) &&
             (iVar2 = FUN_00267f78(*(long *)(piVar4 + 2),(long)*piVar4,param_2,param_3,
                                   param_4 & 0xffff7fff), iVar2 != 0)) {
            GENERAL_NAMES_free((GENERAL_NAMES *)a);
            return iVar2;
          }
        }
        iVar3 = iVar3 + 1;
        iVar2 = sk_num(a);
      } while (iVar3 < iVar2);
    }
    GENERAL_NAMES_free((GENERAL_NAMES *)a);
    if ((bVar1) && ((param_4 & 1) == 0)) {
      return 0;
    }
  }
  name = X509_get_subject_name(param_1);
  iVar3 = -1;
  while( true ) {
    do {
      iVar3 = X509_NAME_get_index_by_NID(name,0x30,iVar3);
      if (iVar3 < 0) {
        return 0;
      }
      ne = X509_NAME_get_entry(name,iVar3);
      in = X509_NAME_ENTRY_get_data(ne);
    } while ((in->data == (uchar *)0x0) || (in->length == 0));
    iVar2 = ASN1_STRING_to_UTF8(&local_8,in);
    ptr = local_8;
    if (iVar2 < 0) break;
    iVar2 = FUN_00267f78(local_8,(long)iVar2,param_2,param_3,param_4 & 0xffff7fff);
    CRYPTO_free(ptr);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return -1;
}

