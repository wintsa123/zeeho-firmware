// 功能：功能未能确认；可见对 sub_internal_init_disp_parameters、sub_internal_set_bitmap_format 的调用。
// rea decompile_all
// name: sub_internal_malloc_memory
// address: 0x104b3c
// body: available
// range: 0x104b3c-0x104d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x104c00 to 0x103550 sub_internal_init_disp_parameters (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x104c7c to 0x103550 sub_internal_init_disp_parameters (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sub_internal_malloc_memory
               (sub_internal_inf *subInternalInf,OMX_S32 SubType,OMX_S32 dataEncodingType)

{
  uint uVar1;
  char **ppcVar2;
  undefined1 *puVar3;
  OMX_U32 OVar4;
  OMX_U8 *__s;
  char *pcVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  undefined1 *puVar9;
  int iVar10;
  sub_dispbuf_manager_t *psVar11;
  char **ppcVar12;
  sub_dispbuf_manager_t *psVar13;
  ulong uVar14;
  
                    /* Unresolved local var: OMX_U32 subDataSize@[???]
                       Unresolved local var: OMX_U32 i@[???] */
  subInternalInf->subType = SubType;
  if (SubType - 0x200U < 3) {
    psVar13 = subInternalInf->subDispManager;
    uVar14 = 0;
    do {
      pcVar5 = malloc(0x100);
      psVar11 = subInternalInf->subDispManager;
      uVar1 = (int)uVar14 + 1;
      psVar13->subItemInf[uVar14].pText = pcVar5;
      memset(psVar11->subItemInf[uVar14].pText,0,0x100);
      psVar13 = subInternalInf->subDispManager;
      psVar13->subItemInf[uVar14].pBitmapData = (char *)0x0;
      uVar14 = (ulong)uVar1;
    } while (uVar1 != 6);
    sub_internal_init_disp_parameters(subInternalInf,SubType,dataEncodingType);
    return;
  }
  sub_internal_set_bitmap_format(subInternalInf,'\x01');
  __s = malloc(0x80000);
  subInternalInf->midSubDataBuf = __s;
  memset(__s,0,0x80000);
  if (SubType - 0x100U < 2) {
                    /* Unresolved local var: dvd_sub_inf_t * dvdSubInf@[???] */
    puVar6 = malloc(0x14);
    subInternalInf->subAnciDecInf = puVar6;
    OVar4 = subInternalInf->frameHeight;
    *puVar6 = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 2) = 0;
    if ((OVar4 == 0x120) || (OVar4 == 0x240)) {
      *(undefined1 *)(puVar6 + 1) = 1;
    }
  }
  else if (SubType == 0x102) {
                    /* Unresolved local var: pgs_sub_inf_t * pgsSubInf@[???] */
    pvVar7 = malloc(0x20d40);
    subInternalInf->subAnciDecInf = pvVar7;
    memset(pvVar7,0,0x20d40);
    iVar10 = 0;
    puVar9 = (undefined1 *)((long)pvVar7 + 0x2083c);
    do {
      *puVar9 = (char)iVar10;
      iVar10 = iVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar10 != 0x100);
    puVar9 = (undefined1 *)((long)pvVar7 + 0x2043c);
    do {
      *puVar9 = 0;
      puVar3 = puVar9 + 1;
      puVar9[0x500] = 0xff;
      puVar9 = puVar3;
    } while ((undefined1 *)((long)pvVar7 + 0x2083c) != puVar3);
  }
  else if (SubType == 0x103) {
    puVar6 = malloc(0x5c);
    subInternalInf->subAnciDecInf = puVar6;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    puVar6[8] = 0;
    puVar6[9] = 0;
    puVar6[10] = 0;
    *(undefined4 *)(puVar6 + 0xb) = 0;
  }
  else if (SubType == 0x104) {
                    /* Unresolved local var: dvb_sub_inf_t * dvbSubInf@[???] */
    pvVar7 = malloc(0x958);
    subInternalInf->subAnciDecInf = pvVar7;
    memset(pvVar7,0,0x958);
    lVar8 = 0;
    do {
      *(char *)((long)pvVar7 + lVar8 + 0x408) = (char)lVar8;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 0x100);
    puVar9 = (undefined1 *)((long)pvVar7 + 8);
    do {
      *puVar9 = 0;
      puVar3 = puVar9 + 1;
      puVar9[0x500] = 0xff;
      puVar9 = puVar3;
    } while (puVar3 != (undefined1 *)((long)pvVar7 + 0x408));
  }
  psVar13 = subInternalInf->subDispManager;
  ppcVar12 = &psVar13->subItemInf[0].pBitmapData;
  do {
    ppcVar2 = ppcVar12 + 0x19;
    pcVar5 = malloc(0x100000);
    *ppcVar12 = pcVar5;
    memset(pcVar5,0,0x100000);
    ppcVar12[-2] = (char *)0x0;
    ppcVar12 = ppcVar2;
  } while (ppcVar2 != (char **)(psVar13[1].subItemInf[0].strFontName + 0x20));
  sub_internal_init_disp_parameters(subInternalInf,SubType,dataEncodingType);
  return;
}

