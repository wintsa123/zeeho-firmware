// 功能：功能未能确认；可见对 PBEPARAM_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0025893c
// address: 0x25893c
// body: available
// range: 0x25893c-0x25893f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025893c(X509_ALGOR *param_1,int param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  PBEPARAM *a;
  uchar *buf;
  ASN1_STRING *pAVar2;
  ASN1_OBJECT *aobj;
  int line;
  ASN1_OCTET_STRING *pAStack_8;
  
  pAStack_8 = (ASN1_STRING *)0x0;
  a = PBEPARAM_new();
  if (a == (PBEPARAM *)0x0) {
    ERR_put_error(0xd,0xd7,0x41,"p5_pbe.c",0x56);
    goto LAB_002589dc;
  }
  if (param_3 < 1) {
    param_3 = 0x800;
  }
  iVar1 = ASN1_INTEGER_set(a->iter,(long)param_3);
  line = 0x5c;
  if (iVar1 == 0) {
LAB_002589c0:
    ERR_put_error(0xd,0xd7,0x41,"p5_pbe.c",line);
  }
  else {
    if (param_5 == 0) {
      param_5 = 8;
    }
    iVar1 = ASN1_STRING_set(a->salt,(void *)0x0,param_5);
    if (iVar1 == 0) {
      line = 0x62;
      goto LAB_002589c0;
    }
    buf = ASN1_STRING_data(a->salt);
    if (param_4 != (void *)0x0) {
      memcpy(buf,param_4,(long)param_5);
LAB_00258a1c:
      pAVar2 = ASN1_item_pack(a,(ASN1_ITEM *)PBEPARAM_it,&pAStack_8);
      if (pAVar2 != (ASN1_STRING *)0x0) {
        PBEPARAM_free(a);
        aobj = OBJ_nid2obj(param_2);
        iVar1 = X509_ALGOR_set0(param_1,aobj,0x10,pAStack_8);
        if (iVar1 != 0) {
          return 1;
        }
        goto LAB_002589dc;
      }
      line = 0x6c;
      goto LAB_002589c0;
    }
    iVar1 = RAND_bytes(buf,param_5);
    if (0 < iVar1) goto LAB_00258a1c;
  }
  PBEPARAM_free(a);
LAB_002589dc:
  if (pAStack_8 != (ASN1_STRING *)0x0) {
    ASN1_STRING_free(pAStack_8);
  }
  return 0;
}

