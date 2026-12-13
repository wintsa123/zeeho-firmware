// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtAvrcpMessagePut 的调用。
// rea decompile_all
// name: CsrBtAvrcpCtNotiIndSend
// address: 0x399f88
// body: available
// range: 0x399f88-0x39a5db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvrcpCtNotiIndSend(long param_1,ushort param_2,byte *param_3,char param_4)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined2 uVar11;
  ulong uVar12;
  char *pcVar13;
  char *pcVar14;
  undefined1 uVar15;
  undefined2 uVar16;
  undefined8 local_8;
  
  switch(param_3[0xd]) {
  case 1:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == '\0' || (*(byte *)(param_1 + 0x160) != bVar1)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 0x822b;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      *(byte *)((long)puVar5 + 3) = bVar1;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(byte *)(param_1 + 0x160) = bVar1;
    }
    break;
  case 2:
    if (param_2 == 0x16) {
      CsrBtCopyBackwards(&local_8,param_3 + 0xe,8);
      if ((param_4 == '\0') || (iVar3 = memcmp((void *)(param_1 + 0x161),&local_8,8), iVar3 != 0)) {
        uVar15 = *(undefined1 *)(param_1 + 0x18);
        uVar16 = **(undefined2 **)(param_1 + 0x1e8);
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar5 = 0x8228;
        *(undefined1 *)(puVar5 + 1) = uVar15;
        *(undefined8 *)((long)puVar5 + 3) = local_8;
        CsrBtAvrcpMessagePut(uVar16,puVar5);
        *(undefined8 *)(param_1 + 0x161) = local_8;
      }
    }
    break;
  case 3:
    if (param_2 != 0xe) {
      return;
    }
    if (param_4 != '\0') {
      return;
    }
    uVar15 = *(undefined1 *)(param_1 + 0x18);
    uVar16 = **(undefined2 **)(param_1 + 0x1e8);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = 0x8229;
    goto LAB_0039a428;
  case 4:
    if (param_2 != 0xe) {
      return;
    }
    if (param_4 != '\0') {
      return;
    }
    uVar15 = *(undefined1 *)(param_1 + 0x18);
    uVar16 = **(undefined2 **)(param_1 + 0x1e8);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = 0x822a;
    goto LAB_0039a428;
  case 5:
    if ((param_2 == 0x12) &&
       ((uVar4 = (uint)param_3[0x10] << 8 | (uint)param_3[0xf] << 0x10 |
                 (uint)param_3[0x11] | (uint)param_3[0xe] << 0x18, param_4 == '\0' ||
        (*(uint *)(param_1 + 0x16c) != uVar4)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(8);
      *puVar5 = 0x8226;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      *(uint *)(puVar5 + 2) = uVar4;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(uint *)(param_1 + 0x16c) = uVar4;
    }
    break;
  case 6:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == '\0' || (*(byte *)(param_1 + 0x170) != bVar1)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 0x8225;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      *(byte *)((long)puVar5 + 3) = bVar1;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(byte *)(param_1 + 0x170) = bVar1;
    }
    break;
  case 7:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == '\0' || (*(byte *)(param_1 + 0x171) != bVar1)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 0x8227;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      *(byte *)((long)puVar5 + 3) = bVar1;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(byte *)(param_1 + 0x171) = bVar1;
    }
    break;
  case 8:
    if (0x10 < param_2) {
      bVar1 = param_3[0xe];
      sVar2 = (ushort)bVar1 * 2;
      if (param_2 == (ushort)(sVar2 + 0xfU)) {
        lVar6 = CsrPmemAlloc(sVar2);
        if (bVar1 != 0) {
          uVar4 = 0x10;
          pbVar9 = (byte *)(lVar6 + 1);
          do {
            pbVar9[-1] = param_3[uVar4 - 1];
            uVar12 = (ulong)uVar4;
            uVar4 = uVar4 + 2;
            pbVar10 = pbVar9 + 2;
            *pbVar9 = param_3[uVar12];
            pbVar9 = pbVar10;
          } while (pbVar10 != (byte *)(lVar6 + (ulong)(bVar1 - 1) * 2 + 3));
        }
        if ((param_4 == '\0') || ((uint)*(byte *)(param_1 + 0x172) != (uint)bVar1)) {
LAB_0039a3a8:
          uVar15 = *(undefined1 *)(param_1 + 0x18);
          uVar16 = **(undefined2 **)(param_1 + 0x1e8);
          puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
          *(undefined1 *)(puVar5 + 1) = uVar15;
          *puVar5 = 0x8222;
          *(byte *)((long)puVar5 + 3) = bVar1;
          *(long *)(puVar5 + 4) = lVar6;
          CsrBtAvrcpMessagePut(uVar16,puVar5);
          CsrPmemFree(*(undefined8 *)(param_1 + 0x178));
          *(byte *)(param_1 + 0x172) = bVar1;
          uVar7 = CsrMemDup(lVar6,bVar1);
          *(undefined8 *)(param_1 + 0x178) = uVar7;
        }
        else {
          pcVar14 = *(char **)(param_1 + 0x178);
          if (bVar1 != 0) {
            uVar12 = (ulong)(bVar1 - 1);
            pcVar13 = (char *)(lVar6 + 1);
            do {
              pcVar8 = pcVar14;
              if (*pcVar14 != pcVar13[-1]) {
                do {
                  pcVar8 = pcVar8 + 2;
                  if (pcVar8 == pcVar14 + (uVar12 + 1) * 2) goto LAB_0039a3a8;
                } while (*pcVar8 != pcVar13[-1]);
              }
              if (*pcVar13 != pcVar8[1]) goto LAB_0039a3a8;
              pcVar13 = pcVar13 + 2;
            } while (pcVar13 != (char *)(lVar6 + uVar12 * 2 + 3));
          }
          CsrPmemFree(lVar6);
        }
      }
    }
    break;
  case 9:
    if (param_2 != 0xe) {
      return;
    }
    if (param_4 != '\0') {
      return;
    }
    uVar15 = *(undefined1 *)(param_1 + 0x18);
    uVar16 = **(undefined2 **)(param_1 + 0x1e8);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = 0x822d;
    goto LAB_0039a428;
  case 10:
    if (param_2 != 0xe) {
      return;
    }
    if (param_4 != '\0') {
      return;
    }
    uVar15 = *(undefined1 *)(param_1 + 0x18);
    uVar16 = **(undefined2 **)(param_1 + 0x1e8);
    puVar5 = (undefined2 *)CsrPmemAlloc(4);
    uVar11 = 0x822c;
LAB_0039a428:
    *puVar5 = uVar11;
    *(undefined1 *)(puVar5 + 1) = uVar15;
    CsrBtAvrcpMessagePut(uVar16,puVar5);
    break;
  case 0xb:
    if (0xe < param_2) {
      uVar4 = (uint)CONCAT11(param_3[0xe],param_3[0xf]);
      sVar2 = CONCAT11(param_3[0x10],param_3[0x11]);
      if (((param_4 == '\0') || (*(uint *)(param_1 + 0x180) != uVar4)) ||
         (*(short *)(param_1 + 0x184) != sVar2)) {
        uVar15 = *(undefined1 *)(param_1 + 0x18);
        uVar16 = **(undefined2 **)(param_1 + 0x1e8);
        puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar5 = 0x822f;
        *(undefined1 *)(puVar5 + 1) = uVar15;
        *(uint *)(puVar5 + 2) = uVar4;
        puVar5[4] = sVar2;
        CsrBtAvrcpMessagePut(uVar16,puVar5);
        if (((*(uint *)(param_1 + 0x14c) & 1) == 0) &&
           (lVar6 = CsrCmnListSearchOffsetUint8(param_1 + 0x1a0,0x10,*param_3 >> 4), lVar6 == 0)) {
          uVar7 = CsrBtAvrcpCtNotiRegisterCfmBuild
                            (*(undefined1 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x148),
                             *(undefined4 *)(param_1 + 0x144));
          uVar7 = CsrBtAvrcpCtUtilMsgQueueAdd(param_1,uVar7,0xffffffff,0x17);
          CsrBtAvrcpCtGetCapabilitiesCmdSend(param_1,uVar7,3);
        }
        *(uint *)(param_1 + 0x180) = uVar4;
        *(short *)(param_1 + 0x184) = sVar2;
      }
    }
    break;
  case 0xc:
    if ((param_2 == 0x10) &&
       ((sVar2 = CONCAT11(param_3[0xe],param_3[0xf]), param_4 == '\0' ||
        (*(short *)(param_1 + 0x186) != sVar2)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(6);
      *puVar5 = 0x8223;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      puVar5[2] = sVar2;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(short *)(param_1 + 0x186) = sVar2;
    }
    break;
  case 0xd:
    if ((param_2 == 0xf) &&
       ((bVar1 = param_3[0xe], param_4 == '\0' || (*(byte *)(param_1 + 0x188) != bVar1)))) {
      uVar15 = *(undefined1 *)(param_1 + 0x18);
      uVar16 = **(undefined2 **)(param_1 + 0x1e8);
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 0x8224;
      *(undefined1 *)(puVar5 + 1) = uVar15;
      *(byte *)((long)puVar5 + 3) = bVar1;
      CsrBtAvrcpMessagePut(uVar16,puVar5);
      *(byte *)(param_1 + 0x188) = bVar1;
    }
  }
  return;
}

