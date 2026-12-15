// 功能：功能未能确认；可见对 strncasecmp、memchr 的调用。
// rea decompile_all
// name: FUN_0017a960
// address: 0x17a960
// body: available
// range: 0x17a960-0x17ad83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246f08 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0017a960(long param_1,long param_2,byte *param_3,ulong param_4)

{
  ulong uVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong __n;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong local_808;
  ulong local_800 [256];
  
  __n = FUN_0017a810(param_3,param_4,&local_808);
  lVar6 = 0;
  do {
    local_800[lVar6] = param_4;
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x100);
  if (param_4 == 0) {
    iVar5 = strncasecmp((char *)param_3,(char *)(param_3 + local_808),__n);
    if (iVar5 == 0) {
      return 0;
    }
    puVar2 = PTR_00246f08;
    lVar6 = tpidr_el0;
    lVar6 = *(long *)(puVar2 + lVar6);
  }
  else {
    puVar2 = PTR_00246f08;
    lVar6 = tpidr_el0;
    uVar13 = param_4 - 1;
    lVar6 = *(long *)(puVar2 + lVar6);
    uVar15 = uVar13;
    pbVar12 = param_3;
    do {
      local_800[*(int *)(lVar6 + (ulong)*pbVar12 * 4)] = uVar15;
      bVar4 = uVar15 != 0;
      uVar15 = uVar15 - 1;
      pbVar12 = pbVar12 + 1;
    } while (bVar4);
    iVar5 = strncasecmp((char *)param_3,(char *)(param_3 + local_808),__n);
    if (iVar5 == 0) {
      uVar10 = __n - 1;
      lVar14 = 0;
      uVar15 = 0;
      do {
        while( true ) {
          while( true ) {
            lVar9 = param_4 + lVar14;
            pvVar7 = memchr((void *)(param_1 + param_2),0,lVar9 - param_2);
            if (lVar9 == 0 || pvVar7 != (void *)0x0) {
              return 0;
            }
            uVar11 = local_800[*(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar9 + -1) * 4)];
            param_2 = lVar9;
            if (uVar11 == 0) break;
            uVar1 = param_4 - local_808;
            if (uVar15 == 0 || local_808 <= uVar11) {
              uVar1 = uVar11;
            }
            lVar14 = lVar14 + uVar1;
            uVar15 = 0;
          }
          uVar11 = __n;
          if (__n < uVar15) {
            uVar11 = uVar15;
          }
          lVar9 = uVar11 + lVar14;
          if (uVar11 < uVar13) break;
LAB_0017ac78:
          if ((uVar15 < __n) &&
             (*(int *)(lVar6 + (ulong)*(byte *)(param_1 + uVar10 + lVar14) * 4) ==
              *(int *)(lVar6 + (ulong)param_3[uVar10] * 4))) {
            uVar11 = uVar10;
            while ((uVar15 != uVar11 &&
                   (*(int *)(lVar6 + (ulong)param_3[uVar11 - 1] * 4) ==
                    *(int *)(lVar6 + (ulong)*(byte *)(((param_1 + uVar10 + lVar14) - __n) + uVar11)
                                     * 4)))) {
              uVar11 = uVar11 - 1;
            }
          }
          else {
            uVar11 = __n;
          }
          if (uVar11 < uVar15 + 1) {
            return param_1 + lVar14;
          }
          lVar14 = lVar14 + local_808;
          uVar15 = param_4 - local_808;
        }
        if (*(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar9) * 4) ==
            *(int *)(lVar6 + (ulong)param_3[uVar11] * 4)) {
          do {
            uVar11 = uVar11 + 1;
            if (uVar11 == uVar13) goto LAB_0017ac78;
          } while (*(int *)(lVar6 + (ulong)param_3[uVar11] * 4) ==
                   *(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar14 + uVar11) * 4));
          lVar9 = uVar11 + lVar14;
        }
        uVar15 = 0;
        lVar14 = (1 - __n) + lVar9;
      } while( true );
    }
  }
  lVar14 = 0;
  uVar15 = param_4 - __n;
  if (param_4 - __n < __n) {
    uVar15 = __n;
  }
  pvVar7 = memchr((void *)(param_1 + param_2),0,param_4 - param_2);
  uVar13 = param_4;
  if (pvVar7 == (void *)0x0 && param_4 != 0) {
    do {
      uVar10 = local_800[*(int *)(lVar6 + (ulong)*(byte *)(param_1 + uVar13 + -1) * 4)];
      if (local_800[*(int *)(lVar6 + (ulong)*(byte *)(param_1 + uVar13 + -1) * 4)] == 0) {
        lVar9 = __n + lVar14;
        if (param_4 - 1 <= __n) {
LAB_0017aae0:
          lVar8 = __n - 1;
          lVar9 = lVar8 + lVar14;
          if (__n == 0) {
LAB_0017ad10:
            return param_1 + lVar14;
          }
          if (*(int *)(lVar6 + (ulong)param_3[lVar8] * 4) ==
              *(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar9) * 4)) {
            do {
              if (lVar8 == 0) goto LAB_0017ad10;
              lVar3 = lVar8 + -1;
              pbVar12 = (byte *)(((param_1 + lVar9) - __n) + lVar8);
              lVar8 = lVar8 + -1;
            } while (*(int *)(lVar6 + (ulong)param_3[lVar3] * 4) ==
                     *(int *)(lVar6 + (ulong)*pbVar12 * 4));
          }
          uVar10 = uVar15 + 1;
          goto LAB_0017ab34;
        }
        if (*(int *)(lVar6 + (ulong)param_3[__n] * 4) ==
            *(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar9) * 4)) {
          uVar10 = __n;
          do {
            uVar10 = uVar10 + 1;
            if (param_4 - 1 <= uVar10) goto LAB_0017aae0;
          } while (*(int *)(lVar6 + (ulong)param_3[uVar10] * 4) ==
                   *(int *)(lVar6 + (ulong)*(byte *)(param_1 + lVar14 + uVar10) * 4));
          lVar9 = uVar10 + lVar14;
        }
        lVar14 = (1 - __n) + lVar9;
      }
      else {
LAB_0017ab34:
        lVar14 = lVar14 + uVar10;
      }
      uVar10 = param_4 + lVar14;
      pvVar7 = memchr((void *)(param_1 + uVar13),0,uVar10 - uVar13);
      uVar13 = uVar10;
    } while (pvVar7 == (void *)0x0 && uVar10 != 0);
  }
  return 0;
}

