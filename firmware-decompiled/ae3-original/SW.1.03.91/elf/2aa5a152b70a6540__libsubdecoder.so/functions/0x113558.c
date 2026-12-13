// 功能：功能未能确认；可见对 getNext32Bits、ittxt_get_dispPos 的调用。
// rea decompile_all
// name: ittxt_get_disp_control_inf
// address: 0x113558
// body: available
// range: 0x113558-0x113687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4990d60e6fc0ed327e92b142a14bf29ee1cbdf1add909ac6d502041e1eac9e48
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


OMX_S8 ittxt_get_disp_control_inf
                 (sub_internal_inf *subInternalInf,OMX_U8 *curPtr,OMX_U32 decDataLen)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  OMX_U8 OVar5;
  OMX_U16 OVar6;
  OMX_U32 OVar7;
  OMX_U32 *pOVar8;
  
                    /* Unresolved local var: ttxt_sub_inf_t * ittxtSubInf@[???] */
  pOVar8 = malloc(100);
  subInternalInf->subAnciDecInf = pOVar8;
  if (pOVar8 != (OMX_U32 *)0x0) {
    if (decDataLen < 0x1e) {
      *(undefined1 *)(pOVar8 + 0x18) = 0;
    }
    else {
      *(undefined1 *)(pOVar8 + 0x18) = 1;
    }
    OVar7 = getNext32Bits(curPtr);
    *pOVar8 = OVar7;
    OVar7 = ittxt_get_dispPos(curPtr + 4);
    pOVar8[1] = OVar7;
    pOVar8[2] = (uint)curPtr[6] << 0x10 | (uint)curPtr[9] << 0x18 | (uint)curPtr[8] |
                (uint)curPtr[7] << 8;
    OVar6 = getNext16Bits(curPtr + 10);
    *(OMX_U16 *)(pOVar8 + 3) = OVar6;
    OVar6 = getNext16Bits(curPtr + 0xc);
    *(OMX_U16 *)((long)pOVar8 + 0xe) = OVar6;
    OVar6 = getNext16Bits(curPtr + 0xe);
    *(OMX_U16 *)(pOVar8 + 4) = OVar6;
    OVar6 = getNext16Bits(curPtr + 0x10);
    pOVar8[0x15] = 0;
    bVar1 = curPtr[0x18];
    *(OMX_U16 *)((long)pOVar8 + 0x12) = OVar6;
    if ((bVar1 & 1) != 0) {
      pOVar8[0x15] = 1;
    }
    if ((bVar1 >> 1 & 1) != 0) {
      pOVar8[0x15] = pOVar8[0x15] | 2;
    }
    if ((bVar1 >> 2 & 1) != 0) {
      pOVar8[0x15] = pOVar8[0x15] | 4;
    }
    bVar1 = curPtr[0x1a];
    bVar2 = curPtr[0x1d];
    bVar3 = curPtr[0x1c];
    bVar4 = curPtr[0x1b];
    OVar5 = curPtr[0x19];
    *(OMX_U8 *)(pOVar8 + 0x16) = OVar5;
    pOVar8[0x17] = (uint)bVar1 << 0x10 | (uint)bVar2 << 0x18 | (uint)bVar3 | (uint)bVar4 << 8;
    if (OVar5 == '\0') {
      *(undefined1 *)(pOVar8 + 0x18) = 0;
    }
  }
  return '\0';
}

