// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_0012df40
// address: 0x12df40
// body: available
// range: 0x12df40-0x12e33b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246dc8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: ram */

long FUN_0012df40(void *param_1,int param_2)

{
  long *plVar1;
  ulong uVar2;
  size_t __size;
  long *plVar3;
  uint uVar4;
  byte bVar5;
  ushort uVar6;
  long lVar7;
  undefined *puVar8;
  ulong uVar9;
  ulong uVar10;
  char *pcVar11;
  FILE *__stream;
  size_t sVar12;
  void *pvVar13;
  void *pvVar14;
  long *plVar15;
  long *plVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  size_t sVar20;
  long lVar21;
  byte *__s;
  byte *__s_00;
  ulong uVar22;
  undefined1 auStack_2b0 [128];
  byte local_190;
  byte abStack_18f [399];
  
  sVar20 = (size_t)param_2;
  lVar21 = 0;
  pcVar11 = memcpy(auStack_2b0 + (0x80 - (sVar20 + 0x2c & 0xfffffffffffffff0)),param_1,sVar20);
  builtin_strncpy(pcVar11 + param_2,"/locale.",8);
  builtin_strncpy(pcVar11 + sVar20 + 6,"e.alias",8);
  __stream = fopen64(pcVar11,"rce");
  if (__stream != (FILE *)0x0) {
    uVar4 = __stream->_flags;
    lVar21 = 0;
    __stream->_flags = uVar4 | 0x8000;
    if ((uVar4 >> 4 & 1) == 0) {
      puVar8 = PTR_00246dc8;
      lVar7 = tpidr_el0;
      do {
        pcVar11 = fgets_unlocked((char *)&local_190,400,__stream);
        if (pcVar11 == (char *)0x0) break;
        pcVar11 = strchr((char *)&local_190,10);
        uVar9 = DAT_002489a0;
        lVar17 = *(long *)(puVar8 + lVar7);
        if ((*(ushort *)(lVar17 + (ulong)local_190 * 2) >> 0xd & 1) == 0) {
          __s_00 = &local_190;
          if (local_190 != 0x23 && local_190 != 0) goto LAB_0012e0b8;
        }
        else {
          pbVar18 = abStack_18f;
          do {
            __s_00 = pbVar18;
            bVar5 = *__s_00;
            pbVar18 = __s_00 + 1;
          } while ((*(ushort *)(lVar17 + (ulong)bVar5 * 2) >> 0xd & 1) != 0);
          if (bVar5 != 0x23 && bVar5 != 0) {
LAB_0012e0b8:
            bVar5 = __s_00[1];
            pbVar18 = __s_00 + 1;
            uVar6 = *(ushort *)(lVar17 + (ulong)bVar5 * 2);
            while (bVar5 != 0) {
              if ((uVar6 & 0x2000) != 0) {
                __s = pbVar18 + 1;
                *pbVar18 = 0;
                if ((*(ushort *)(lVar17 + (ulong)pbVar18[1] * 2) >> 0xd & 1) != 0)
                goto LAB_0012e0f0;
                if (pbVar18[1] == 0) goto joined_r0x0012e050;
                goto LAB_0012e104;
              }
              pbVar18 = pbVar18 + 1;
              bVar5 = *pbVar18;
              uVar6 = *(ushort *)(lVar17 + (ulong)bVar5 * 2);
            }
            __s = pbVar18;
            if ((uVar6 & 0x2000) != 0) {
LAB_0012e0f0:
              do {
                __s = __s + 1;
              } while ((*(ushort *)(lVar17 + (ulong)*__s * 2) >> 0xd & 1) != 0);
              if (*__s != 0) {
LAB_0012e104:
                pbVar18 = __s + 1;
                bVar5 = __s[1];
                while (bVar5 != 0) {
                  if ((*(ushort *)(lVar17 + (ulong)bVar5 * 2) >> 0xd & 1) != 0) {
                    if (bVar5 == 10) {
                      pbVar18[0] = 0;
                      pbVar18[1] = 10;
                    }
                    else {
                      *pbVar18 = 0;
                    }
                    break;
                  }
                  pbVar18 = pbVar18 + 1;
                  bVar5 = *pbVar18;
                }
                if (DAT_002489a8 <= DAT_002489a0) {
                  if (DAT_002489a8 == 0) {
                    sVar20 = 0x640;
                    uVar22 = 100;
                  }
                  else {
                    uVar22 = DAT_002489a8 << 1;
                    sVar20 = DAT_002489a8 << 5;
                  }
                  plVar15 = realloc(DAT_00248588,sVar20);
                  if (plVar15 == (long *)0x0) break;
                  DAT_00248588 = plVar15;
                  DAT_002489a8 = uVar22;
                }
                sVar20 = strlen((char *)__s_00);
                sVar20 = sVar20 + 1;
                sVar12 = strlen((char *)__s);
                uVar10 = DAT_002489b0;
                pvVar14 = DAT_00248590;
                sVar12 = sVar12 + 1;
                lVar17 = DAT_002489b0 + sVar20;
                uVar22 = lVar17 + sVar12;
                if (DAT_002489b8 < uVar22) {
                  uVar2 = sVar20 + sVar12;
                  if (uVar2 < 0x400) {
                    uVar2 = 0x400;
                  }
                  __size = uVar2 + DAT_002489b8;
                  pvVar13 = realloc(DAT_00248590,__size);
                  plVar15 = DAT_00248588;
                  if (pvVar13 == (void *)0x0) break;
                  lVar19 = uVar9 * 0x10;
                  if (pvVar13 != pvVar14) {
                    if (uVar9 == 0) {
                      lVar19 = 0;
                    }
                    else {
                      plVar3 = DAT_00248588 + uVar9 * 2;
                      plVar16 = DAT_00248588;
                      do {
                        plVar1 = plVar16 + 2;
                        *plVar16 = (long)pvVar13 + (*plVar16 - (long)pvVar14);
                        plVar16[1] = (long)pvVar13 + (plVar16[1] - (long)pvVar14);
                        plVar16 = plVar1;
                      } while (plVar3 != plVar1);
                    }
                  }
                  DAT_002489b8 = __size;
                  DAT_00248590 = pvVar13;
                }
                else {
                  lVar19 = uVar9 << 4;
                  plVar15 = DAT_00248588;
                }
                pvVar14 = DAT_00248590;
                pvVar13 = memcpy((void *)((long)DAT_00248590 + uVar10),__s_00,sVar20);
                lVar21 = lVar21 + 1;
                *(void **)((long)plVar15 + lVar19) = pvVar13;
                pvVar14 = memcpy((void *)((long)pvVar14 + lVar17),__s,sVar12);
                DAT_002489a0 = uVar9 + 1;
                DAT_002489b0 = uVar22;
                *(void **)((long)plVar15 + lVar19 + 8) = pvVar14;
              }
            }
          }
        }
joined_r0x0012e050:
        while ((pcVar11 == (char *)0x0 &&
               (pcVar11 = fgets_unlocked((char *)&local_190,400,__stream), pcVar11 != (char *)0x0)))
        {
          pcVar11 = strchr((char *)&local_190,10);
        }
      } while (((uint)__stream->_flags >> 4 & 1) == 0);
      fclose(__stream);
      if (lVar21 != 0) {
        qsort(DAT_00248588,DAT_002489a0,0x10,(__compar_fn_t)&LAB_0012df28);
      }
    }
    else {
      fclose(__stream);
    }
  }
  return lVar21;
}

