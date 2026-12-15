// 功能：功能未能确认；可见对 strchr、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00135564
// address: 0x135564
// body: available
// range: 0x135564-0x135817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00135564(long param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  char *pcVar5;
  ushort **ppuVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  uint __c;
  ushort *puVar13;
  long lVar14;
  
  uVar10 = (ulong)param_2;
  bVar3 = *(byte *)(param_1 + uVar10);
  if ((bVar3 != 0) && (pcVar5 = strchr("()\n",(uint)bVar3), pcVar5 != (char *)0x0))
  goto LAB_001355a8;
  ppuVar6 = __ctype_b_loc();
  puVar13 = *ppuVar6;
  uVar11 = uVar10;
  if ((puVar13[bVar3] >> 0xb & 1) == 0) {
LAB_00135614:
    param_2 = (int)uVar10;
    bVar3 = *(byte *)(param_1 + param_2);
    if ((bVar3 == 0) || (pcVar5 = strchr("<>;&|",(uint)bVar3), pcVar5 == (char *)0x0))
    goto LAB_001355ec;
    lVar14 = param_1 + param_2;
    bVar1 = *(byte *)(lVar14 + 1);
    if (bVar3 == bVar1) {
      if (bVar3 == 0x3c) {
        cVar2 = *(char *)(lVar14 + 2);
        if (cVar2 == '-') {
          param_2 = param_2 + 1;
        }
        else if (cVar2 == '<') {
          param_2 = param_2 + 1;
        }
      }
LAB_0013565c:
      uVar10 = (ulong)(param_2 + 2);
      goto LAB_001356b0;
    }
    if (bVar1 == 0x26) {
      if ((bVar3 & 0xfd) == 0x3c) {
        uVar10 = (long)(param_2 + 2);
        do {
          uVar11 = uVar10;
          bVar3 = *(byte *)(param_1 + uVar11);
          uVar10 = uVar11 & 0xffffffff;
          if (bVar3 == 0) goto LAB_001356b0;
          uVar10 = uVar11 + 1;
        } while ((puVar13[bVar3] >> 0xb & 1) != 0);
        uVar9 = (uint)uVar11;
        if (bVar3 == 0x2d) {
          uVar9 = uVar9 + 1;
        }
        uVar10 = (ulong)uVar9;
        goto LAB_001356b0;
      }
LAB_001355a8:
      uVar10 = (ulong)(param_2 + 1);
      goto LAB_001356b0;
    }
    if (bVar1 == 0x3e) {
      bVar4 = bVar3 == 0x26;
LAB_001356dc:
      if (bVar4) goto LAB_0013565c;
      goto LAB_001355a8;
    }
    if (bVar1 == 0x7c) {
      bVar4 = bVar3 == 0x3e;
      goto LAB_001356dc;
    }
    if ((bVar1 != 0x28) || ((bVar3 & 0xfd) != 0x3c)) goto LAB_001355a8;
    uVar10 = (ulong)(param_2 + 2);
    iVar12 = 1;
    uVar9 = 0x29;
    pcVar5 = history_word_delimiters;
  }
  else {
    do {
      bVar3 = *(byte *)(param_1 + uVar11);
      uVar10 = uVar11 & 0xffffffff;
      if (bVar3 == 0) goto LAB_001356b0;
      uVar11 = uVar11 + 1;
    } while ((puVar13[bVar3] >> 0xb & 1) != 0);
    if ((bVar3 & 0xfd) == 0x3c) goto LAB_00135614;
LAB_001355ec:
    bVar3 = *(byte *)(param_1 + (int)uVar10);
    uVar9 = (uint)bVar3;
    if (bVar3 == 0) goto LAB_001356b0;
    pcVar7 = strchr("\"\'`",(uint)bVar3);
    pcVar5 = history_word_delimiters;
    if (pcVar7 == (char *)0x0) {
      iVar12 = 0;
      uVar9 = 0;
    }
    else {
      uVar10 = (ulong)((int)uVar10 + 1);
      iVar12 = 0;
    }
  }
  while( true ) {
    iVar8 = (int)uVar10;
    lVar14 = (long)iVar8;
    bVar3 = *(byte *)(param_1 + lVar14);
    if (bVar3 == 0) break;
    __c = (uint)bVar3;
    if (bVar3 == 0x5c) {
      if ((*(char *)(param_1 + lVar14 + 1) == '\n') || (uVar9 != 0x27)) {
        iVar8 = iVar8 + 1;
        goto LAB_00135758;
      }
      if (iVar12 != 0) goto LAB_00135778;
LAB_001357a4:
      if (__c == uVar9) {
        uVar9 = 0;
      }
      else {
LAB_001357ac:
        if (uVar9 == 0 && iVar12 == 0) {
          pcVar7 = strchr("<>$!@?+*",__c);
          if ((pcVar7 == (char *)0x0) || (*(char *)(param_1 + lVar14 + 1) != '('))
          goto LAB_001357e8;
          iVar8 = iVar8 + 2;
          iVar12 = 1;
          uVar9 = 0x29;
        }
        else if (uVar9 == 0) {
LAB_001357e8:
          uVar9 = (uint)bVar3;
          pcVar7 = strchr(pcVar5,uVar9);
          if (pcVar7 != (char *)0x0) break;
          pcVar7 = strchr("\"\'`",uVar9);
          if (pcVar7 == (char *)0x0) {
            uVar9 = 0;
          }
        }
      }
    }
    else {
      if (iVar12 == 0) {
LAB_001357a0:
        if (uVar9 != 0) goto LAB_001357a4;
        goto LAB_001357ac;
      }
      if (__c == 0x28) {
        iVar12 = iVar12 + 1;
      }
      else {
LAB_00135778:
        if (__c != uVar9) goto LAB_001357a0;
        iVar12 = iVar12 + -1;
        if (iVar12 == 0) {
          uVar9 = 0;
        }
      }
    }
LAB_00135758:
    uVar10 = (ulong)(iVar8 + 1);
  }
LAB_001356b0:
  return uVar10 & 0xffffffff;
}

