// 功能：功能未能确认；可见对 BUF_MEM_new、sk_num 的调用。
// rea decompile_all
// name: FUN_002ca32c
// address: 0x2ca32c
// body: available
// range: 0x2ca32c-0x2ca32f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_002ca32c(BIO *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BUF_MEM *str;
  void *pvVar4;
  size_t sVar5;
  char *pcVar6;
  char cVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  size_t len;
  long lVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  
  str = BUF_MEM_new();
  if (str == (BUF_MEM *)0x0) {
    lVar12 = -1;
  }
  else {
    iVar2 = sk_num(*(_STACK **)(param_2 + 2));
    iVar1 = *param_2;
    len = (size_t)iVar1;
    if ((long)iVar2 < 1) {
      lVar12 = 0;
    }
    else {
      lVar12 = 0;
      lVar11 = 0;
      do {
        pvVar4 = sk_value(*(_STACK **)(param_2 + 2),(int)lVar11);
        if (0 < (long)len) {
          lVar14 = 0;
          sVar13 = 0;
          do {
            pcVar6 = *(char **)((long)pvVar4 + sVar13 * 8);
            sVar13 = sVar13 + 1;
            if (pcVar6 != (char *)0x0) {
              sVar5 = strlen(pcVar6);
              lVar14 = lVar14 + sVar5;
            }
          } while (len != sVar13);
          iVar3 = BUF_MEM_grow_clean(str,(long)(iVar1 + (int)lVar14 * 2));
          if (iVar3 != 0) {
            sVar5 = 0;
            pcVar6 = str->data;
LAB_002ca3f8:
            pcVar8 = *(char **)((long)pvVar4 + sVar5 * 8);
            pcVar10 = pcVar6 + 1;
            if ((pcVar8 != (char *)0x0) && (cVar7 = *pcVar8, cVar7 != '\0')) {
              do {
                pcVar9 = pcVar6 + 2;
                if (cVar7 == '\t') {
                  pcVar10 = pcVar6 + 3;
                  *pcVar6 = '\\';
                  pcVar6[1] = *pcVar8;
                  cVar7 = pcVar8[1];
                  pcVar6 = pcVar9;
                  if (cVar7 == '\0') goto code_r0x002ca450;
                }
                else {
                  *pcVar6 = cVar7;
                  cVar7 = pcVar8[1];
                  pcVar6 = pcVar10;
                  if (cVar7 == '\0') goto LAB_002ca454;
                }
                pcVar8 = pcVar8 + 1;
                pcVar10 = pcVar6 + 1;
              } while( true );
            }
            goto LAB_002ca458;
          }
LAB_002ca4d0:
          lVar12 = -1;
          break;
        }
        iVar3 = BUF_MEM_grow_clean(str,len);
        if (iVar3 == 0) goto LAB_002ca4d0;
        pcVar10 = str->data;
LAB_002ca46c:
        pcVar10[-1] = '\n';
        lVar14 = (long)pcVar10 - (long)str->data;
        iVar3 = BIO_write(param_1,str->data,(int)lVar14);
        if (iVar3 != lVar14) goto LAB_002ca4d0;
        lVar12 = lVar12 + iVar3;
        lVar11 = lVar11 + 1;
      } while (iVar2 != lVar11);
    }
    BUF_MEM_free(str);
  }
  return lVar12;
code_r0x002ca450:
  pcVar9 = pcVar10;
LAB_002ca454:
  pcVar10 = pcVar9;
LAB_002ca458:
  *pcVar6 = '\t';
  sVar5 = sVar5 + 1;
  pcVar6 = pcVar10;
  if (sVar5 == sVar13) goto LAB_002ca46c;
  goto LAB_002ca3f8;
}

