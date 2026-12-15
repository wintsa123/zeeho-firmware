// 功能：功能未能确认；可见对 sk_num、sk_value 的调用。
// rea decompile_all
// name: X509V3_NAME_from_section
// address: 0x26a420
// body: available
// range: 0x26a420-0x26a52b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509V3_NAME_from_section(X509_NAME *nm,stack_st_CONF_VALUE *dn_sk,ulong chtype)

{
  byte bVar1;
  int iVar2;
  void *pvVar3;
  byte *field;
  byte *pbVar4;
  byte bVar5;
  int iVar6;
  
  if (nm == (X509_NAME *)0x0) {
    return 0;
  }
  iVar6 = 0;
  iVar2 = sk_num(&dn_sk->stack);
  if (0 < iVar2) {
    do {
      pvVar3 = sk_value(&dn_sk->stack,iVar6);
      field = *(byte **)((long)pvVar3 + 8);
      bVar5 = *field;
      if (bVar5 == 0) {
        iVar2 = 0;
      }
      else {
        pbVar4 = field;
        if ((bVar5 & 0xfd) != 0x2c && bVar5 != 0x3a) {
          do {
            pbVar4 = pbVar4 + 1;
            bVar1 = *pbVar4;
            if (bVar1 == 0) goto LAB_0026a4b0;
          } while ((bVar1 & 0xfd) != 0x2c && bVar1 != 0x3a);
        }
        if (pbVar4[1] != 0) {
          field = pbVar4 + 1;
          bVar5 = pbVar4[1];
        }
LAB_0026a4b0:
        iVar2 = 0;
        if (bVar5 == 0x2b) {
          field = field + 1;
          iVar2 = -1;
        }
      }
      iVar2 = X509_NAME_add_entry_by_txt
                        (nm,(char *)field,(int)chtype,*(uchar **)((long)pvVar3 + 0x10),-1,-1,iVar2);
      if (iVar2 == 0) {
        return 0;
      }
      iVar6 = iVar6 + 1;
      iVar2 = sk_num(&dn_sk->stack);
    } while (iVar6 < iVar2);
  }
  return 1;
}

