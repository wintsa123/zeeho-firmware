// 功能：功能未能确认；可见对 strncasecmp、memchr 的调用。
// rea decompile_all
// name: strcasestr
// address: 0x17ad88
// body: available
// range: 0x17ad88-0x17b1eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * strcasestr(char *__haystack,char *__needle)

{
  char *pcVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined *puVar6;
  byte *pbVar7;
  int iVar8;
  byte *__n;
  void *pvVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  byte *pbVar15;
  byte *pbVar16;
  long lVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  long local_8;
  
  bVar3 = *__haystack;
  bVar4 = *__needle;
  if (bVar3 == 0) {
    if (bVar4 != 0) {
      __haystack = (char *)0x0;
    }
  }
  else if (bVar4 != 0) {
    lVar17 = tpidr_el0;
    puVar6 = PTR_00246f08;
    bVar5 = true;
    pbVar15 = (byte *)__needle;
    pbVar16 = (byte *)__haystack;
    do {
      uVar14 = (ulong)bVar4;
      uVar13 = (ulong)bVar3;
      pbVar16 = pbVar16 + 1;
      bVar3 = *pbVar16;
      pbVar15 = pbVar15 + 1;
      bVar4 = *pbVar15;
      if (*(int *)(*(long *)(puVar6 + lVar17) + uVar14 * 4) !=
          *(int *)(*(long *)(puVar6 + lVar17) + uVar13 * 4)) {
        bVar5 = false;
      }
      if (bVar3 == 0) {
        if (bVar4 != 0) {
          return (char *)0x0;
        }
        break;
      }
    } while (bVar4 != 0);
    if (bVar5) {
      return __haystack;
    }
    pbVar15 = pbVar15 + -(long)__needle;
    pbVar16 = pbVar15 + -1;
    pcVar1 = __haystack + 1;
    if (pbVar15 < (byte *)0x20) {
      __n = (byte *)FUN_0017a810(__needle,pbVar15,&local_8);
      iVar8 = strncasecmp(__needle,__needle + local_8,(size_t)__n);
      if (iVar8 == 0) {
        lVar17 = *(long *)(puVar6 + lVar17);
        pbVar19 = __n + -1;
        pbVar21 = (byte *)0x0;
        pbVar20 = (byte *)0x0;
        while( true ) {
          pbVar18 = pbVar15 + (long)pbVar21;
          pvVar9 = memchr(pcVar1 + (long)pbVar16,0,(long)pbVar18 - (long)pbVar16);
          if (pbVar18 == (byte *)0x0 || pvVar9 != (void *)0x0) break;
          pbVar10 = __n;
          if (__n < pbVar20) {
            pbVar10 = pbVar20;
          }
          pbVar11 = pbVar10 + (long)pbVar21;
          pbVar16 = pbVar18;
          if (pbVar10 < pbVar15) {
            if (*(int *)(lVar17 + (ulong)(byte)pcVar1[(long)pbVar11] * 4) ==
                *(int *)(lVar17 + (ulong)(byte)__needle[(long)pbVar10] * 4)) {
              do {
                pbVar10 = pbVar10 + 1;
                if (pbVar15 == pbVar10) goto LAB_0017af48;
              } while (*(int *)(lVar17 + (ulong)(byte)__needle[(long)pbVar10] * 4) ==
                       *(int *)(lVar17 + (ulong)(byte)pcVar1[(long)(pbVar10 + (long)pbVar21)] * 4));
              pbVar11 = pbVar21 + (long)pbVar10;
            }
            pbVar20 = (byte *)0x0;
            pbVar21 = pbVar11 + (1 - (long)__n);
          }
          else {
LAB_0017af48:
            if ((pbVar20 < __n) &&
               (*(int *)(lVar17 + (ulong)(byte)pcVar1[(long)(pbVar21 + (long)pbVar19)] * 4) ==
                *(int *)(lVar17 + (ulong)(byte)__needle[(long)pbVar19] * 4))) {
              for (pbVar18 = pbVar19; pbVar20 != pbVar18; pbVar18 = pbVar18 + -1) {
                if (*(int *)(lVar17 + (ulong)(byte)__needle[(long)(pbVar18 + -1)] * 4) !=
                    *(int *)(lVar17 + (ulong)(byte)pcVar1[(long)(pbVar18 +
                                                                ((long)(pbVar21 + (long)pbVar19) -
                                                                (long)__n))] * 4)) break;
              }
            }
            else {
              pbVar18 = __n;
            }
            if (pbVar18 < pbVar20 + 1) {
              return pcVar1 + (long)pbVar21;
            }
            pbVar21 = pbVar21 + local_8;
            pbVar20 = pbVar15 + -local_8;
          }
        }
      }
      else {
        lVar17 = *(long *)(puVar6 + lVar17);
        pbVar21 = __n + 1;
        uVar2 = *(uint *)(lVar17 + (ulong)(byte)__needle[(long)__n] * 4) & 0xff;
        if (pbVar16 < pbVar21) {
          pvVar9 = memchr(__haystack + (long)pbVar15,0,(size_t)(__n + (1 - (long)pbVar16)));
          if (pvVar9 != (void *)0x0) {
            return (char *)0x0;
          }
          pbVar16 = pbVar21;
        }
        pbVar20 = (byte *)(pcVar1 + (long)__n);
        pbVar19 = pbVar15 + -(long)__n;
        if (pbVar15 + -(long)__n < __n) {
          pbVar19 = __n;
        }
        pbVar18 = pbVar20 + 1;
        uVar12 = *(uint *)(lVar17 + (ulong)*pbVar20 * 4) & 0xff;
        pbVar10 = pbVar16;
        if (uVar2 == uVar12) goto LAB_0017b060;
        while (uVar12 != 0) {
          pbVar20 = pbVar18;
          while( true ) {
            pbVar18 = pbVar20 + 1;
            uVar12 = *(uint *)(lVar17 + (ulong)*pbVar20 * 4) & 0xff;
            pbVar10 = pbVar16;
            if (uVar2 != uVar12) break;
LAB_0017b060:
            pbVar18 = pbVar18 + (-1 - (long)(pcVar1 + (long)__n));
            if (pbVar21 < pbVar15) {
              uVar12 = *(uint *)(lVar17 + (ulong)pbVar20[1] * 4);
              if (*(uint *)(lVar17 + (ulong)(byte)__needle[(long)pbVar21] * 4) == (uVar12 & 0xff)) {
                pbVar11 = pbVar21;
                do {
                  pbVar16 = pbVar11 + 1;
                  if (pbVar15 <= pbVar16) goto LAB_0017b0cc;
                  pbVar7 = pbVar11 + 1;
                  uVar12 = *(uint *)(lVar17 + (ulong)pbVar20[(long)pbVar16 - (long)__n] * 4);
                  pbVar11 = pbVar16;
                } while (*(uint *)(lVar17 + (ulong)(byte)__needle[(long)pbVar7] * 4) ==
                         (uVar12 & 0xff));
              }
              else {
                pbVar16 = pbVar21;
              }
              if ((uVar12 & 0xff) == 0) {
                return (char *)0x0;
              }
              pbVar18 = pbVar16 + (long)pbVar18 + (1 - (long)__n);
            }
            else {
LAB_0017b0cc:
              pbVar16 = __n + -1;
              if (__n == (byte *)0x0) {
LAB_0017b1d0:
                return pcVar1 + (long)pbVar18;
              }
              pbVar20 = pbVar18 + (long)pbVar16;
              uVar12 = *(uint *)(lVar17 + (ulong)(byte)pcVar1[(long)pbVar20] * 4);
              if (*(uint *)(lVar17 + (ulong)(byte)__needle[(long)pbVar16] * 4) == (uVar12 & 0xff)) {
                do {
                  if (pbVar16 == (byte *)0x0) goto LAB_0017b1d0;
                  pbVar11 = pbVar16 + -1;
                  pbVar7 = pbVar16 + ((long)pbVar20 - (long)__n);
                  pbVar16 = pbVar16 + -1;
                  uVar12 = *(uint *)(lVar17 + (ulong)(byte)pcVar1[(long)pbVar7] * 4);
                } while (*(uint *)(lVar17 + (ulong)(byte)__needle[(long)pbVar11] * 4) ==
                         (uVar12 & 0xff));
              }
              if ((uVar12 & 0xff) == 0) {
                return (char *)0x0;
              }
              pbVar18 = pbVar19 + 1 + (long)pbVar18;
            }
            pbVar16 = pbVar15 + (long)pbVar18;
            pvVar9 = memchr(pcVar1 + (long)pbVar10,0,(long)pbVar16 - (long)pbVar10);
            if (pbVar16 == (byte *)0x0 || pvVar9 != (void *)0x0) {
              return (char *)0x0;
            }
            pbVar20 = (byte *)(pcVar1 + (long)(__n + (long)pbVar18));
          }
        }
      }
      return (char *)0x0;
    }
    __haystack = (char *)FUN_0017a960(pcVar1,pbVar16,__needle,pbVar15);
  }
  return __haystack;
}

