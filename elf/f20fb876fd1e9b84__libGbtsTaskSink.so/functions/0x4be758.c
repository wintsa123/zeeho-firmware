// 功能：功能未能确认；可见对 sdp_uint16_r、store_service_record_handle 的调用。
// rea decompile_all
// name: FUN_004be758
// address: 0x4be758
// body: available
// range: 0x4be758-0x4beae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4be968 to 0x4bc678 FUN_004bc678 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004be758(void)

{
  ushort *puVar1;
  ushort *puVar2;
  short *psVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  char cVar8;
  undefined2 uVar9;
  ushort uVar10;
  char *pcVar11;
  undefined8 uVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  
  lVar13 = sdscb;
  pcVar11 = *(char **)(sdscb + 0x20);
  cVar8 = *pcVar11;
  if (cVar8 == '\x04') {
    uVar9 = sdp_uint16_r(pcVar11 + 1,0);
    *(undefined2 *)(lVar13 + 0x3c) = uVar9;
    plVar4 = (long *)(sdscb + 0x20);
    *(undefined4 *)(sdscb + 0x5c) = 0xffffffff;
    store_service_record_handle(*plVar4 + 5);
    cVar8 = FUN_004bdfc4();
    if (cVar8 == '\0') {
      if (*(char *)(sdscb + 0x86) != '\0') goto LAB_004be930;
      free_attribute_list();
      FUN_004be6c8();
      FUN_004bc718();
      FUN_004bc6d4();
LAB_004bea18:
      *(undefined2 *)(sdscb + 0x58) = 0;
      FUN_004bc678();
      cVar8 = *(char *)(sdscb + 0x86);
    }
    else {
      cVar8 = *(char *)(sdscb + 0x86);
      lVar13 = sdscb;
joined_r0x004be9a8:
      if (cVar8 != '\0') goto LAB_004be930;
      uVar10 = DAT_007090e8;
      if (*(ushort *)(lVar13 + 0x1c) < DAT_007090e8) {
        uVar10 = *(ushort *)(lVar13 + 0x1c);
      }
      if ((ushort)(uVar10 - 10) < *(ushort *)(lVar13 + 0x58)) {
        *(ushort *)(lVar13 + 0x58) = uVar10 - 10;
      }
      *(undefined8 *)(lVar13 + 0x78) = *(undefined8 *)(lVar13 + 0x60);
      build_attr_srch_resp(1);
      FUN_004bc718();
      cVar8 = *(char *)(sdscb + 0x86);
    }
  }
  else if (cVar8 == '\x06') {
    uVar9 = sdp_uint16_r(pcVar11 + 1,0);
    *(undefined2 *)(lVar13 + 0x3c) = uVar9;
    lVar13 = *(long *)(sdscb + 0x20);
    uVar10 = FUN_004bc768(*(undefined1 *)(lVar13 + 5));
    uVar10 = (uVar10 & 0xff) + 5;
    FUN_004bdb30(lVar13 + (ulong)uVar10,uVar10);
    lVar13 = sdscb;
    uVar9 = sdp_uint16_r(*(undefined8 *)(sdscb + 0x20),*(ushort *)(sdscb + 0x28) - 3);
    *(undefined2 *)(lVar13 + 0x58) = uVar9;
    lVar13 = sdscb;
    uVar10 = *(ushort *)(sdscb + 0x28);
    psVar3 = (short *)(sdscb + 0x2a);
    lVar15 = *(long *)(sdscb + 0x20);
    *(undefined4 *)(sdscb + 0x5c) = 0xffffffff;
    *(ushort *)(lVar13 + 0x28) = (*psVar3 + 0xc) - uVar10;
    *(ulong *)(lVar13 + 0x20) = lVar15 + ((ulong)uVar10 - 0xc);
    puVar14 = *(undefined4 **)(lVar13 + 0x40);
    if (*(short *)(lVar13 + 0x48) == 0) {
      free_handle_list();
      lVar13 = sdscb;
      *(long *)(sdscb + 0x20) = lVar15;
    }
    else {
      bVar7 = false;
      uVar10 = 0;
      do {
        uVar10 = uVar10 + 1;
        cVar8 = FUN_004bdfc4(*puVar14);
        puVar14 = *(undefined4 **)(puVar14 + 2);
        if (cVar8 == '\x01') {
          bVar7 = true;
        }
      } while (uVar10 < *(ushort *)(sdscb + 0x48));
      free_handle_list();
      lVar13 = sdscb;
      *(long *)(sdscb + 0x20) = lVar15;
      if (bVar7) {
        cVar8 = *(char *)(lVar13 + 0x86);
        goto joined_r0x004be9a8;
      }
    }
    if (*(char *)(lVar13 + 0x86) == '\0') {
      free_handle_list();
      free_attribute_list();
      FUN_004be6c8();
      FUN_004bc718();
      FUN_004bc6d4();
      goto LAB_004bea18;
    }
    cVar8 = *(char *)(sdscb + 0x86);
  }
  else if (cVar8 == '\x02') {
    uVar9 = sdp_uint16_r(pcVar11 + 1,0);
    *(undefined2 *)(lVar13 + 0x3c) = uVar9;
    lVar13 = *(long *)(sdscb + 0x20);
    uVar10 = FUN_004bc768(*(undefined1 *)(lVar13 + 5));
    uVar10 = (uVar10 & 0xff) + 5;
    cVar8 = FUN_004bdb30(lVar13 + (ulong)uVar10,uVar10);
    lVar13 = sdscb;
    uVar10 = DAT_007090e8;
    if (cVar8 == '\0') {
      if (*(char *)(sdscb + 0x86) != '\0') goto LAB_004be930;
      free_handle_list();
      lVar13 = sdscb;
      *(undefined2 *)(sdscb + 0x38) = 10;
      uVar12 = CsrPmemAlloc(10);
      *(undefined8 *)(lVar13 + 0x30) = uVar12;
      SDS_create_pdu_header(3,5);
      *(undefined1 *)(*(long *)(sdscb + 0x30) + 5) = 0;
      *(undefined1 *)(*(long *)(sdscb + 0x30) + 6) = 0;
      *(undefined1 *)(*(long *)(sdscb + 0x30) + 7) = 0;
      lVar13 = sdscb;
      *(undefined1 *)(*(long *)(sdscb + 0x30) + 8) = 0;
      *(undefined1 *)(*(long *)(lVar13 + 0x30) + 9) = 0;
      FUN_004bc718();
      FUN_004bc6d4();
      goto LAB_004bea18;
    }
    if (*(char *)(sdscb + 0x86) != '\0') goto LAB_004be930;
    puVar1 = (ushort *)(sdscb + 0x1c);
    puVar2 = (ushort *)(sdscb + 0x58);
    *(undefined8 *)(sdscb + 0x50) = *(undefined8 *)(sdscb + 0x40);
    uVar6 = (*puVar2 & 0x3fff) << 2;
    uVar5 = (uint)uVar10;
    if ((uint)*puVar1 < (uint)uVar10) {
      uVar5 = (uint)*puVar1;
    }
    if ((uVar5 - 0xc & 0xffff) <= uVar6) {
      uVar6 = uVar5 - 0xc;
    }
    *(ushort *)(lVar13 + 0x58) = (ushort)(uVar6 >> 2) & 0x3fff;
    FUN_004be5a0();
    FUN_004bc718();
    cVar8 = *(char *)(sdscb + 0x86);
  }
  else {
    cVar8 = *(char *)(sdscb + 0x86);
  }
  if (cVar8 == '\0') {
    return;
  }
LAB_004be930:
  free_handle_list();
  free_attribute_list();
  FUN_004be23c(*(undefined2 *)(sdscb + 0x88));
  FUN_004bc718();
  FUN_004bc6d4();
  *(undefined2 *)(sdscb + 0x58) = 0;
  FUN_004bc678();
  return;
}

