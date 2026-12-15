// 功能：功能未能确认；可见对 CsrBtHfSetCurrentConnIndexFromConnId、print_hex 的调用。
// rea decompile_all
// name: CsrBtHfHandleMultipleAtCommand
// address: 0x3b0a54
// body: available
// range: 0x3b0a54-0x3b0fdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfHandleMultipleAtCommand(undefined2 *param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  void *pvVar9;
  long lVar10;
  ushort uVar11;
  undefined1 *puVar12;
  long lVar13;
  ulong __n;
  undefined1 *__src;
  uint uVar14;
  long lVar15;
  uint uVar16;
  char *__s;
  ulong uVar17;
  uint uVar18;
  ulong uVar19;
  char *local_40;
  short local_a;
  long local_8;
  
  CsrBtHfSetCurrentConnIndexFromConnId();
  lVar13 = *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120;
  puVar12 = *(undefined1 **)(lVar13 + 0x98);
  if (puVar12 != (undefined1 *)0x0) {
    uVar14 = 0;
    uVar19 = 0;
    print_hex("REV AT:",*(undefined8 *)(puVar12 + 0x18),*(undefined2 *)(puVar12 + 0x10));
    if (*(short *)(puVar12 + 0x10) != 0) {
      local_40 = "+VGM";
LAB_003b0ad4:
      lVar10 = *(long *)(puVar12 + 0x18);
      uVar18 = (uint)uVar19;
      if ((*(char *)(lVar10 + uVar19) == '\n') ||
         (uVar16 = uVar14, *(char *)(lVar10 + uVar19) == '\r')) {
        uVar16 = uVar18 & 0xffff;
        uVar6 = uVar14;
        if (1 < (int)(uVar18 - uVar14)) {
joined_r0x003b0b7c:
          uVar6 = uVar6 + 1;
          if (uVar18 <= uVar6) goto LAB_003b0aec;
          switch(*(undefined1 *)(lVar10 + (ulong)uVar6)) {
          case 9:
          case 10:
          case 0xd:
          case 0x20:
            goto switchD_003b0db0_caseD_9;
          }
          uVar19 = (ulong)(ushort)uVar14;
          if ((*(char *)(lVar10 + uVar19) != '\n') && (*(char *)(lVar10 + uVar19) != '\r'))
          goto LAB_003b0d90;
          uVar6 = uVar14;
          do {
            do {
              uVar1 = uVar6 + 1;
              uVar6 = uVar1 & 0xffff;
              uVar19 = (ulong)(ushort)uVar1;
            } while (*(char *)(lVar10 + uVar19) == '\n');
          } while (*(char *)(lVar10 + uVar19) == '\r');
          if (uVar14 < (uVar1 & 0xffff)) {
            uVar14 = (uVar16 - uVar14) + 3;
          }
          else {
LAB_003b0d90:
            uVar14 = (uVar16 - uVar14) + 4;
          }
          uVar6 = uVar14 & 0xffff;
          __src = (undefined1 *)CsrPmemAlloc();
          __src[1] = 10;
          *__src = 0xd;
          __n = (ulong)(ushort)uVar14;
          memcpy(__src + 2,(void *)(*(long *)(puVar12 + 0x18) + uVar19),(long)(int)(uVar6 - 4));
          __src[__n - 1] = 10;
          __src[__n - 2] = 0xd;
          __src[__n] = 0;
          lVar10 = *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120;
          uVar14 = uVar16;
          if ((*(uint *)(param_1 + 0x2a) >> 0x10 & 1) != 0) {
            puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
            *puVar8 = 0x8028;
            pvVar9 = (void *)CsrPmemAlloc(uVar6 + 1);
            *(void **)(puVar8 + 4) = pvVar9;
            memcpy(pvVar9,__src,__n);
            *(undefined1 *)(*(long *)(puVar8 + 4) + __n) = 0;
            *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar10 + 0xc);
            CsrSchedMessagePut(*param_1,0x10e,puVar8);
            *(undefined4 *)(lVar10 + 0xa0) = 0;
            goto LAB_003b0af0;
          }
          uVar19 = 4;
          lVar15 = 0;
          uVar17 = 0;
          __s = local_40;
          do {
            if (uVar19 <= __n) {
              uVar4 = (ushort)uVar19;
              if (uVar4 == 0) {
LAB_003b0f94:
                uVar11 = 0;
                uVar19 = 0;
                goto LAB_003b0d4c;
              }
              uVar11 = 0;
              uVar19 = 0;
              if (uVar6 == 0) goto LAB_003b0f94;
              do {
                while( true ) {
                  bVar3 = __src[uVar19];
                  if ((bVar3 != 0xd && bVar3 != 0x20) && (1 < (byte)(bVar3 - 9))) break;
                  uVar19 = (ulong)(ushort)((short)uVar19 + 1);
                }
                if ((byte)(bVar3 + 0x9f) < 0x1a) {
                  bVar3 = bVar3 & 0xdf;
                }
                if (__s[uVar11] != bVar3) goto LAB_003b0d5c;
                uVar16 = (int)uVar19 + 1;
                uVar11 = uVar11 + 1;
                uVar19 = (ulong)(ushort)uVar16;
                if (uVar6 <= (uVar16 & 0xffff)) goto LAB_003b0d4c;
              } while (uVar11 < uVar4);
              uVar16 = uVar16 & 0xffff;
              while ((uVar16 < uVar6 &&
                     ((cVar5 = __src[uVar19], cVar5 == '\r' || cVar5 == ' ' ||
                      ((byte)(cVar5 - 9U) < 2))))) {
                uVar19 = (ulong)(ushort)((short)uVar19 + 1);
LAB_003b0d4c:
                uVar16 = (uint)uVar19;
              }
              if (uVar4 != uVar11) goto LAB_003b0d5c;
              goto LAB_003b0dcc;
            }
LAB_003b0d5c:
            uVar16 = (int)uVar17 + 1;
            uVar17 = (ulong)(byte)uVar16;
            lVar15 = (long)(int)(uVar16 & 0xff);
            __s = (&PTR_DAT_006e6948)[uVar17 * 3];
            if (__s == (char *)0x0) goto LAB_003b0dc8;
            uVar19 = strlen(__s);
          } while( true );
        }
      }
LAB_003b0aec:
      __src = (undefined1 *)0x0;
      uVar14 = uVar16;
      goto LAB_003b0af0;
    }
LAB_003b0b08:
    CsrPmemFree(*(undefined8 *)(puVar12 + 0x18));
    iVar2 = *(int *)(lVar13 + 0xa0);
    *(undefined8 *)(puVar12 + 0x18) = 0;
    if ((iVar2 == 0) || (*(uint *)(lVar13 + 0x20) < 10)) {
      cVar5 = CsrMessageQueuePop(puVar12 + 8,&local_a,&local_8);
      if (cVar5 == '\0') {
        *puVar12 = 1;
        return;
      }
      if (local_a == 0x10e) {
        *puVar12 = 1;
        param_1[0xc] = 0x10e;
        CsrPmemFree(*(undefined8 *)(param_1 + 8));
        *(long *)(param_1 + 8) = local_8;
        CsrBtHfCommonAtCmdPrimReqHandler(param_1);
        return;
      }
      uVar7 = FindCurrentCmdFromPayload(*(undefined8 *)(local_8 + 0x10));
      *(undefined4 *)(lVar13 + 0xa0) = uVar7;
      CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,local_a,local_8);
      if ((*(uint *)(param_1 + 0x2a) >> 0x10 & 1) == 0) {
        lVar13 = *(long *)(lVar13 + 0x98);
        goto LAB_003b0f2c;
      }
    }
    else {
      lVar13 = *(long *)(lVar13 + 0x98);
      if ((*(int *)(lVar13 + 0x24) == 0) && ((*(uint *)(param_1 + 0x2a) >> 0x10 & 1) == 0)) {
LAB_003b0f2c:
        uVar7 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 0x3e) * 1000000,CsrBtHfAtResponseTimeout,
                                 param_1[0x20],param_1);
        *(undefined4 *)(lVar13 + 0x24) = uVar7;
        return;
      }
    }
  }
  return;
LAB_003b0dc8:
  uVar19 = 0;
LAB_003b0dcc:
  if ((((&DAT_006e6940)[lVar15 * 0x18] == -1) ||
      (cVar5 = (*(code *)(&PTR_CsrBtHfVgmSet_006e6950)[lVar15 * 3])(param_1,__src + uVar19),
      cVar5 == '\0')) && (cVar5 = IsSlcEstablished(param_1), cVar5 != '\0')) {
    puVar8 = (undefined2 *)CsrPmemAlloc(0x10);
    *puVar8 = 0x8028;
    pvVar9 = (void *)CsrPmemAlloc(uVar6 + 1);
    *(void **)(puVar8 + 4) = pvVar9;
    memcpy(pvVar9,__src,__n);
    *(undefined1 *)(*(long *)(puVar8 + 4) + __n) = 0;
    *(undefined4 *)(puVar8 + 2) = *(undefined4 *)(lVar10 + 0xc);
    CsrSchedMessagePut(*param_1,0x10e,puVar8);
  }
LAB_003b0af0:
  uVar19 = (ulong)(uVar18 + 1);
  CsrPmemFree(__src);
  if ((uint)*(ushort *)(puVar12 + 0x10) <= uVar18 + 1) goto LAB_003b0b08;
  goto LAB_003b0ad4;
switchD_003b0db0_caseD_9:
  goto joined_r0x003b0b7c;
}

