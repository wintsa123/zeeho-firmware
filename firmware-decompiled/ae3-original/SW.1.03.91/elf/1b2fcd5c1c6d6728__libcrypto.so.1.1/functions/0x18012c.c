// 功能：功能未能确认；可见对 BIO_write、BIO_printf 的调用。
// rea decompile_all
// name: ASN1_TIME_print
// address: 0x18012c
// body: available
// range: 0x18012c-0x1802b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int ASN1_TIME_print(BIO *fp,ASN1_TIME *a)

{
  char *pcVar1;
  uchar uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uchar *puVar7;
  int param7;
  uchar *param8;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int local_24;
  
  iVar3 = FUN_0017f770(&local_38);
  if (iVar3 == 0) {
    BIO_write(fp,"Bad time value",0xe);
    uVar5 = 0;
  }
  else {
    iVar3 = a->length;
    puVar7 = a->data;
    uVar2 = puVar7[(long)iVar3 + -1];
    if (a->type == 0x18) {
      if ((iVar3 < 0x10) || (puVar7[0xe] != '.')) {
        param7 = 0;
        param8 = (uchar *)0x0;
      }
      else {
        param8 = puVar7 + 0xe;
        lVar6 = 1;
        do {
          param7 = (int)lVar6;
          if (lVar6 == (ulong)(iVar3 - 0xf) + 1) break;
          iVar4 = FUN_001bf340(puVar7[lVar6 + 0xe],4);
          lVar6 = lVar6 + 1;
        } while (iVar4 != 0);
      }
      pcVar1 = " GMT";
      if (uVar2 != 'Z') {
        pcVar1 = "";
      }
      iVar3 = BIO_printf(fp,"%s %2d %02d:%02d:%02d%.*s %d%s",&UNK_00294594 + (long)local_28 * 4,
                         iStack_2c,local_30,iStack_34,local_38,param7,(char *)param8,
                         local_24 + 0x76c,pcVar1);
    }
    else {
      pcVar1 = " GMT";
      if (uVar2 != 'Z') {
        pcVar1 = "";
      }
      iVar3 = BIO_printf(fp,"%s %2d %02d:%02d:%02d %d%s",&UNK_00294594 + (long)local_28 * 4,
                         iStack_2c,local_30,iStack_34,local_38,local_24 + 0x76c,pcVar1);
    }
    uVar5 = (uint)(0 < iVar3);
  }
  return uVar5;
}

