// 功能：功能未能确认；可见对 dbgprintf、memcpy 的调用。
// rea decompile_all
// name: FUN_0011e8a0
// address: 0x11e8a0
// body: available
// range: 0x11e8a0-0x11ed1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a88b518975ae308cdf4c1ba567321875e31212bbe16f5e0ce9f44584143d9fcb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011e8a0(long param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  undefined1 *__dest;
  ulong uVar11;
  size_t __n;
  size_t sVar12;
  void *__src;
  undefined1 auStack_8000 [32768];
  
  __src = *(void **)(param_1 + 0x70);
  uVar9 = (ulong)*(int *)(param_1 + 0x5c);
  if (*(char *)((long)__src + (uVar9 - 1)) == '\0') {
    if (Debug != 0) {
      dbgprintf("dropped NUL at very end of message\n");
    }
    bVar5 = true;
    uVar9 = uVar9 - 1;
  }
  else {
    bVar5 = false;
  }
  iVar8 = (*DAT_0016aab8)();
  if (iVar8 != 0) {
    if (uVar9 == 0) {
      __n = 0;
      goto LAB_0011e974;
    }
    uVar11 = uVar9 - 1;
    if (*(char *)((long)__src + uVar11) == '\n') {
      if (Debug != 0) {
        dbgprintf("dropped LF at very end of message (DropTrailingLF is set)\n");
      }
      *(undefined1 *)((long)__src + uVar11) = 0;
      bVar5 = true;
      uVar9 = uVar11;
    }
  }
  bVar4 = false;
  for (__n = 0; uVar9 != __n; __n = __n + 1) {
    if (*(byte *)((long)__src + __n) < 0x20) {
      iVar8 = (*DAT_0016aad8)();
      if ((iVar8 == 0) || (*(char *)((long)__src + __n) != '\n')) {
        if ((*(char *)((long)__src + __n) == '\0') || (iVar8 = (*DAT_0016aac8)(), iVar8 != 0)) {
          iVar8 = (*DAT_0016aad8)();
          if (iVar8 == 0) goto LAB_0011ea08;
          bVar4 = true;
        }
      }
      else {
        *(undefined1 *)((long)__src + __n) = 0x20;
      }
    }
    else if (((char)*(byte *)((long)__src + __n) < '\0') && (iVar8 = (*DAT_0016aae8)(), iVar8 != 0))
    goto LAB_0011ea08;
  }
  if (bVar4) {
LAB_0011ea08:
    iVar8 = (*DAT_0016a9a0)();
    uVar10 = (ulong)iVar8;
    uVar11 = uVar10;
    if (uVar9 * 4 < uVar10) {
      uVar11 = uVar9 * 4;
    }
    if (uVar11 < 0x8000) {
      __dest = auStack_8000;
    }
    else {
      __dest = malloc(uVar10 + 1);
      if (__dest == (undefined1 *)0x0) {
        return 0xfffffffa;
      }
    }
    if (__n != 0) {
      __n = __n - 1;
      memcpy(__dest,__src,__n);
    }
    sVar12 = __n;
    do {
      if ((uVar9 <= __n) || (uVar11 - 3 <= sVar12)) {
        __dest[sVar12] = 0;
        MsgSetRawMsg(param_1,__dest,sVar12);
        if (__dest == auStack_8000) {
          return 0;
        }
        free(__dest);
        return 0;
      }
      if ((*(byte *)((long)__src + __n) < 0x20) &&
         ((*(byte *)((long)__src + __n) != 9 || (iVar8 = (*DAT_0016aaf8)(), iVar8 != 0)))) {
        if ((*(char *)((long)__src + __n) == '\0') || (iVar8 = (*DAT_0016aac8)(), iVar8 != 0)) {
          iVar8 = (*DAT_0016ab08)();
          uVar10 = sVar12 + 2;
          if (iVar8 == 0) {
            uVar7 = (*DAT_0016aaa8)();
            __dest[sVar12] = uVar7;
            __dest[sVar12 + 1] = (*(byte *)((long)__src + __n) >> 6) + 0x30;
            __dest[uVar10] = (*(byte *)((long)__src + __n) >> 3 & 7) + 0x30;
            cVar6 = (*(byte *)((long)__src + __n) & 7) + 0x30;
LAB_0011ec68:
            uVar10 = sVar12 + 4;
            __dest[sVar12 + 3] = cVar6;
          }
          else {
            __dest[sVar12] = 0x5c;
            switch(*(undefined1 *)((long)__src + __n)) {
            case 0:
              uVar7 = 0x30;
              break;
            default:
              __dest[sVar12 + 1] = 0x78;
              cVar6 = "0123456789ABCDEFdestructing parser \'%s\'\n"
                      [(ulong)*(byte *)((long)__src + __n) & 0xf];
              __dest[uVar10] =
                   "0123456789ABCDEFdestructing parser \'%s\'\n"[*(byte *)((long)__src + __n) >> 4];
              goto LAB_0011ec68;
            case 7:
              uVar7 = 0x61;
              break;
            case 8:
              uVar7 = 0x62;
              break;
            case 9:
              uVar7 = 0x74;
              break;
            case 10:
              uVar7 = 0x6e;
              break;
            case 0xb:
              uVar7 = 0x76;
              break;
            case 0xc:
              uVar7 = 0x66;
              break;
            case 0xd:
              uVar7 = 0x72;
              break;
            case 0x1b:
              uVar7 = 0x65;
            }
            __dest[sVar12 + 1] = uVar7;
          }
        }
        else {
          uVar10 = sVar12;
        }
      }
      else {
        puVar1 = __dest + sVar12;
        uVar10 = sVar12 + 1;
        if ((*(char *)((long)__src + __n) < '\0') && (iVar8 = (*DAT_0016aae8)(), iVar8 != 0)) {
          pcVar2 = __dest + uVar10;
          iVar8 = (*DAT_0016ab08)();
          uVar10 = sVar12 + 4;
          if (iVar8 == 0) {
            uVar7 = (*DAT_0016aaa8)();
            *puVar1 = uVar7;
            *pcVar2 = (*(byte *)((long)__src + __n) >> 6) + 0x30;
            __dest[sVar12 + 2] = (*(byte *)((long)__src + __n) >> 3 & 7) + 0x30;
            __dest[sVar12 + 3] = (*(byte *)((long)__src + __n) & 7) + 0x30;
          }
          else {
            *puVar1 = 0x5c;
            *pcVar2 = 'x';
            bVar3 = *(byte *)((long)__src + __n);
            __dest[sVar12 + 2] = "0123456789ABCDEFdestructing parser \'%s\'\n"[bVar3 >> 4];
            __dest[sVar12 + 3] = "0123456789ABCDEFdestructing parser \'%s\'\n"[(ulong)bVar3 & 0xf];
          }
        }
        else {
          *puVar1 = *(undefined1 *)((long)__src + __n);
        }
      }
      __n = __n + 1;
      sVar12 = uVar10;
    } while( true );
  }
LAB_0011e974:
  if (bVar5) {
    *(int *)(param_1 + 0x5c) = (int)__n;
    *(undefined1 *)(*(long *)(param_1 + 0x70) + __n) = 0;
  }
  return 0;
}

