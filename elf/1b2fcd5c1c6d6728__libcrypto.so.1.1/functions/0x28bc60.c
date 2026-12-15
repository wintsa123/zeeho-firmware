// 功能：功能未能确认；可见对 X509_get_subject_name、X509_NAME_get_index_by_NID 的调用。
// rea decompile_all
// name: NAME_CONSTRAINTS_check_CN
// address: 0x28bc60
// body: available
// range: 0x28bc60-0x28be4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int NAME_CONSTRAINTS_check_CN(X509 *param_1,undefined8 param_2)

{
  byte bVar1;
  uchar *ptr;
  int lastpos;
  int iVar2;
  int iVar3;
  X509_NAME *name;
  X509_NAME_ENTRY *ne;
  ASN1_STRING *in;
  long lVar4;
  size_t sVar5;
  bool bVar6;
  uchar *local_30;
  undefined4 local_28 [2];
  int *local_20;
  int local_18 [2];
  uchar *local_10;
  undefined8 local_8;
  
  lastpos = -1;
  name = X509_get_subject_name(param_1);
  local_18[1] = 0x16;
  local_28[0] = 2;
  local_8 = 0;
  local_20 = local_18;
  do {
    lastpos = X509_NAME_get_index_by_NID(name,0xd,lastpos);
    if (lastpos == -1) {
      return 0;
    }
    ne = X509_NAME_get_entry(name,lastpos);
    in = X509_NAME_ENTRY_get_data(ne);
    iVar2 = ASN1_STRING_to_UTF8(&local_30,in);
    ptr = local_30;
    if (iVar2 < 0) {
      return 0x11;
    }
    lVar4 = (long)iVar2;
    do {
      iVar2 = (int)lVar4;
      if (iVar2 == 0) break;
      lVar4 = lVar4 + -1;
    } while (local_30[lVar4] == '\0');
    sVar5 = strlen((char *)local_30);
    if ((long)iVar2 != sVar5) {
      CRYPTO_free(ptr);
      return 0x35;
    }
    bVar6 = false;
    for (lVar4 = 0; iVar3 = (int)lVar4, iVar3 < iVar2; lVar4 = lVar4 + 1) {
      bVar1 = ptr[lVar4];
      if (((0x19 < (byte)((bVar1 & 0xdf) + 0xbf)) && (9 < (byte)(bVar1 - 0x30))) && (bVar1 != 0x5f))
      {
        if ((iVar3 == 0) || (iVar2 + -1 <= iVar3)) goto LAB_0028bde4;
        if (bVar1 != 0x2d) {
          if (((bVar1 != 0x2e) || (ptr[lVar4 + 1] == '.')) ||
             ((ptr[lVar4 + -1] == '-' || (ptr[lVar4 + 1] == '-')))) goto LAB_0028bde4;
          bVar6 = true;
        }
      }
    }
    if (bVar6) {
      if ((long)iVar2 != 0) {
        local_10 = ptr;
        local_18[0] = iVar2;
        iVar2 = FUN_0028b7d0(local_28,param_2);
        CRYPTO_free(ptr);
        if (iVar2 != 0) {
          return iVar2;
        }
      }
    }
    else {
LAB_0028bde4:
      CRYPTO_free(ptr);
    }
  } while( true );
}

