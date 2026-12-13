// 功能：功能未能确认；可见对 X509_ALGOR_get0、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0020dbb0
// address: 0x20dbb0
// body: available
// range: 0x20dbb0-0x20de4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0020dbb0(EVP_PKEY *param_1,int param_2,X509_ALGOR *param_3,void *param_4,int param_5,int param_6
            )

{
  int iVar1;
  void *ptr;
  byte *__dest;
  char cVar2;
  int line;
  size_t __n;
  int local_4;
  
  if (param_6 != 2) {
    if ((param_3 == (X509_ALGOR *)0x0) ||
       (X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_4,(void **)0x0,param_3), local_4 == -1)) {
      if (param_4 != (void *)0x0) {
        if (param_2 == 0x40a || param_2 == 0x43f) {
          iVar1 = 0x20;
        }
        else {
          iVar1 = (param_2 != 0x40b) + 0x38;
        }
        if (iVar1 == param_5) goto LAB_0020dc68;
      }
      line = 0x40;
    }
    else {
      line = 0x3a;
    }
    iVar1 = 0x66;
LAB_0020dc1c:
    ERR_put_error(0x10,0x10a,iVar1,"crypto/ec/ecx_meth.c",line);
    return 0;
  }
LAB_0020dc68:
  ptr = (void *)CRYPTO_zalloc(0x48,"crypto/ec/ecx_meth.c",0x45);
  if (ptr == (void *)0x0) {
    line = 0x47;
    iVar1 = 0x41;
    goto LAB_0020dc1c;
  }
  if (param_6 == 0) {
    memcpy(ptr,param_4,(long)param_5);
    goto LAB_0020dca4;
  }
  if (param_2 == 0x43f || param_2 == 0x40a) {
    __n = 0x20;
  }
  else {
    __n = (ulong)(param_2 != 0x40b) + 0x38;
  }
  __dest = (byte *)CRYPTO_secure_malloc(__n,"crypto/ec/ecx_meth.c",0x4f);
  *(byte **)((long)ptr + 0x40) = __dest;
  if (__dest == (byte *)0x0) {
    ERR_put_error(0x10,0x10a,0x41,"crypto/ec/ecx_meth.c",0x51);
LAB_0020dd2c:
    CRYPTO_free(ptr);
    return 0;
  }
  if (param_6 == 2) {
    if (param_2 == 0x43f || param_2 == 0x40a) {
      cVar2 = ' ';
    }
    else {
      cVar2 = (param_2 != 0x40b) + '8';
    }
    iVar1 = RAND_priv_bytes(__dest,cVar2);
    if (iVar1 < 1) {
      CRYPTO_secure_free(__dest,"crypto/ec/ecx_meth.c",0x56);
      *(undefined8 *)((long)ptr + 0x40) = 0;
      goto LAB_0020dd2c;
    }
    if (param_2 != 0x40a) {
      if (param_2 != 0x40b) goto LAB_0020de08;
      *__dest = *__dest & 0xfc;
      __dest[0x37] = __dest[0x37] | 0x80;
      goto LAB_0020dde4;
    }
    *__dest = *__dest & 0xf8;
    __dest[0x1f] = __dest[0x1f] & 0x7f | 0x40;
  }
  else {
    memcpy(__dest,param_4,__n);
    if (param_2 == 0x40b) {
LAB_0020dde4:
      thunk_FUN_001d37b4(ptr,__dest);
      goto LAB_0020dca4;
    }
LAB_0020de08:
    if (0x40b < param_2) {
      if (param_2 == 0x43f) {
        FUN_001d1eec(ptr,__dest);
      }
      else if (param_2 == 0x440) {
        FUN_001d4350(ptr,__dest);
      }
      goto LAB_0020dca4;
    }
    if (param_2 != 0x40a) goto LAB_0020dca4;
  }
  FUN_001d1fa8(ptr,__dest);
LAB_0020dca4:
  EVP_PKEY_assign(param_1,param_2,ptr);
  return 1;
}

