// 功能：功能未能确认；可见对 sysconf、strchr 的调用。
// rea decompile_all
// name: FUN_001297c0
// address: 0x1297c0
// body: available
// range: 0x1297c0-0x129c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x129c8c to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00129b68) */
/* WARNING: Removing unreachable block (ram,0x00129b6c) */
/* WARNING: Removing unreachable block (ram,0x00129bbc) */
/* WARNING: Removing unreachable block (ram,0x00129be8) */
/* WARNING: Removing unreachable block (ram,0x00129c14) */
/* WARNING: Removing unreachable block (ram,0x00129c1c) */
/* WARNING: Removing unreachable block (ram,0x00129c48) */
/* WARNING: Removing unreachable block (ram,0x00129b8c) */
/* WARNING: Removing unreachable block (ram,0x00129c28) */

long FUN_001297c0(int param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  size_t sVar9;
  ulong uVar10;
  uint *puVar11;
  long *plVar12;
  long *plVar13;
  char *__s;
  char *__s1;
  size_t sVar14;
  void *pvVar15;
  ulong uVar16;
  byte *pbVar17;
  ulong *puVar18;
  ulong uVar19;
  size_t __n;
  byte *pbVar20;
  ulong *puVar21;
  byte *pbVar22;
  long *plVar23;
  ulong uVar24;
  byte abStack_1c0 [128];
  ulong local_d0 [26];
  
  pbVar22 = (byte *)*param_2;
  sysconf(0x1e);
  plVar12 = DAT_002487a0;
  while( true ) {
    if (plVar12 == (long *)0x0) {
      pcVar8 = strchr((char *)pbVar22,0x2e);
      pbVar20 = pbVar22;
      if ((pcVar8 != (char *)0x0) && ((pcVar8[1] & 0xbfU) != 0)) {
        pcVar8 = pcVar8 + 1;
        __s = strchrnul(pcVar8,0x40);
        sVar9 = (long)__s - (long)pcVar8;
        __s1 = (char *)FUN_0012eb50(pcVar8,sVar9);
        if (__s1 == (char *)0x0) {
          return 0;
        }
        iVar6 = strncmp(__s1,pcVar8,sVar9);
        if ((iVar6 != 0) || (__s1[sVar9] != '\0')) {
          sVar9 = strlen(__s1);
          __n = (long)pcVar8 - (long)pbVar22;
          sVar14 = strlen(__s);
          lVar7 = -(__n + sVar9 + sVar14 + 1 + 0x1e & 0xfffffffffffffff0);
          pbVar20 = abStack_1c0 + lVar7 + 0x80;
          pvVar15 = memcpy(abStack_1c0 + lVar7 + 0x80,pbVar22,__n);
          memcpy((void *)((long)pvVar15 + __n),__s1,sVar9);
          memcpy((void *)((long)((long)pvVar15 + __n) + sVar9),__s,sVar14 + 1);
        }
        free(__s1);
      }
      lVar7 = DAT_002487b0;
      if (DAT_002487a8 == (undefined8 *)0x0) {
        DAT_002487a8 = &DAT_002487b0;
        CallSupervisor(0);
        puVar5 = PTR_00246e40;
        lVar7 = tpidr_el0;
        *(undefined4 *)(puVar5 + lVar7) = 100;
        return 0;
      }
      if (DAT_002487b0 == 0) {
        return 0;
      }
      sVar9 = strlen((char *)pbVar20);
      uVar16 = sVar9 & 0xffffffff;
      if (sVar9 == 0) {
        uVar16 = 0xffffffff;
      }
      else {
        pbVar22 = pbVar20;
        do {
          pbVar17 = pbVar22 + 1;
          uVar2 = (uint)*pbVar22 + ((uint)uVar16 >> 0x17 | (uint)uVar16 << 9);
          uVar16 = (ulong)uVar2;
          pbVar22 = pbVar17;
        } while (pbVar17 != pbVar20 + sVar9);
        if (uVar2 == 0) {
          uVar16 = 0xffffffff;
        }
      }
      uVar2 = *(uint *)(lVar7 + 0x10);
      uVar3 = *(uint *)(lVar7 + 8);
      if (uVar2 == 0) {
        return 0;
      }
      uVar10 = (ulong)(uVar2 - 2);
      uVar24 = (ulong)uVar2;
      uVar19 = 0;
      if (uVar10 != 0) {
        uVar19 = uVar16 / uVar10;
      }
      uVar4 = 0;
      if (uVar24 != 0) {
        uVar4 = uVar16 / uVar24;
      }
      lVar1 = (uVar16 - uVar19 * uVar10) + 1;
      uVar19 = uVar16 - uVar4 * uVar24;
      do {
        puVar11 = (uint *)(lVar7 + (ulong)uVar3 + uVar19 * 0xc);
        do {
          if (puVar11[1] == 0) {
            return 0;
          }
          if ((*puVar11 == uVar16) &&
             (iVar6 = strcmp((char *)pbVar20,(char *)(lVar7 + (ulong)puVar11[1])), iVar6 == 0)) {
            if (puVar11[2] == 0) {
              return 0;
            }
            if (DAT_002487f8 != DAT_002487bc) {
                    /* WARNING: Subroutine does not return */
              __assert_fail("headmap.len == archive_stat.st_size","loadarchive.c",0x137,
                            "_nl_load_locale_from_archive");
            }
            puVar21 = local_d0;
            puVar11 = (uint *)(lVar7 + (ulong)puVar11[2] + 4);
            puVar18 = local_d0 + 1;
            iVar6 = 1;
            do {
              if (iVar6 != 7) {
                uVar2 = puVar11[1];
                if (DAT_002487bc < *puVar11 + uVar2) {
                  return 0;
                }
                puVar18[-1] = lVar7 + (ulong)*puVar11;
                *puVar18 = (ulong)uVar2;
                if (iVar6 == 0xd) {
                  plVar12 = malloc(0x78);
                  if (plVar12 != (long *)0x0) {
                    pcVar8 = strdup((char *)*param_2);
                    plVar12[1] = (long)pcVar8;
                    if (pcVar8 != (char *)0x0) {
                      plVar23 = plVar12 + 2;
                      uVar16 = 0;
                      plVar13 = plVar12;
                      *plVar12 = (long)DAT_002487a0;
                      DAT_002487a0 = plVar13;
                      do {
                        if (uVar16 != 6) {
                          plVar13 = (long *)FUN_00129158(uVar16 & 0xffffffff,*puVar21,puVar21[1]);
                          *plVar23 = (long)plVar13;
                          if (plVar13 != (long *)0x0) {
                            *plVar13 = plVar12[1];
                            *(undefined4 *)(plVar13 + 3) = 2;
                            *(undefined4 *)(plVar13 + 6) = 0xffffffff;
                          }
                          if ((int)uVar16 == 0xc) {
                            *param_2 = plVar12[1];
                            return plVar12[(long)param_1 + 2];
                          }
                        }
                        uVar16 = uVar16 + 1;
                        puVar21 = puVar21 + 2;
                        plVar23 = plVar23 + 1;
                      } while( true );
                    }
                    free(plVar12);
                  }
                  return 0;
                }
              }
              iVar6 = iVar6 + 1;
              puVar11 = puVar11 + 2;
              puVar18 = puVar18 + 2;
            } while( true );
          }
          uVar19 = uVar19 + lVar1;
          puVar11 = puVar11 + lVar1 * 3;
        } while (uVar19 < uVar24);
        uVar19 = uVar19 - uVar24;
      } while( true );
    }
    pbVar20 = (byte *)plVar12[1];
    if (pbVar20 == pbVar22) break;
    iVar6 = strcmp((char *)pbVar22,(char *)pbVar20);
    if (iVar6 == 0) {
      pbVar22 = pbVar20;
      break;
    }
    plVar12 = (long *)*plVar12;
  }
  lVar7 = plVar12[(long)param_1 + 2];
  *param_2 = (long)pbVar22;
  return lVar7;
}

