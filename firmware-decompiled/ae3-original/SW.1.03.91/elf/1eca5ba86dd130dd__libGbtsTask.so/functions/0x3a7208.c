// 功能：功能未能确认；可见对 CsrBtAvrcpUtilDataCheckBrowsing、CsrBtAvrcpTgGeneralRejectBrowsingSend 的调用。
// rea decompile_all
// name: CsrBtAvrcpTgRxBrowsingHandler
// address: 0x3a7208
// body: available
// range: 0x3a7208-0x3a779b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpTgRxBrowsingHandler(long param_1,ushort param_2,long *param_3)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  void *__s;
  undefined8 uVar8;
  byte *pbVar9;
  long lVar10;
  long *plVar11;
  ushort uVar12;
  byte *pbVar13;
  uint uVar14;
  long lVar15;
  ulong __n;
  undefined8 local_8;
  
  cVar4 = CsrBtAvrcpUtilDataCheckBrowsing(param_2,*param_3);
  pbVar9 = (byte *)*param_3;
  if (cVar4 == '\0') {
    CsrBtAvrcpTgGeneralRejectBrowsingSend(param_1,*pbVar9 >> 4,0);
    return;
  }
  switch(pbVar9[3]) {
  case 0x70:
    if (param_2 < 8) {
LAB_003a72d0:
      CsrBtAvrcpTgNormalRejectBrowsingSend(param_1,pbVar9,1);
      return;
    }
    lVar15 = CsrCmnListSearchOffsetUint32
                       (*(long *)(param_1 + 0x1e8) + 0x68,0x14,CONCAT11(pbVar9[6],pbVar9[7]));
    if (lVar15 == 0) {
      CsrBtAvrcpTgNormalRejectBrowsingSend(param_1,*param_3,0x11);
    }
    else {
      uVar8 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x111,1000000,param_2,param_3);
      CsrBtAvrcpTgSetBrowsedPlayerIndSend(uVar8,lVar15);
    }
    break;
  case 0x71:
    uVar12 = pbVar9[0xf] + 0x11;
    if (0xfd < (pbVar9[0xf] - 1 & 0xff)) {
      uVar12 = 0x10;
    }
    if ((param_2 < uVar12) || (*(long *)(param_1 + 0x98) == 0)) goto LAB_003a72d0;
    uVar5 = (uint)pbVar9[0xd] << 8 | (uint)pbVar9[0xc] << 0x10 |
            (uint)pbVar9[0xe] | (uint)pbVar9[0xb] << 0x18;
    uVar3 = (uint)pbVar9[9] << 8 | (uint)pbVar9[8] << 0x10 |
            (uint)pbVar9[10] | (uint)pbVar9[7] << 0x18;
    lVar15 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x10d,1000000,param_2,param_3);
    lVar7 = *(long *)(lVar15 + 0x20);
    bVar2 = *(byte *)(lVar7 + 6);
    if (bVar2 == 0) {
      if (uVar3 <= uVar5) {
        plVar11 = *(long **)(*(long *)(param_1 + 0x1e8) + 0x68);
        if (uVar3 != 0) {
          uVar6 = 0;
          do {
            if (plVar11 != (long *)0x0) {
              plVar11 = (long *)*plVar11;
            }
            uVar6 = uVar6 + 1 & 0xffff;
          } while (uVar6 < uVar3);
        }
        iVar1 = *(int *)(*(long *)(param_1 + 0x1e8) + 0x78);
        uVar5 = (uVar5 + 1) - uVar3;
        *(long **)(param_1 + 200) = plVar11;
        uVar3 = iVar1 - uVar3;
        *(uint *)(param_1 + 0xd0) = uVar5;
        if (uVar3 < uVar5) {
          *(uint *)(param_1 + 0xd0) = uVar3;
        }
        if (plVar11 != (long *)0x0) {
          CsrBtAvrcpTgGetPlayStatusIndSend(lVar15,plVar11);
          return;
        }
      }
    }
    else if ((uVar3 <= uVar5) && (bVar2 < 4)) {
      cVar4 = *(char *)(lVar7 + 0xf);
      if (cVar4 == '\0') {
        uVar6 = 0xff;
      }
      else {
        if (cVar4 == -1) {
          uVar14 = 0xffffffff;
          goto LAB_003a7568;
        }
        uVar6 = 0;
        pbVar9 = (byte *)(lVar7 + 0x13);
        do {
          pbVar13 = pbVar9 + 4;
          uVar6 = uVar6 | (uint)(1L << ((ulong)(*pbVar9 - 1) & 0x3f));
          pbVar9 = pbVar13;
        } while (pbVar13 != (byte *)(lVar7 + (ulong)(byte)(cVar4 - 1) * 4 + 0x17));
        uVar14 = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_003a7568;
      }
      uVar14 = uVar6 & 0xffffff7f;
      if (*(char *)(param_1 + 0x132) == '\x02') {
        uVar14 = uVar6;
      }
LAB_003a7568:
      CsrBtAvrcpTgGetFolderItemsIndSend
                (lVar15,bVar2,uVar3,uVar5,uVar14,*(ushort *)(param_1 + 0x5c) - 6);
      return;
    }
    CsrBtAvrcpTgNormalRejectBrowsingSend(param_1,lVar7,0xb);
    CsrCmnListElementRemove(*(long *)(lVar15 + 0x30) + 0xd8,lVar15);
    break;
  case 0x72:
    if ((param_2 < 0x11) || (*(long *)(param_1 + 0x98) == 0)) goto LAB_003a72d0;
    lVar15 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x108,1000000,param_2,param_3);
    CsrBtAvrcpTgChangePathIndSend
              (lVar15,*(undefined1 *)(*(long *)(lVar15 + 0x20) + 8),*(long *)(lVar15 + 0x20) + 9);
    break;
  case 0x73:
    if ((param_2 < 0x12) || (lVar15 = *(long *)(param_1 + 0x98), lVar15 == 0)) goto LAB_003a72d0;
    bVar2 = pbVar9[6];
    if (pbVar9[0x11] == 0) {
      uVar5 = 0xff;
      if (*(char *)(param_1 + 0x132) != '\x02') {
        uVar5 = 0x7f;
      }
    }
    else {
      pbVar13 = pbVar9 + 0x15;
      uVar5 = 0;
      do {
        uVar3 = ((uint)pbVar13[-1] << 8 | (uint)pbVar13[-2] << 0x10 |
                (uint)*pbVar13 | (uint)pbVar13[-3] << 0x18) - 1;
        if (uVar3 < 8) {
          uVar5 = uVar5 | (uint)(1L << ((ulong)uVar3 & 0x3f));
        }
        pbVar13 = pbVar13 + 4;
      } while (pbVar13 != pbVar9 + (ulong)(byte)(pbVar9[0x11] - 1) * 4 + 0x19);
      if (*(char *)(param_1 + 0x132) == '\x02') {
        if (0xfe < uVar5 - 1) goto LAB_003a72d0;
      }
      else {
        uVar5 = uVar5 & 0xffffff7f;
        if (0xfe < uVar5 - 1) {
          uVar8 = CsrPmemAlloc(8);
          CsrBtAvrcpTgGetItemAttributesRspSend(param_1,*(byte *)*param_3 >> 4,8,uVar8,0);
          return;
        }
      }
    }
    lVar7 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x10e,1000000,param_2,param_3);
    lVar10 = *(long *)(lVar7 + 0x20);
    local_8 = *(undefined8 *)(lVar10 + 7);
    CsrBtAvrcpTgGetAttributesIndSend
              (lVar7,lVar15,uVar5,*(ushort *)(param_1 + 0x5c) - 6,bVar2,&local_8,
               CONCAT11(*(undefined1 *)(lVar10 + 0xf),*(undefined1 *)(lVar10 + 0x10)));
    break;
  default:
    CsrBtAvrcpTgGeneralRejectBrowsingSend(param_1,*pbVar9 >> 4,0);
    return;
  case 0x75:
    if ((param_2 < 7) || (*(long *)(param_1 + 0x98) == 0)) goto LAB_003a72d0;
    bVar2 = pbVar9[6];
    if (bVar2 == 0) {
      CsrBtAvrcpTgGetTotalNumberOfItemsRspSend
                (param_1,*pbVar9 >> 4,*(undefined4 *)(*(long *)(param_1 + 0x1e8) + 0x78),
                 *(undefined2 *)(*(long *)(param_1 + 0x1e8) + 0x98));
    }
    else if (bVar2 < 4) {
      uVar8 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x113,1000000,param_2,param_3);
      CsrBtAvrcpTgGetTotalNumberOfItemsIndSend(uVar8,bVar2);
    }
    else {
      CsrBtAvrcpTgNormalRejectBrowsingSend(param_1,pbVar9,10);
    }
    break;
  case 0x80:
    if ((uint)param_2 <= CONCAT11(pbVar9[8],pbVar9[9]) + 9) goto LAB_003a72d0;
    uVar5 = CONCAT11(pbVar9[8],pbVar9[9]) + 1;
    __n = (ulong)(ushort)uVar5;
    __s = (void *)CsrPmemAlloc(__n);
    memset(__s,0,__n);
    memcpy(__s,(void *)(*param_3 + 10),(long)(int)((uVar5 & 0xffff) - 1));
    uVar8 = CsrBtAvrcpTgUtilMsgQueueAdd(param_1,0x1b,0x107,20000000,param_2,param_3);
    CsrBtAvrcpTgSearchIndSend(uVar8,__s);
  }
  return;
}

