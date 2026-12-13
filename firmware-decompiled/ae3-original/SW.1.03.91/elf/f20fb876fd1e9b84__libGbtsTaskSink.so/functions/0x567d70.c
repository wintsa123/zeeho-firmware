// 功能：功能未能确认；可见对 get_gatt_by_gattId、gettimeofday 的调用。
// rea decompile_all
// name: gattWriteValueEx
// address: 0x567d70
// body: available
// range: 0x567d70-0x567ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
gattWriteValueEx(undefined8 param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
                undefined4 param_6)

{
  char *param0;
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  long lVar11;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  iVar4 = get_gatt_by_gattId();
  if (iVar4 == 0xff) {
    cVar3 = ap_is_log_enable();
    if ((cVar3 != '\0') && (iVar4 = get_log_level(), 0 < iVar4)) {
      param0 = local_240 + 0x40;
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
      memset(param0,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : gatt not found inst%s",local_240,"goc Stack","\n");
      snprintf(param0,0x200,"[%s]: [E][%s] : gatt not found inst",local_240,"goc Stack");
      printf_file_limit_size(param0);
    }
    return 0;
  }
  lVar11 = (&gattDataInst)[iVar4];
  *(undefined1 *)(lVar11 + 0xae) = 1;
  *(undefined1 *)(lVar11 + 0xad) = 1;
  if (*(char *)(lVar11 + 0xc6) == '\0') {
    puVar9 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar1 = *(undefined4 *)(lVar11 + 0x20);
    uVar2 = *(undefined4 *)(lVar11 + 0x48);
    *puVar9 = (short)param_2;
    puVar9[1] = 0;
    puVar9[2] = (short)param_6;
    *(undefined8 *)(puVar9 + 4) = param_5;
    uVar5 = return_gatt_write_type(param_3);
    uVar6 = CsrBtGattWriteReq_struct(uVar1,uVar2,uVar5,1,puVar9);
    goto LAB_00567df4;
  }
  if (param_3 == 2) {
    __kfifo_in(lVar11 + 0xd8,param_5,param_6);
    return 1;
  }
  if (param_2 == 0) {
    plVar7 = (long *)CsrCmnListElementGetFirst(lVar11 + 0x58);
    param_2 = 0;
    if (plVar7 != (long *)0x0) {
      do {
        lVar8 = CsrCmnListElementGetFirst(plVar7 + 5);
        if (lVar8 != 0) {
          param_2 = (uint)*(ushort *)(lVar8 + 0x24);
        }
        plVar7 = (long *)*plVar7;
      } while (plVar7 != (long *)0x0);
      goto LAB_00567dd4;
    }
    uVar10 = 0;
  }
  else {
LAB_00567dd4:
    uVar10 = (undefined2)param_2;
  }
  uVar6 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(lVar11 + 0x20),*(undefined4 *)(lVar11 + 0x48),uVar10,0,0,
                     param_6,param_5);
LAB_00567df4:
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar6);
  return 1;
}

