// 功能：功能未能确认；可见对 CsrCmnListElementGetLast、CsrCmnListElementAddLast 的调用。
// rea decompile_all
// name: CsrAmCreateLinkOfSinksToAdd
// address: 0x50fd00
// body: available
// range: 0x50fd00-0x51001b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrAmCreateLinkOfSinksToAdd(long param_1)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  long lVar7;
  undefined8 uVar8;
  short *psVar9;
  long lVar10;
  ulong uVar11;
  char *pcVar12;
  short *psVar13;
  void *__src;
  void *__src_00;
  ulong uVar14;
  char cVar15;
  uint uVar16;
  char *pcVar17;
  
  psVar9 = *(short **)(param_1 + 0x10);
  if (*psVar9 == 2) {
    cVar5 = (char)psVar9[4];
    psVar13 = *(short **)(psVar9 + 8);
    bVar4 = *(byte *)(psVar9 + 0xc);
    pcVar17 = *(char **)(psVar9 + 0x10);
  }
  else {
    cVar5 = (char)psVar9[0x14];
    psVar13 = *(short **)(psVar9 + 0x18);
    bVar4 = *(byte *)(psVar9 + 0x1c);
    pcVar17 = *(char **)(psVar9 + 0x20);
  }
  if (cVar5 != '\0') {
    lVar2 = param_1 + 0x70;
    uVar14 = 0;
    cVar15 = '\0';
    do {
      lVar7 = CsrCmnListElementGetLast(lVar2);
      *(long *)(param_1 + 0x68) = lVar7;
      if (lVar7 == 0) {
        lVar7 = CsrCmnListElementAddLast(lVar2,0x38);
        *(long *)(param_1 + 0x68) = lVar7;
        *(undefined2 *)(lVar7 + 0x12) = 0xffff;
        *(undefined2 *)(lVar7 + 0x10) = 0xffff;
        *(short *)(lVar7 + 0x14) = *psVar13;
        *(short *)(lVar7 + 0x16) = psVar13[1];
        sVar6 = psVar13[2];
        *(undefined1 *)(lVar7 + 0x20) = 0;
        *(short *)(lVar7 + 0x18) = sVar6;
        *(undefined2 *)(lVar7 + 0x1a) = 0xffff;
        *(undefined2 *)(lVar7 + 0x1c) = 0xffff;
        *(undefined2 *)(lVar7 + 0x1e) = 0xffff;
        lVar7 = *(long *)(param_1 + 0x68);
        *(undefined1 *)(lVar7 + 0x30) = 0;
        *(undefined8 *)(lVar7 + 0x28) = 0;
LAB_0050fde8:
        *(undefined1 *)(*(long *)(param_1 + 0x68) + 0x31) = 0;
        *(undefined1 *)(*(long *)(param_1 + 0x68) + 0x32) = 0;
        *(undefined1 *)(*(long *)(param_1 + 0x68) + 0x33) = 0;
      }
      else {
        if (*psVar13 != *(short *)(lVar7 + 0x14)) {
          lVar7 = CsrCmnListElementAddLast(lVar2,0x38);
          *(long *)(param_1 + 0x68) = lVar7;
          *(undefined2 *)(lVar7 + 0x12) = 0xffff;
          *(undefined2 *)(lVar7 + 0x10) = 0xffff;
          *(short *)(lVar7 + 0x14) = *psVar13;
          *(short *)(lVar7 + 0x16) = psVar13[1];
          sVar6 = psVar13[2];
          *(undefined1 *)(lVar7 + 0x20) = 0;
          *(short *)(lVar7 + 0x18) = sVar6;
          lVar10 = *(long *)(param_1 + 0x68);
          *(undefined2 *)(lVar7 + 0x1a) = 0xffff;
          *(undefined2 *)(lVar7 + 0x1c) = 0xffff;
          *(undefined2 *)(lVar7 + 0x1e) = 0xffff;
          *(undefined1 *)(lVar10 + 0x30) = 0;
          *(undefined8 *)(lVar10 + 0x28) = 0;
          goto LAB_0050fde8;
        }
        *(short *)(lVar7 + 0x1a) = *psVar13;
        *(short *)(lVar7 + 0x1c) = psVar13[1];
        *(short *)(lVar7 + 0x1e) = psVar13[2];
      }
      if ((pcVar17 == (char *)0x0) || (uVar14 = 0, bVar4 == 0)) {
LAB_0050fe64:
        lVar7 = *(long *)(param_1 + 0x68);
        if (*(long *)(lVar7 + 0x28) == 0) {
          __src_00 = (void *)0x0;
LAB_0050fec0:
          *(void **)(lVar7 + 0x28) = __src_00;
          *(char *)(lVar7 + 0x20) = (char)uVar14;
        }
      }
      else {
        uVar11 = 0;
        do {
          while( true ) {
            uVar16 = (uint)bVar4;
            if (pcVar17[uVar11 * 0xc] != cVar15) break;
            uVar1 = (uint)uVar11 + 1;
            uVar11 = (ulong)(byte)uVar1;
            uVar14 = (ulong)(byte)((char)uVar14 + 1);
            if (uVar16 <= (uVar1 & 0xff)) goto LAB_0050fe60;
          }
          uVar1 = (uint)uVar11;
          if ((int)uVar14 != 0) {
            uVar1 = uVar16;
          }
          uVar11 = (ulong)(byte)(uVar1 + 1);
        } while ((uVar1 + 1 & 0xff) < uVar16);
LAB_0050fe60:
        if ((int)uVar14 == 0) goto LAB_0050fe64;
        __src_00 = (void *)CsrPmemAlloc();
        uVar11 = 0;
        pcVar12 = pcVar17;
        do {
          while (*pcVar12 == cVar15) {
            lVar7 = uVar11 * 8;
            pcVar3 = pcVar12 + 0xc;
            *(undefined4 *)((long)__src_00 + lVar7) = *(undefined4 *)(pcVar12 + 4);
            uVar11 = (ulong)(byte)((char)uVar11 + 1);
            *(undefined4 *)((long)__src_00 + lVar7 + 4) = *(undefined4 *)(pcVar12 + 8);
            pcVar12 = pcVar3;
            if (pcVar3 == pcVar17 + ((ulong)(byte)(bVar4 - 1) + 1) * 0xc) goto LAB_0050ff94;
          }
          pcVar12 = pcVar12 + 0xc;
        } while (pcVar12 != pcVar17 + ((ulong)(byte)(bVar4 - 1) + 1) * 0xc);
LAB_0050ff94:
        lVar7 = *(long *)(param_1 + 0x68);
        __src = *(void **)(lVar7 + 0x28);
        if (__src == (void *)0x0) goto LAB_0050fec0;
        if (__src_00 != (void *)0x0) {
          uVar8 = CsrPmemAlloc((ulong)((uint)*(byte *)(lVar7 + 0x20) + (int)uVar14) << 3);
          lVar10 = *(long *)(param_1 + 0x68);
          *(undefined8 *)(lVar7 + 0x28) = uVar8;
          memcpy(*(void **)(lVar10 + 0x28),__src,(ulong)*(byte *)(lVar10 + 0x20) << 3);
          CsrPmemFree(__src);
          memcpy((void *)(*(long *)(*(long *)(param_1 + 0x68) + 0x28) +
                         (ulong)*(byte *)(*(long *)(param_1 + 0x68) + 0x20) * 8),__src_00,
                 uVar14 << 3);
          *(char *)(*(long *)(param_1 + 0x68) + 0x20) =
               (char)uVar14 + *(char *)(*(long *)(param_1 + 0x68) + 0x20);
          CsrPmemFree(__src_00);
        }
      }
      cVar15 = cVar15 + '\x01';
      psVar13 = psVar13 + 3;
    } while (cVar15 != cVar5);
  }
  return;
}

