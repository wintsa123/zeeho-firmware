// 功能：功能未能确认；可见对 BIO_printf、X509_NAME_print_ex 的调用。
// rea decompile_all
// name: FUN_0026bbfc
// address: 0x26bbfc
// body: available
// range: 0x26bbfc-0x26bbff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0026bbfc(BIO *param_1,int *param_2)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar4;
  ushort *puVar3;
  
  iVar1 = *param_2;
  if (iVar1 == 4) {
    BIO_printf(param_1,"DirName: ");
    X509_NAME_print_ex(param_1,*(X509_NAME **)(param_2 + 2),0,0x82031f);
    return 1;
  }
  if (iVar1 < 5) {
    if (iVar1 == 1) {
      BIO_printf(param_1,"email:");
      ASN1_STRING_print(param_1,*(ASN1_STRING **)(param_2 + 2));
      return 1;
    }
    if (iVar1 < 2) {
      if (iVar1 == 0) {
        BIO_printf(param_1,"othername:<unsupported>");
        return 1;
      }
    }
    else {
      if (iVar1 == 2) {
        BIO_printf(param_1,"DNS:");
        ASN1_STRING_print(param_1,*(ASN1_STRING **)(param_2 + 2));
        return 1;
      }
      if (iVar1 == 3) {
        BIO_printf(param_1,"X400Name:<unsupported>");
        return 1;
      }
    }
  }
  else {
    if (iVar1 == 6) {
      BIO_printf(param_1,"URI:");
      ASN1_STRING_print(param_1,*(ASN1_STRING **)(param_2 + 2));
      return 1;
    }
    if (iVar1 < 6) {
      BIO_printf(param_1,"EdiPartyName:<unsupported>");
      return 1;
    }
    if (iVar1 == 7) {
      iVar1 = **(int **)(param_2 + 2);
      puVar2 = *(ushort **)(*(int **)(param_2 + 2) + 2);
      if (iVar1 == 4) {
        BIO_printf(param_1,"IP Address:%d.%d.%d.%d",(ulong)(byte)*puVar2,
                   (ulong)*(byte *)((long)puVar2 + 1),(ulong)(byte)puVar2[1],
                   (ulong)*(byte *)((long)puVar2 + 3));
      }
      else if (iVar1 == 0x10) {
        BIO_printf(param_1,"IP Address");
        puVar3 = puVar2;
        do {
          puVar4 = puVar3 + 1;
          BIO_printf(param_1,":%X",(ulong)((uint)(*puVar3 >> 8) | (*puVar3 & 0xff00ff) << 8));
          puVar3 = puVar4;
        } while (puVar4 != puVar2 + 8);
        BIO_puts(param_1,"\n");
      }
      else {
        BIO_printf(param_1,"IP Address:<invalid>");
      }
    }
    else if (iVar1 == 8) {
      BIO_printf(param_1,"Registered ID");
      i2a_ASN1_OBJECT(param_1,*(ASN1_OBJECT **)(param_2 + 2));
    }
  }
  return 1;
}

