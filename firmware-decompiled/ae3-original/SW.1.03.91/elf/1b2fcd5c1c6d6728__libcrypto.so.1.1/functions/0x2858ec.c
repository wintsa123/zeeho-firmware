// 功能：功能未能确认；可见对 BIO_printf、X509_NAME_print_ex 的调用。
// rea decompile_all
// name: GENERAL_NAME_print
// address: 0x2858ec
// body: available
// range: 0x2858ec-0x285a9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int GENERAL_NAME_print(BIO *out,GENERAL_NAME *gen)

{
  ushort *puVar1;
  int iVar2;
  char *pcVar3;
  ASN1_TYPE *pAVar4;
  byte *pbVar5;
  long lVar6;
  
  switch(gen->type) {
  case 0:
    pcVar3 = "othername:<unsupported>";
    break;
  case 1:
    pcVar3 = "email:%s";
    pAVar4 = ((gen->d).otherName)->value;
    goto LAB_00285964;
  case 2:
    pcVar3 = "DNS:%s";
    pAVar4 = ((gen->d).otherName)->value;
    goto LAB_00285964;
  case 3:
    pcVar3 = "X400Name:<unsupported>";
    break;
  case 4:
    BIO_printf(out,"DirName:");
    X509_NAME_print_ex(out,(gen->d).directoryName,0,0x82031f);
    return 1;
  case 5:
    pcVar3 = "EdiPartyName:<unsupported>";
    break;
  case 6:
    pcVar3 = "URI:%s";
    pAVar4 = ((gen->d).otherName)->value;
LAB_00285964:
    BIO_printf(out,pcVar3,pAVar4);
    return 1;
  case 7:
    pbVar5 = ((gen->d).rfc822Name)->data;
    iVar2 = ((gen->d).rfc822Name)->length;
    if (iVar2 == 4) {
      BIO_printf(out,"IP Address:%d.%d.%d.%d",(uint)*pbVar5,(uint)pbVar5[1],(uint)pbVar5[2],
                 (uint)pbVar5[3]);
      return 1;
    }
    if (iVar2 == 0x10) {
      lVar6 = 0;
      BIO_printf(out,"IP Address");
      do {
        puVar1 = (ushort *)(pbVar5 + lVar6);
        lVar6 = lVar6 + 2;
        BIO_printf(out,":%X",(uint)(*puVar1 >> 8) | (*puVar1 & 0xff00ff) << 8);
      } while (lVar6 != 0x10);
      BIO_puts(out,"\n");
      return 1;
    }
    pcVar3 = "IP Address:<invalid>";
    break;
  case 8:
    BIO_printf(out,"Registered ID:");
    i2a_ASN1_OBJECT(out,(gen->d).registeredID);
    return 1;
  default:
    return 1;
  }
  BIO_printf(out,pcVar3);
  return 1;
}

