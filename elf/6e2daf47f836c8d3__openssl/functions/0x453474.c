// 功能：功能未能确认；可见对 X509_NAME_new、CRYPTO_strdup 的调用。
// rea decompile_all
// name: FUN_00453474
// address: 0x453474
// body: available
// range: 0x453474-0x4536cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


X509_NAME * FUN_00453474(char *param_1,int param_2,int param_3)

{
  uchar *bytes;
  uchar uVar1;
  int iVar2;
  X509_NAME *name;
  uchar *s;
  undefined8 uVar3;
  size_t sVar4;
  char *pcVar5;
  uchar *puVar6;
  uchar *puVar7;
  BIO *pBVar8;
  int iVar9;
  int iVar10;
  uchar *str;
  uchar *puVar11;
  
  if (*param_1 == '/') {
    str = (uchar *)(param_1 + 1);
    name = X509_NAME_new();
    if (name == (X509_NAME *)0x0) {
      return (X509_NAME *)0x0;
    }
    s = (uchar *)CRYPTO_strdup((char *)str,"apps/apps.c",0x6f7);
    if (s != (uchar *)0x0) {
      iVar9 = 0;
LAB_00453508:
      do {
        if (*str == '\0') {
          CRYPTO_free(s);
          return name;
        }
        puVar7 = s;
        for (; pBVar8 = bio_err, uVar1 = *str, uVar1 != '=' && uVar1 != '\0'; str = str + 1) {
          *puVar7 = uVar1;
          puVar7 = puVar7 + 1;
        }
        if (uVar1 == '\0') {
          uVar3 = FUN_004558fc();
          pcVar5 = "%s: Hit end of string before finding the equals.\n";
LAB_00453578:
          BIO_printf(pBVar8,pcVar5,uVar3);
          break;
        }
        bytes = puVar7 + 1;
        *puVar7 = '\0';
        puVar6 = bytes;
        puVar11 = str;
        while( true ) {
          pBVar8 = bio_err;
          str = puVar11 + 1;
          uVar1 = *str;
          if (uVar1 == '/' || uVar1 == '\0') break;
          if ((param_3 != 0) && (uVar1 == '+')) {
            iVar10 = 1;
            goto LAB_004535c8;
          }
          if (uVar1 == '\\') {
            if (puVar11[2] == '\0') {
              uVar3 = FUN_004558fc();
              pcVar5 = "%s: escape character at end of string\n";
              goto LAB_00453578;
            }
            str = puVar11 + 2;
          }
          *puVar6 = *str;
          puVar6 = puVar6 + 1;
          puVar11 = str;
        }
        iVar10 = 0;
LAB_004535c8:
        *puVar6 = '\0';
        if (*str != '\0') {
          str = puVar11 + 2;
        }
        iVar2 = OBJ_txt2nid((char *)s);
        pBVar8 = bio_err;
        if (iVar2 == 0) {
          uVar3 = FUN_004558fc();
          pcVar5 = "%s: Skipping unknown attribute \"%s\"\n";
LAB_0045360c:
          BIO_printf(pBVar8,pcVar5,uVar3,s);
          iVar9 = iVar10;
          goto LAB_00453508;
        }
        if (puVar7[1] == '\0') {
          uVar3 = FUN_004558fc();
          pcVar5 = "%s: No value provided for Subject Attribute %s, skipped\n";
          goto LAB_0045360c;
        }
        sVar4 = strlen((char *)bytes);
        iVar2 = X509_NAME_add_entry_by_NID(name,iVar2,param_2,bytes,(int)sVar4,-1,-iVar9);
        iVar9 = iVar10;
      } while (iVar2 != 0);
    }
    X509_NAME_free(name);
    CRYPTO_free(s);
  }
  else {
    BIO_printf(bio_err,
               "name is expected to be in the format /type0=value0/type1=value1/type2=... where characters may be escaped by \\. This name is not in that format: \'%s\'\n"
               ,param_1);
  }
  return (X509_NAME *)0x0;
}

