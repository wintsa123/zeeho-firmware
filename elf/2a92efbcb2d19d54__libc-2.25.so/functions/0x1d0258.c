// 功能：功能未能确认；可见对 memmove、__overflow 的调用。
// rea decompile_all
// name: FUN_001d0258
// address: 0x1d0258
// body: available
// range: 0x1d0258-0x1d075b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d0258(undefined8 *param_1)

{
  bool bVar1;
  char *pcVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  __FILE *p_Var11;
  long lVar12;
  size_t sVar13;
  byte *pbVar14;
  byte *__n;
  size_t sVar15;
  byte *pbVar16;
  byte *pbVar17;
  
  puVar5 = PTR_00246dc8;
  lVar4 = tpidr_el0;
  pbVar6 = (byte *)param_1[7];
  pbVar10 = (byte *)(param_1[6] + param_1[4]);
LAB_001d02a0:
  if (pbVar6 <= pbVar10) {
LAB_001d03a4:
    param_1[4] = (long)pbVar6 - param_1[6];
    return;
  }
LAB_001d02a8:
  sVar13 = param_1[5];
  sVar15 = sVar13;
  if (sVar13 == 0) {
    sVar15 = param_1[1];
    if (sVar15 != 0) {
      sVar13 = 0;
      if (pbVar6 + sVar15 < (byte *)param_1[8]) {
        pbVar6 = memmove(pbVar10 + sVar15,pbVar10,(long)pbVar6 - (long)pbVar10);
        param_1[7] = param_1[7] + sVar15;
        memset(pbVar10,0x20,sVar15);
        pbVar10 = pbVar6;
      }
      else {
        do {
          p_Var11 = (__FILE *)*param_1;
          if (p_Var11->_mode < 1) {
            pcVar2 = p_Var11->_IO_write_ptr;
            if (pcVar2 < p_Var11->_IO_write_end) {
              p_Var11->_IO_write_ptr = pcVar2 + 1;
              *pcVar2 = ' ';
            }
            else {
              __overflow(p_Var11,0x20);
            }
          }
          else {
            putwc_unlocked(L' ',p_Var11);
          }
          sVar13 = sVar13 + 1;
        } while (sVar15 != sVar13);
      }
      pbVar6 = (byte *)param_1[7];
      param_1[5] = sVar15;
      goto LAB_001d0314;
    }
    __n = pbVar6 + -(long)pbVar10;
    pbVar7 = memchr(pbVar10,10,(size_t)__n);
    pbVar16 = pbVar10;
  }
  else {
LAB_001d0314:
    __n = pbVar6 + -(long)pbVar10;
    pbVar7 = memchr(pbVar10,10,(size_t)__n);
    sVar13 = sVar15;
    pbVar16 = pbVar10;
    if ((long)sVar15 < 0) {
      sVar13 = 0;
      param_1[5] = 0;
    }
  }
  pbVar17 = (byte *)param_1[2];
  if (pbVar7 != (byte *)0x0) {
    if ((long)(pbVar7 + (sVar13 - (long)pbVar16)) < (long)pbVar17) {
      pbVar10 = pbVar7 + 1;
      pbVar6 = (byte *)param_1[7];
      param_1[5] = 0;
      goto LAB_001d02a0;
    }
    lVar12 = param_1[3];
    if (-1 < lVar12) goto LAB_001d042c;
    if (pbVar6 <= pbVar7) goto LAB_001d073c;
    memmove(pbVar16 + (long)(pbVar17 + (-1 - sVar13)),pbVar7,(long)pbVar6 - (long)pbVar7);
    lVar12 = param_1[5];
    param_1[5] = 0;
    pbVar10 = pbVar16 + (long)pbVar17;
    pbVar6 = (byte *)(param_1[7] -
                     (long)(pbVar16 + (long)(pbVar17 + ((-1 - lVar12) - (long)pbVar7))));
    param_1[7] = pbVar6;
    if (pbVar6 <= pbVar10) goto LAB_001d03a4;
    goto LAB_001d02a8;
  }
  if (__n + sVar13 < pbVar17) {
    pbVar6 = (byte *)param_1[7];
    param_1[5] = __n + sVar13;
    goto LAB_001d03a4;
  }
  lVar12 = param_1[3];
  if (lVar12 < 0) {
LAB_001d073c:
    param_1[5] = __n + sVar13;
    pbVar6 = pbVar6 + (long)(pbVar17 + (-1 - (long)(__n + sVar13)));
    param_1[7] = pbVar6;
    goto LAB_001d03a4;
  }
  pbVar7 = pbVar6;
LAB_001d042c:
  pbVar10 = pbVar16 + ((long)pbVar17 - sVar13);
  pbVar14 = pbVar10;
  if (pbVar10 < pbVar16) {
LAB_001d0474:
    pbVar14 = pbVar14 + 1;
    pbVar17 = pbVar14;
    if (pbVar14 <= pbVar16) {
      lVar8 = *(long *)(puVar5 + lVar4);
LAB_001d0644:
      do {
        pbVar14 = pbVar10 + 1;
        pbVar17 = pbVar14;
        if (pbVar7 <= pbVar14) {
          if (pbVar14 == pbVar7) {
            pbVar10 = pbVar10 + 2;
            pbVar6 = (byte *)param_1[7];
            param_1[5] = 0;
            goto LAB_001d02a0;
          }
          break;
        }
        pbVar10 = pbVar14;
      } while ((*(ushort *)(lVar8 + (ulong)*pbVar14 * 2) & 1) == 0);
      do {
        pbVar17 = pbVar17 + 1;
      } while ((*(ushort *)(lVar8 + (ulong)*pbVar17 * 2) & 1) != 0);
    }
  }
  else {
    lVar8 = *(long *)(puVar5 + lVar4);
    uVar3 = *(ushort *)(lVar8 + (ulong)pbVar16[(long)pbVar17 - sVar13] * 2);
    while ((uVar3 & 1) == 0) {
      pbVar14 = pbVar14 + -1;
      if (pbVar14 < pbVar16) goto LAB_001d0474;
      uVar3 = *(ushort *)(lVar8 + (ulong)*pbVar14 * 2);
    }
    pbVar17 = pbVar14 + 1;
    if (pbVar17 <= pbVar16) goto LAB_001d0644;
    while ((pbVar16 <= pbVar14 + -1 && ((*(ushort *)(lVar8 + (ulong)pbVar14[-1] * 2) & 1) != 0))) {
      pbVar14 = pbVar14 + -1;
    }
  }
  if (pbVar17 == pbVar16 + (long)(__n + 1)) {
    if (param_1[8] - (long)pbVar14 <= lVar12) goto LAB_001d04a4;
LAB_001d0580:
    lVar8 = (long)pbVar17 - (long)(pbVar14 + 1);
LAB_001d0588:
    pbVar10 = pbVar14 + 1;
    lVar12 = (long)pbVar17 - (long)pbVar16;
    *pbVar14 = 10;
LAB_001d059c:
    lVar9 = param_1[3];
    pbVar6 = pbVar10;
    if (lVar8 < lVar9) {
LAB_001d05a8:
      if ((pbVar17 != pbVar16 + (long)(__n + 1)) ||
         (pbVar6 = pbVar10, param_1[8] - (long)pbVar17 < lVar9)) {
        lVar8 = 1;
        if (0 < lVar9) {
          do {
            p_Var11 = (__FILE *)*param_1;
            if (p_Var11->_mode < 1) {
              pcVar2 = p_Var11->_IO_write_ptr;
              if (pcVar2 < p_Var11->_IO_write_end) {
                p_Var11->_IO_write_ptr = pcVar2 + 1;
                *pcVar2 = ' ';
              }
              else {
                __overflow(p_Var11,0x20);
              }
            }
            else {
              putwc_unlocked(L' ',p_Var11);
            }
            lVar9 = param_1[3];
            bVar1 = lVar8 < lVar9;
            lVar8 = lVar8 + 1;
          } while (bVar1);
        }
        goto LAB_001d0530;
      }
    }
  }
  else {
    lVar8 = (long)pbVar17 - (long)(pbVar14 + 1);
    if (lVar12 <= lVar8) goto LAB_001d0588;
LAB_001d04a4:
    if (pbVar6 <= pbVar17) goto LAB_001d0580;
    if (param_1[8] - (long)pbVar6 <= lVar12 + 1) {
      FUN_0015f0b8(*param_1,"%.*s\n",(int)pbVar14 - (int)param_1[6]);
      pbVar10 = (byte *)param_1[6];
      lVar8 = (long)pbVar17 - (long)pbVar10;
      __n = pbVar16 + ((long)__n - (long)pbVar10);
      lVar12 = lVar8;
      pbVar16 = pbVar10;
      goto LAB_001d059c;
    }
    sVar15 = (long)pbVar6 - (long)pbVar17;
    memmove(pbVar14 + lVar12 + 1,pbVar17,sVar15);
    lVar8 = param_1[3];
    *pbVar14 = 10;
    pbVar17 = pbVar14 + lVar8 + 1;
    lVar9 = param_1[3];
    lVar12 = (long)pbVar17 - (long)pbVar16;
    __n = pbVar17 + (sVar15 - (long)pbVar16);
    pbVar10 = pbVar14 + 1;
    pbVar6 = pbVar10;
    if (lVar8 < lVar9) goto LAB_001d05a8;
  }
  pbVar10 = pbVar6;
  if (0 < lVar9) {
    pbVar7 = pbVar6;
    do {
      pbVar10 = pbVar7 + 1;
      *pbVar7 = 0x20;
      lVar9 = param_1[3];
      pbVar7 = pbVar10;
    } while ((long)pbVar10 - (long)pbVar6 < lVar9);
  }
LAB_001d0530:
  if (pbVar10 < pbVar17) {
    memmove(pbVar10,pbVar17,(size_t)(pbVar16 + ((long)__n - (long)pbVar17)));
    lVar9 = param_1[3];
  }
  pbVar6 = pbVar10 + ((long)__n - lVar12);
  if (lVar9 == 0) {
    lVar9 = -1;
  }
  param_1[5] = lVar9;
  param_1[7] = pbVar6;
  goto LAB_001d02a0;
}

