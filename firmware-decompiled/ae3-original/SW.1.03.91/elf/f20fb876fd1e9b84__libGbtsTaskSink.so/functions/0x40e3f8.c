// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtCmSdcServiceSearchCfmHandler
// address: 0x40e3f8
// body: available
// range: 0x40e3f8-0x40e7df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtCmSdcServiceSearchCfmHandler(long *param_1)

{
  uint uVar1;
  char *param0;
  ushort uVar2;
  undefined2 uVar3;
  long lVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar11 = *param_1;
  if (param_1[0x2e] == 0) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      fprintf(_stdout,"[%s]: [I][%s] : %s sdcSearchList is null%s",local_240,"goc Stack",
              "CsrBtCmSdcServiceSearchCfmHandler","\n");
      snprintf(param0,0x200,"[%s]: [I][%s] : %s sdcSearchList is null",local_240,"goc Stack",
               "CsrBtCmSdcServiceSearchCfmHandler");
      printf_file_limit_size(param0);
    }
  }
  else if ((*(char *)((long)param_1 + 0x192) == '\0') && (*(int *)((long)param_1 + 0x18c) == 0x29))
  {
    uVar2 = *(ushort *)(lVar11 + 0x20);
    *(ushort *)((long)param_1 + 0x1ec) = uVar2;
    *(undefined2 *)((long)param_1 + 0x1ee) = 8;
    if (uVar2 < 0x1808) {
      if (uVar2 < 0x1805) {
        if (uVar2 != 0) goto LAB_0040e620;
        lVar12 = param_1[0x2f];
        uVar2 = *(ushort *)(param_1 + 0x30);
        if (uVar2 < *(ushort *)(lVar12 + 0x38)) {
          lVar15 = *(long *)(lVar12 + 0x30);
          uVar7 = CsrPmemAlloc(0x20);
          *(undefined8 *)(lVar15 + (ulong)uVar2 * 8) = uVar7;
          puVar13 = *(undefined8 **)
                     (*(long *)(lVar12 + 0x30) + (ulong)*(ushort *)(param_1 + 0x30) * 8);
          uVar7 = CsrPmemAlloc((ulong)*(ushort *)(lVar11 + 0x10) << 2);
          uVar2 = *(ushort *)(param_1 + 0x30);
          lVar15 = *(long *)(lVar12 + 0x30);
          *puVar13 = uVar7;
          lVar14 = *(long *)(lVar15 + (ulong)uVar2 * 8);
          uVar7 = CsrPmemAlloc(*(undefined2 *)(lVar11 + 0x10));
          uVar2 = *(ushort *)(param_1 + 0x30);
          lVar15 = *(long *)(lVar12 + 0x30);
          *(undefined8 *)(lVar14 + 8) = uVar7;
          lVar14 = *(long *)(lVar15 + (ulong)uVar2 * 8);
          uVar7 = CsrPmemAlloc(*(undefined2 *)(lVar11 + 0x10));
          lVar15 = *(long *)(lVar12 + 0x30);
          uVar10 = (ulong)*(ushort *)(param_1 + 0x30);
          uVar3 = *(undefined2 *)(lVar11 + 0x10);
          *(undefined8 *)(lVar14 + 0x10) = uVar7;
          *(undefined2 *)(*(long *)(lVar15 + uVar10 * 8) + 0x18) = uVar3;
          uVar2 = 0;
          if (*(short *)(lVar11 + 0x10) != 0) {
            uVar8 = 0;
            while( true ) {
              lVar4 = (uVar8 & 0x3fffffff) * 4;
              lVar14 = *(long *)(lVar11 + 0x18) + lVar4;
              lVar9 = *(long *)(lVar15 + (ulong)*(ushort *)(param_1 + 0x30) * 8);
              *(uint *)(**(long **)(lVar15 + uVar10 * 8) + uVar8 * 4) =
                   (uint)*(byte *)(lVar14 + 3) |
                   (uint)*(byte *)(*(long *)(lVar11 + 0x18) + lVar4) << 0x18 |
                   (uint)*(byte *)(lVar14 + 2) << 8 | (uint)*(byte *)(lVar14 + 1) << 0x10;
              uVar1 = (int)uVar8 + 1;
              *(undefined1 *)(*(long *)(lVar9 + 0x10) + uVar8) = *(undefined1 *)(lVar12 + 0x3e);
              *(undefined1 *)
               (*(long *)(*(long *)(*(long *)(lVar12 + 0x30) +
                                   (ulong)*(ushort *)(param_1 + 0x30) * 8) + 8) + uVar8) = 0xff;
              uVar2 = *(ushort *)(lVar11 + 0x10);
              if (uVar2 <= uVar1) break;
              lVar15 = *(long *)(lVar12 + 0x30);
              uVar10 = (ulong)*(ushort *)(param_1 + 0x30);
              uVar8 = (ulong)uVar1;
            }
          }
          if (*(long *)(lVar12 + 0x20) == 0) {
            if (*(char *)(lVar12 + 0x3e) == '\0') {
              lVar15 = *(long *)(lVar12 + 0x30);
              *(undefined2 *)((long)param_1 + 0x182) = 0;
              *(undefined2 *)((long)param_1 + 0x184) = 1;
              FUN_0040d1b4(*(undefined8 *)(lVar12 + 4),1,
                           *(undefined4 *)
                            **(undefined8 **)(lVar15 + (ulong)*(ushort *)(param_1 + 0x30) * 8));
            }
            else {
              FUN_0040d234(param_1,lVar12);
              *(short *)(param_1 + 0x30) = (short)param_1[0x30] + 1;
              FUN_0040d598(param_1,lVar12);
            }
          }
          else {
            FUN_0040d3dc(param_1 + 0x2f,
                         **(undefined8 **)
                           (*(long *)(lVar12 + 0x30) + (ulong)*(ushort *)(param_1 + 0x30) * 8),uVar2
                         ,0,0xc);
            *(undefined4 *)((long)param_1 + 0x18c) = 0x2a;
            *(short *)(param_1 + 0x30) = (short)param_1[0x30] + 1;
          }
          goto LAB_0040e5f4;
        }
        goto LAB_0040e5e4;
      }
    }
    else if (uVar2 != 0x180d) {
LAB_0040e620:
      if (*(long *)(param_1[0x2f] + 0x20) == 0) {
        FUN_0040d598(param_1);
      }
      else {
        FUN_0040d3dc(param_1 + 0x2f,0,0,uVar2,8);
        sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
      }
      goto LAB_0040e5f4;
    }
    if (*(long *)(param_1[0x2f] + 0x20) != 0) {
      FUN_0040d3dc(param_1 + 0x2f,0,0,uVar2,8);
    }
  }
LAB_0040e5e4:
  sdc_close_search_req(CSR_BT_CM_IFACEQUEUE);
LAB_0040e5f4:
  CsrPmemFree(*(undefined8 *)(lVar11 + 0x18));
  CsrPmemFree(*(undefined8 *)(lVar11 + 0x28));
  return;
}

