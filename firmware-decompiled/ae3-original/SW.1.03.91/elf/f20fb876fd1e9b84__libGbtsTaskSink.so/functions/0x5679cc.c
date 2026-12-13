// 功能：功能未能确认；可见对 get_gatt_by_connId、gettimeofday 的调用。
// rea decompile_all
// name: gattWriteValue
// address: 0x5679cc
// body: available
// range: 0x5679cc-0x567d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
gattWriteValue(undefined8 param_1,uint param_2,undefined4 param_3,undefined8 param_4,
              undefined8 param_5,undefined4 param_6)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  long lVar14;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  iVar7 = get_gatt_by_connId();
  if (iVar7 == 0xff) {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
      return 0;
    }
    pcVar1 = local_240 + 0x40;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(pcVar1,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : gatt not found inst%s",local_240,"goc Stack","\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : gatt not found inst",local_240,"goc Stack");
    printf_file_limit_size(pcVar1);
    return 0;
  }
  lVar14 = (&gattDataInst)[iVar7];
  *(undefined1 *)(lVar14 + 0xae) = 1;
  *(undefined1 *)(lVar14 + 0xad) = 1;
  if (*(char *)(lVar14 + 0xc6) == '\0') {
    puVar12 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar2 = *(undefined4 *)(lVar14 + 0x20);
    uVar3 = *(undefined4 *)(lVar14 + 0x48);
    *puVar12 = (short)param_2;
    puVar12[1] = 0;
    puVar12[2] = (short)param_6;
    *(undefined8 *)(puVar12 + 4) = param_5;
    uVar8 = return_gatt_write_type(param_3);
    uVar9 = CsrBtGattWriteReq_struct(uVar2,uVar3,uVar8,1,puVar12);
    goto LAB_00567a50;
  }
  if (param_2 == 0) {
    plVar10 = (long *)CsrCmnListElementGetFirst(lVar14 + 0x58);
    if (plVar10 != (long *)0x0) {
      pcVar1 = local_240 + 0x40;
      param_2 = 0;
      do {
        lVar11 = CsrCmnListElementGetFirst(plVar10 + 5);
        if (lVar11 != 0) {
          uVar4 = *(ushort *)(lVar11 + 0x24);
          param_2 = (uint)uVar4;
          uVar5 = *(ushort *)(lVar11 + 0x14);
          cVar6 = ap_is_log_enable();
          if (cVar6 != '\0') {
            iVar7 = get_log_level();
            if (1 < iVar7) {
              local_240[0] = '\0';
              local_240[1] = '\0';
              local_240[2] = '\0';
              local_240[3] = '\0';
              local_240[4] = '\0';
              local_240[5] = '\0';
              local_240[6] = '\0';
              local_240[7] = '\0';
              local_240[8] = '\0';
              local_240[9] = '\0';
              local_240[10] = '\0';
              local_240[0xb] = '\0';
              local_240[0xc] = '\0';
              local_240[0xd] = '\0';
              local_240[0xe] = '\0';
              local_240[0xf] = '\0';
              local_240[0x10] = '\0';
              local_240[0x11] = '\0';
              local_240[0x12] = '\0';
              local_240[0x13] = '\0';
              local_240[0x14] = '\0';
              local_240[0x15] = '\0';
              local_240[0x16] = '\0';
              local_240[0x17] = '\0';
              local_240[0x18] = '\0';
              local_240[0x19] = '\0';
              local_240[0x1a] = '\0';
              local_240[0x1b] = '\0';
              local_240[0x1c] = '\0';
              local_240[0x1d] = '\0';
              local_240[0x1e] = '\0';
              local_240[0x1f] = '\0';
              local_240[0x20] = '\0';
              local_240[0x21] = '\0';
              local_240[0x22] = '\0';
              local_240[0x23] = '\0';
              local_240[0x24] = '\0';
              local_240[0x25] = '\0';
              local_240[0x26] = '\0';
              local_240[0x27] = '\0';
              local_240[0x28] = '\0';
              local_240[0x29] = '\0';
              local_240[0x2a] = '\0';
              local_240[0x2b] = '\0';
              local_240[0x2c] = '\0';
              local_240[0x2d] = '\0';
              local_240[0x2e] = '\0';
              local_240[0x2f] = '\0';
              local_240[0x30] = '\0';
              local_240[0x31] = '\0';
              local_240[0x32] = '\0';
              local_240[0x33] = '\0';
              local_240[0x34] = '\0';
              local_240[0x35] = '\0';
              local_240[0x36] = '\0';
              local_240[0x37] = '\0';
              local_240[0x38] = '\0';
              local_240[0x39] = '\0';
              local_240[0x3a] = '\0';
              local_240[0x3b] = '\0';
              local_240[0x3c] = '\0';
              local_240[0x3d] = '\0';
              local_240[0x3e] = '\0';
              local_240[0x3f] = '\0';
              memset(pcVar1,0,0x200);
              gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
              localtime_r(&tStack_288.tv_sec,&local_278);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                       local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000
                      );
              fprintf(_stdout,"[%s]: [I][%s] : chara uuid:%x,property:%x,attrHandle:%x%s",local_240,
                      "goc Stack",(uint)uVar5,0,(uint)uVar4,"\n");
              snprintf(pcVar1,0x200,"[%s]: [I][%s] : chara uuid:%x,property:%x,attrHandle:%x",
                       local_240,"goc Stack",(uint)uVar5,0,(uint)uVar4);
              printf_file_limit_size(pcVar1);
            }
          }
        }
        plVar10 = (long *)*plVar10;
      } while (plVar10 != (long *)0x0);
      goto LAB_00567a30;
    }
    uVar13 = 0;
  }
  else {
LAB_00567a30:
    uVar13 = (undefined2)param_2;
  }
  uVar9 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(lVar14 + 0x20),*(undefined4 *)(lVar14 + 0x48),uVar13,0,0,
                     param_6,param_5);
LAB_00567a50:
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar9);
  return 1;
}

