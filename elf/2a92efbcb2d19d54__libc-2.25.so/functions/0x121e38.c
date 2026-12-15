// 功能：功能未能确认；可见对 memcpy、builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00121e38
// address: 0x121e38
// body: available
// range: 0x121e38-0x122287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121e38(void)

{
  long lVar1;
  undefined4 uVar2;
  ushort uVar3;
  long lVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  FILE *__stream;
  __ssize_t _Var10;
  byte *pbVar11;
  void *pvVar12;
  ulong uVar13;
  byte *pbVar14;
  long *plVar15;
  byte *pbVar16;
  byte *pbVar17;
  size_t __n;
  long lVar18;
  void *pvVar19;
  byte *pbVar20;
  undefined1 auStack_130 [128];
  byte *local_18;
  size_t local_10 [2];
  
  lVar4 = tpidr_el0;
  puVar5 = PTR_00246e40;
  uVar2 = *(undefined4 *)(puVar5 + lVar4);
  iVar7 = FUN_00127708();
  if (iVar7 == 0) {
    *(undefined4 *)(puVar5 + lVar4) = uVar2;
    return;
  }
  if (DAT_0024bca8 == (long *)0x0) {
    FUN_00121ac8();
    pvVar19 = (void *)*DAT_0024bca8;
    plVar15 = DAT_0024bca8;
  }
  else {
    pvVar19 = (void *)*DAT_0024bca8;
    plVar15 = DAT_0024bca8;
  }
  DAT_0024bca8 = plVar15;
  if (pvVar19 != (void *)0x0) {
    lVar18 = 0x10;
    puVar6 = auStack_130 + 0x80;
    do {
      __n = plVar15[1];
      lVar1 = -(__n + 0x2c & 0xfffffffffffffff0);
      pcVar9 = memcpy(puVar6 + lVar1,pvVar19,__n);
      builtin_strncpy(pcVar9 + __n,"gconv-modules",0xe);
      __stream = fopen64(pcVar9,"rce");
      local_18 = (byte *)0x0;
      local_10[0] = 0;
      if (__stream != (FILE *)0x0) {
        uVar8 = __stream->_flags;
        __stream->_flags = uVar8 | 0x8000;
        uVar8 = uVar8 & 0x10;
        while ((uVar8 == 0 &&
               (_Var10 = getdelim((char **)&local_18,local_10,10,__stream), pbVar20 = local_18,
               -1 < _Var10))) {
          pbVar11 = (byte *)strchr((char *)local_18,0x23);
          if (pbVar11 == (byte *)0x0) {
            if (pbVar20[_Var10 + -1] == 10) {
              pbVar20[_Var10 + -1] = 0;
            }
          }
          else {
            *pbVar11 = 0;
          }
          uVar3 = *(ushort *)(&DAT_00207788 + (ulong)*pbVar20 * 2);
          while ((uVar3 >> 0xd & 1) != 0) {
            pbVar20 = pbVar20 + 1;
            uVar3 = *(ushort *)(&DAT_00207788 + (ulong)*pbVar20 * 2);
          }
          if (((pbVar11 == pbVar20) || (*pbVar20 == 0)) ||
             ((*(ushort *)(&DAT_00207788 + (ulong)*pbVar20 * 2) >> 0xd & 1) != 0)) {
LAB_00121fc0:
            uVar8 = __stream->_flags;
          }
          else {
            pbVar11 = pbVar20;
            do {
              pbVar11 = pbVar11 + 1;
              if (*pbVar11 == 0) break;
            } while ((*(ushort *)(&DAT_00207788 + (ulong)*pbVar11 * 2) >> 0xd & 1) == 0);
            if ((long)pbVar11 - (long)pbVar20 == 5) {
              if ((*(int *)pbVar20 == 0x61696c61) && (pbVar20[4] == 0x73)) {
                uVar13 = (ulong)*pbVar11;
                uVar3 = *(ushort *)(&DAT_00207788 + uVar13 * 2);
                while ((uVar3 >> 0xd & 1) != 0) {
                  pbVar11 = pbVar11 + 1;
                  uVar13 = (ulong)*pbVar11;
                  uVar3 = *(ushort *)(&DAT_00207788 + uVar13 * 2);
                }
                if ((int)uVar13 != 0) {
                  pbVar20 = pbVar11;
LAB_00122188:
                  *pbVar20 = (byte)*(undefined4 *)(&LAB_00206e88 + uVar13 * 4);
                  uVar13 = (ulong)pbVar20[1];
                  if (pbVar20[1] != 0) {
                    if ((*(ushort *)(&DAT_00207788 + uVar13 * 2) >> 0xd & 1) == 0)
                    goto code_r0x00122184;
                    uVar13 = (ulong)pbVar20[2];
                    pbVar20[1] = 0;
                    pbVar20 = pbVar20 + 2;
                    uVar3 = *(ushort *)(&DAT_00207788 + uVar13 * 2);
                    pbVar14 = pbVar20;
                    while ((uVar3 >> 0xd & 1) != 0) {
                      pbVar14 = pbVar14 + 1;
                      uVar13 = (ulong)*pbVar14;
                      uVar3 = *(ushort *)(&DAT_00207788 + uVar13 * 2);
                    }
                    pbVar16 = pbVar20;
                    if ((int)uVar13 == 0) goto LAB_00121fc0;
                    while( true ) {
                      pbVar17 = pbVar16 + 1;
                      *pbVar16 = (byte)*(undefined4 *)(&LAB_00206e88 + uVar13 * 4);
                      pbVar14 = pbVar14 + 1;
                      uVar13 = (ulong)*pbVar14;
                      if ((*pbVar14 == 0) ||
                         ((*(ushort *)(&DAT_00207788 + uVar13 * 2) >> 0xd & 1) != 0)) break;
                      pbVar16 = pbVar17;
                    }
                    if (pbVar20 == pbVar17) goto LAB_00121fc0;
                    *pbVar17 = 0;
                    iVar7 = FUN_00121680(pbVar11);
                    if (iVar7 != 0) goto LAB_00121fc0;
                    FUN_00121a20(pbVar11,pbVar20,pbVar16 + 2);
                    uVar8 = __stream->_flags;
                    goto LAB_00121fc4;
                  }
                }
              }
              goto LAB_00121fc0;
            }
            if ((((long)pbVar11 - (long)pbVar20 != 6) || (*(int *)pbVar20 != 0x75646f6d)) ||
               (*(short *)(pbVar20 + 4) != 0x656c)) goto LAB_00121fc0;
            DAT_00248738 = DAT_00248738 + 1;
            FUN_00121700(pbVar11,pvVar19,__n);
            uVar8 = __stream->_flags;
          }
LAB_00121fc4:
          uVar8 = uVar8 >> 4 & 1;
        }
        free(local_18);
        fclose(__stream);
      }
      plVar15 = (long *)((long)DAT_0024bca8 + lVar18);
      pvVar19 = *(void **)((long)DAT_0024bca8 + lVar18);
      lVar18 = lVar18 + 0x10;
      puVar6 = puVar6 + lVar1;
    } while (pvVar19 != (void *)0x0);
  }
  lVar18 = 0;
  do {
    while( true ) {
      local_10[0] = *(size_t *)((long)&PTR_s_INTERNAL_00219fe0_8_00247228 + lVar18);
      pvVar19 = tfind(local_10,(void **)&DAT_0024bc80,(__compar_fn_t)&LAB_001206a8);
      if (pvVar19 != (void *)0x0) break;
      lVar1 = (long)&PTR_s_INTERNAL_00219fe0_8_00247228 + lVar18;
      lVar18 = lVar18 + 0x38;
      FUN_00121538(lVar1,0);
      if (lVar18 == 0x2a0) goto LAB_0012204c;
    }
    lVar18 = lVar18 + 0x38;
  } while (lVar18 != 0x2a0);
LAB_0012204c:
  pcVar9 = "UCS4//";
  do {
    pvVar19 = rawmemchr(pcVar9,0);
    pvVar12 = rawmemchr((void *)((long)pvVar19 + 1),0);
    iVar7 = FUN_00121680(pcVar9);
    if (iVar7 == 0) {
      FUN_00121a20(pcVar9,(void *)((long)pvVar19 + 1),(char *)((long)pvVar12 + 1));
    }
    pcVar9 = (char *)((long)pvVar12 + 1);
  } while (*(char *)((long)pvVar12 + 1) != '\0');
  *(undefined4 *)(puVar5 + lVar4) = uVar2;
  return;
code_r0x00122184:
  pbVar20 = pbVar20 + 1;
  goto LAB_00122188;
}

