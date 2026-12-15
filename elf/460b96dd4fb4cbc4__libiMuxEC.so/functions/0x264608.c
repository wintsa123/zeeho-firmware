// 功能：功能未能确认；可见对 X509_TRUST_get_by_id、X509_TRUST_get0 的调用。
// rea decompile_all
// name: X509_TRUST_add
// address: 0x264608
// body: available
// range: 0x264608-0x2647f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_TRUST_add(int id,int flags,ck *ck,char *name,int arg1,void *arg2)

{
  uint uVar1;
  int iVar2;
  X509_TRUST *pXVar3;
  char *pcVar4;
  int *data;
  _STACK *st;
  
  uVar1 = flags & 0xfffffffeU | 2;
  iVar2 = X509_TRUST_get_by_id(id);
  if (iVar2 != -1) {
    pXVar3 = X509_TRUST_get0(iVar2);
    if (((uint)pXVar3->flags >> 1 & 1) == 0) {
      pcVar4 = BUF_strdup(name);
      pXVar3->name = pcVar4;
    }
    else {
      CRYPTO_free(pXVar3->name);
      pcVar4 = BUF_strdup(name);
      pXVar3->name = pcVar4;
    }
    if (pcVar4 != (char *)0x0) {
      pXVar3->check_trust = (_func_1814 *)ck;
      pXVar3->arg1 = arg1;
      pXVar3->trust = id;
      pXVar3->flags = pXVar3->flags & 1U | uVar1;
      pXVar3->arg2 = arg2;
      return 1;
    }
LAB_002646c0:
    ERR_put_error(0xb,0x85,0x41,"x509_trs.c",0xce);
    return 0;
  }
  data = CRYPTO_malloc(0x28,"x509_trs.c",0xc1);
  iVar2 = 0xc2;
  if (data != (int *)0x0) {
    data[1] = 1;
    pcVar4 = BUF_strdup(name);
    *(char **)(data + 4) = pcVar4;
    if (pcVar4 == (char *)0x0) goto LAB_002646c0;
    *(ck **)(data + 2) = ck;
    st = DAT_00360488;
    *data = id;
    data[1] = data[1] & 1U | uVar1;
    data[6] = arg1;
    *(void **)(data + 8) = arg2;
    if (st == (_STACK *)0x0) {
      st = sk_new((cmp *)&LAB_00264068);
      DAT_00360488 = st;
      if (st == (_STACK *)0x0) {
        ERR_put_error(0xb,0x85,0x41,"x509_trs.c",0xde);
        return 0;
      }
    }
    iVar2 = sk_push(st,data);
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = 0xe2;
  }
  ERR_put_error(0xb,0x85,0x41,"x509_trs.c",iVar2);
  return 0;
}

