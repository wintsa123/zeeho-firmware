// 功能：功能未能确认；可见对 strlen、memchr 的调用。
// rea decompile_all
// name: X509_check_host
// address: 0x2698e0
// body: available
// range: 0x2698e0-0x269c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_check_host(X509 *param_1,char *param_2,size_t param_3,uint param_4,undefined8 *param_5)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  _STACK *a;
  int *piVar7;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  void *pvVar8;
  char *pcVar9;
  uint uVar10;
  size_t __n;
  uchar *local_8;
  
  if (param_2 == (char *)0x0) {
    return -2;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
    if (param_3 < 2) goto LAB_00269b88;
    __n = param_3 - 1;
    cVar2 = param_2[__n];
  }
  else {
    if (param_3 < 2) {
      pvVar8 = memchr(param_2,0,1);
      if (pvVar8 != (void *)0x0) {
        return -2;
      }
      param_3 = 1;
LAB_00269b88:
      uVar10 = param_4 & 0xffff7fff;
      goto LAB_00269958;
    }
    __n = param_3 - 1;
    pvVar8 = memchr(param_2,0,__n);
    if (pvVar8 != (void *)0x0) {
      return -2;
    }
    cVar2 = param_2[__n];
  }
  if (cVar2 == '\0') {
    uVar10 = param_4 & 0xffff7fff;
    param_3 = __n;
    if (__n == 1) goto LAB_00269958;
  }
  uVar10 = param_4 & 0xffff7fff | 0x8000;
  if (*param_2 != '.') {
    uVar10 = param_4 & 0xffff7fff;
  }
LAB_00269958:
  pcVar1 = FUN_0026807c + 4;
  if ((uVar10 & 2) != 0) {
    pcVar1 = FUN_00267bc8;
  }
  if (param_3 == 0) {
    param_3 = strlen(param_2);
  }
  bVar3 = false;
  a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
  iVar5 = 0;
  if (a != (_STACK *)0x0) {
    iVar4 = sk_num(a);
    if (0 < iVar4) {
      do {
        piVar7 = sk_value(a,iVar5);
        if (*piVar7 == 2) {
          piVar7 = *(int **)(piVar7 + 2);
          bVar3 = true;
          if (((*(long *)(piVar7 + 2) != 0) && (*piVar7 != 0)) && (piVar7[1] == 0x16)) {
            iVar4 = (*pcVar1)(*(long *)(piVar7 + 2),(long)*piVar7,param_2,param_3,uVar10);
            if (0 < iVar4 && param_5 != (undefined8 *)0x0) {
              pcVar9 = BUF_strndup(*(char **)(piVar7 + 2),(long)*piVar7);
              *param_5 = pcVar9;
LAB_00269b30:
              GENERAL_NAMES_free((GENERAL_NAMES *)a);
              return iVar4;
            }
            if (iVar4 != 0) goto LAB_00269b30;
          }
        }
        iVar5 = iVar5 + 1;
        iVar4 = sk_num(a);
      } while (iVar5 < iVar4);
    }
    GENERAL_NAMES_free((GENERAL_NAMES *)a);
    if ((bVar3) && ((uVar10 & 1) == 0)) {
      return 0;
    }
  }
  name = X509_get_subject_name(param_1);
  iVar5 = -1;
  do {
    do {
      iVar5 = X509_NAME_get_index_by_NID(name,0xd,iVar5);
      if (iVar5 < 0) {
        return 0;
      }
      ne = X509_NAME_get_entry(name,iVar5);
      in = X509_NAME_ENTRY_get_data(ne);
    } while ((in->data == (uchar *)0x0) || (in->length == 0));
    iVar4 = ASN1_STRING_to_UTF8(&local_8,in);
    if (iVar4 < 0) {
      return -1;
    }
    iVar6 = (*pcVar1)(local_8,(long)iVar4,param_2,param_3,uVar10);
    if (0 < iVar6 && param_5 != (undefined8 *)0x0) {
      pcVar9 = BUF_strndup((char *)local_8,(long)iVar4);
      *param_5 = pcVar9;
      CRYPTO_free(local_8);
      return iVar6;
    }
    CRYPTO_free(local_8);
  } while (iVar6 == 0);
  return iVar6;
}

