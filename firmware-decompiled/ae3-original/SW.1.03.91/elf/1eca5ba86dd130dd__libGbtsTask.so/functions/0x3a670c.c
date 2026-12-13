// 功能：功能未能确认；可见对 CsrBtAvrcpTgRejectAvcVendorSend、CsrBtAvrcpTgUtilMsgQueueAdd 的调用。
// rea decompile_all
// name: FUN_003a670c
// address: 0x3a670c
// body: available
// range: 0x3a670c-0x3a697f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a670c(long param_1,ushort param_2,long *param_3)

{
  uint uVar1;
  short sVar2;
  ulong uVar3;
  ulong uVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  undefined2 *puVar8;
  ushort uVar9;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  ulong local_8;
  
  if ((param_2 < 0x12) || (*(long *)(param_1 + 0xa0) == 0)) {
    CsrBtAvrcpTgRejectAvcVendorSend(param_1,*param_3,10,0);
    return;
  }
  bVar5 = *(byte *)(*param_3 + 0xd);
  if ((bVar5 < 0xe) &&
     ((*(uint *)(*(long *)(param_1 + 0xa0) + 0x18) >> ((ulong)(bVar5 - 1) & 0x3f) & 1) != 0)) {
    lVar6 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x17,0xffff8103,1000000,param_2,param_3);
    pbVar10 = *(byte **)(lVar6 + 0x20);
    bVar5 = pbVar10[0xd];
    if (bVar5 == 8) {
      lVar11 = *(long *)(*(long *)(param_1 + 0xa0) + 0x28);
      sVar2 = *(short *)(*(long *)(param_1 + 0xa0) + 0x22);
      if ((lVar11 == 0) || (sVar2 == 0)) {
        CsrBtAvrcpTgRejectAvcVendorSend(param_1,pbVar10,10,1);
        CsrCmnListElementRemove(*(long *)(lVar6 + 0x30) + 0xd8,lVar6);
      }
      else {
        bVar5 = CsrBtAvrcpTgLibPasAttribCount(sVar2,lVar11);
        lVar7 = CsrPmemAlloc();
        local_8 = local_8 & 0xffffffffffff0000;
        if (bVar5 != 0) {
          lVar12 = 0;
          uVar9 = 0;
          while( true ) {
            *(undefined1 *)(lVar7 + lVar12) = *(undefined1 *)(lVar11 + (ulong)uVar9);
            lVar12 = lVar12 + 1;
            CsrBtAvrcpTgLibPasAttribNext(sVar2,lVar11,&local_8);
            if ((uint)bVar5 < (uint)lVar12 || (uint)bVar5 == (uint)lVar12) break;
            uVar9 = (ushort)local_8;
          }
        }
        CsrBtAvrcpTgPasCurrentIndSend(lVar6,bVar5,lVar7);
      }
    }
    else if (bVar5 == 0xb) {
      uVar1 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x14);
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x400;
      local_8._0_4_ = (uVar1 & 0xff) << 8;
      uVar3 = local_8;
      local_8 = CONCAT71(local_8._1_7_,(char)(uVar1 >> 8));
      uVar4 = local_8;
      local_8._3_5_ = SUB85(uVar3,3);
      local_8._0_2_ = (ushort)uVar4;
      local_8._0_3_ = (uint3)(ushort)local_8;
      *(byte *)(param_1 + 0xbe) = *pbVar10 >> 4;
      CsrBtAvrcpTgRegisterNotificationRspSend(param_1,0xb,&local_8,0xf,0);
      CsrCmnListElementRemove(*(long *)(lVar6 + 0x30) + 0xd8,lVar6);
    }
    else {
      CsrBtAvrcpTgNotiIndSend
                (lVar6,bVar5,
                 (uint)pbVar10[0x10] << 8 | (uint)pbVar10[0xf] << 0x10 |
                 (uint)pbVar10[0x11] | (uint)pbVar10[0xe] << 0x18);
      if (*(char *)(*(long *)(lVar6 + 0x20) + 0xd) == '\n') {
        local_8 = 0;
        puVar8 = (undefined2 *)CsrPmemAlloc(0x14);
        lVar11 = *(long *)(lVar6 + 0x30);
        *puVar8 = 0x105;
        *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(lVar11 + 0x18);
        *(undefined1 *)((long)puVar8 + 3) = 10;
        *(undefined1 *)(puVar8 + 6) = 4;
        *(undefined4 *)(puVar8 + 8) = *(undefined4 *)(lVar6 + 0x18);
        *(ulong *)(puVar8 + 2) = local_8;
        CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar8);
      }
    }
  }
  else {
    CsrBtAvrcpTgRejectAvcVendorSend(param_1,*param_3,10,1);
  }
  return;
}

