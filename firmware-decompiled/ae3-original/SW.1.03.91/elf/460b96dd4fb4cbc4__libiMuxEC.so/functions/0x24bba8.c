// 功能：功能未能确认；可见对 ASN1_TIME_check、ASN1_GENERALIZEDTIME_new 的调用。
// rea decompile_all
// name: ASN1_TIME_to_generalizedtime
// address: 0x24bba8
// body: available
// range: 0x24bba8-0x24bce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ASN1_GENERALIZEDTIME * ASN1_TIME_to_generalizedtime(ASN1_TIME *t,ASN1_GENERALIZEDTIME **out)

{
  int iVar1;
  ASN1_GENERALIZEDTIME *str;
  size_t siz;
  uchar *dst;
  
  iVar1 = ASN1_TIME_check(t);
  if (iVar1 == 0) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
  if (out == (ASN1_GENERALIZEDTIME **)0x0) {
    str = ASN1_GENERALIZEDTIME_new();
    if (str == (ASN1_GENERALIZEDTIME *)0x0) goto LAB_0024bc00;
LAB_0024bbd0:
    if (t->type == 0x18) {
      iVar1 = ASN1_STRING_set(str,t->data,t->length);
      if (iVar1 != 0) goto LAB_0024bc6c;
    }
    else {
      iVar1 = ASN1_STRING_set(str,(void *)0x0,t->length + 2);
      if (iVar1 != 0) {
        dst = str->data;
        siz = (size_t)(t->length + 3);
        if (*t->data < 0x35) {
          BUF_strlcpy((char *)dst,"20",siz);
        }
        else {
          BUF_strlcpy((char *)dst,"19",siz);
        }
        BUF_strlcat((char *)dst,(char *)t->data,siz);
LAB_0024bc6c:
        if (out == (ASN1_GENERALIZEDTIME **)0x0) {
          return str;
        }
        if (*out == (ASN1_GENERALIZEDTIME *)0x0) {
          *out = str;
          return str;
        }
        return str;
      }
    }
    if (out == (ASN1_GENERALIZEDTIME **)0x0) goto LAB_0024bc00;
  }
  else {
    str = *out;
    if ((str != (ASN1_GENERALIZEDTIME *)0x0) ||
       (str = ASN1_GENERALIZEDTIME_new(), str != (ASN1_GENERALIZEDTIME *)0x0)) goto LAB_0024bbd0;
  }
  if (*out == str) {
    return (ASN1_GENERALIZEDTIME *)0x0;
  }
LAB_0024bc00:
  ASN1_GENERALIZEDTIME_free(str);
  return (ASN1_GENERALIZEDTIME *)0x0;
}

