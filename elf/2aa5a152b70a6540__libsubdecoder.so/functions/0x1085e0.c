// 功能：删除 region_display_list。
// rea decompile_all
// name: delete_region_display_list
// address: 0x1085e0
// body: available
// range: 0x1085e0-0x108703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void delete_region_display_list(dvb_sub_inf_t *dvbSubInf,dvb_sub_region_t *region)

{
  OMX_U32 OVar1;
  dvb_sub_object_t *__ptr;
  dvb_sub_object_display_t **ppdVar2;
  DVB_SUB_OBJECT_DISPLAY *pDVar3;
  dvb_sub_object_display_t *pdVar4;
  dvb_sub_object_t *pdVar5;
  dvb_sub_object_t **ppdVar6;
  DVB_SUB_OBJECT_DISPLAY *__ptr_00;
  
                    /* Unresolved local var: dvb_sub_object_t * object@[DW_OP_reg0(x0)]
                       Unresolved local var: dvb_sub_object_t * obj2@[???]
                       Unresolved local var: dvb_sub_object_t * * obj2_ptr@[???]
                       Unresolved local var: dvb_sub_object_display_t * display@[???]
                       Unresolved local var: dvb_sub_object_display_t * obj_disp@[???]
                       Unresolved local var: dvb_sub_object_display_t * * obj_disp_ptr@[???] */
  __ptr_00 = *(DVB_SUB_OBJECT_DISPLAY **)region;
joined_r0x001085fc:
  do {
    if (__ptr_00 == (DVB_SUB_OBJECT_DISPLAY *)0x0) {
      return;
    }
    __ptr = dvbSubInf->object;
                    /* Unresolved local var: dvb_sub_object_t * ptr@[???] */
    if (__ptr != (dvb_sub_object_t *)0x0) {
      OVar1 = __ptr->id;
      while (__ptr_00->objectId != OVar1) {
        __ptr = __ptr->next;
        if (__ptr == (DVB_SUB_OBJECT *)0x0) goto LAB_00108630;
        OVar1 = __ptr->id;
      }
      pDVar3 = __ptr->display_list;
      if ((pDVar3 == __ptr_00) || (pdVar4 = pDVar3, pDVar3 == (dvb_sub_object_display_t *)0x0)) {
        ppdVar2 = &__ptr->display_list;
      }
      else {
        while (pDVar3 = pdVar4->object_list_next,
              pDVar3 != __ptr_00 && pDVar3 != (DVB_SUB_OBJECT_DISPLAY *)0x0) {
          pdVar4 = pDVar3;
        }
        ppdVar2 = &pdVar4->object_list_next;
      }
      if ((pDVar3 != (DVB_SUB_OBJECT_DISPLAY *)0x0) &&
         (*ppdVar2 = pDVar3->object_list_next,
         __ptr->display_list == (dvb_sub_object_display_t *)0x0)) {
        pdVar5 = dvbSubInf->object;
        if (dvbSubInf->object == __ptr) {
          ppdVar6 = &dvbSubInf->object;
        }
        else {
          while (pdVar5->next != __ptr) {
            pdVar5 = pdVar5->next;
          }
          ppdVar6 = &pdVar5->next;
        }
        *ppdVar6 = __ptr->next;
        free(__ptr);
        *(DVB_SUB_OBJECT_DISPLAY **)region = __ptr_00->region_list_next;
        free(__ptr_00);
        __ptr_00 = *(DVB_SUB_OBJECT_DISPLAY **)region;
        goto joined_r0x001085fc;
      }
    }
LAB_00108630:
    *(DVB_SUB_OBJECT_DISPLAY **)region = __ptr_00->region_list_next;
    free(__ptr_00);
    __ptr_00 = *(DVB_SUB_OBJECT_DISPLAY **)region;
  } while( true );
}

