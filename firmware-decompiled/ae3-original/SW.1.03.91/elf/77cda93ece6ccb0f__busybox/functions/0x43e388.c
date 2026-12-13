// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0043e388
// address: 0x43e388
// body: available
// range: 0x43e388-0x43e3e3 inclusive
// range: 0x43e3e8-0x43e653 inclusive
// range: 0x43e658-0x43e6cb inclusive
// range: 0x43e6d0-0x43e71b inclusive
// range: 0x43e720-0x43e9f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43e9b0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43e9d0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x43e9f0 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043e388(long param_1,int param_2,long *param_3,int *param_4,long param_5)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long local_8;
  
  local_8 = param_1;
  if (param_2 == 0) {
    lVar5 = DAT_00527c28 << 4;
    lVar8 = DAT_00527c28;
  }
  else {
    PTR_DAT_00526270 = (undefined *)0x0;
    PTR_DAT_00526278 = (undefined *)0x0;
    if ((DAT_00527c18 == 0) || (param_1 < *DAT_00529f50)) {
      if (DAT_00527c20 == 0) {
        uVar15 = 0;
        lVar8 = 0;
      }
      else if (*(char *)(DAT_00527c38 + 8) == '\0') {
        lVar8 = 0;
        uVar15 = 0;
      }
      else {
        uVar15 = 0;
        lVar8 = DAT_00527c38;
        do {
          if (PTR_DAT_00526278 == (undefined *)0x0) {
            PTR_DAT_00526278 = (undefined *)FUN_0043c838(DAT_00527c40 + (ulong)*(byte *)(lVar8 + 9))
            ;
          }
          uVar15 = uVar15 + 1;
        } while ((uVar15 < DAT_00527c20) &&
                (lVar8 = DAT_00527c38 + uVar15 * 0x10, *(char *)(lVar8 + 8) != '\0'));
        if (DAT_00527c20 == uVar15) {
          lVar8 = 0;
          uVar15 = 0;
        }
        else {
          lVar8 = uVar15 * 0x10;
        }
      }
      PTR_DAT_00526270 =
           (undefined *)FUN_0043c838(DAT_00527c40 + (ulong)*(byte *)(DAT_00527c38 + lVar8 + 9));
      if ((PTR_DAT_00526278 == (undefined *)0x0) && (uVar15 < DAT_00527c20)) {
        uVar15 = uVar15 + 1;
        puVar16 = (undefined8 *)(DAT_00527c38 + lVar8);
        puVar7 = (undefined8 *)(DAT_00527c38 + uVar15 * 0x10);
        if (*(char *)(puVar16 + 1) == '\0') {
          for (; DAT_00527c20 != uVar15; uVar15 = uVar15 + 1) {
            if (*(char *)(puVar7 + 1) != '\0') goto LAB_0043e934;
            puVar7 = puVar7 + 2;
          }
        }
        else {
          puVar7 = puVar16;
LAB_0043e934:
          PTR_DAT_00526278 =
               (undefined *)FUN_0043c838(DAT_00527c40 + (ulong)*(byte *)((long)puVar7 + 9));
          puVar16 = (undefined8 *)(DAT_00527c38 + lVar8);
        }
      }
      else {
        puVar16 = (undefined8 *)(DAT_00527c38 + lVar8);
      }
    }
    else {
      if (param_1 < DAT_00529f50[DAT_00527c18 - 1]) {
        uVar15 = DAT_00527c18 - 1;
        uVar11 = (DAT_00529f50[DAT_00527c18 - 1] - param_1) / 0xf0c2ac;
        if (DAT_00527c18 <= uVar11) {
          uVar11 = 0;
LAB_0043e64c:
          do {
            while( true ) {
              if (uVar15 <= uVar11 + 1) goto LAB_0043e4ec;
              uVar13 = uVar15 + uVar11 >> 1;
              if (DAT_00529f50[uVar13] <= param_1) break;
              uVar15 = uVar13;
            }
            uVar11 = uVar13;
          } while( true );
        }
        lVar8 = DAT_00527c18 - uVar11;
        uVar13 = lVar8 - 1;
        if (param_1 < DAT_00529f50[uVar13]) {
          if ((9 < uVar13) && (param_1 < DAT_00529f50[lVar8 + -0xb])) {
            uVar15 = lVar8 - 0xb;
            uVar11 = 0;
            goto LAB_0043e64c;
          }
          lVar5 = DAT_00529f50[lVar8 + -2];
          plVar1 = DAT_00529f50 + lVar8;
          while (uVar15 = uVar13, param_1 < lVar5) {
            uVar13 = uVar13 - 1;
            lVar5 = plVar1[-3];
            plVar1 = plVar1 + -1;
          }
        }
        else {
          uVar11 = lVar8 + 9;
          if ((uVar11 < DAT_00527c18) && (DAT_00529f50[uVar11] <= param_1)) goto LAB_0043e64c;
          do {
            uVar13 = uVar13 + 1;
            uVar15 = uVar13;
          } while (DAT_00529f50[uVar13] <= param_1);
        }
      }
      else if (DAT_00527c50 == 0) {
        uVar15 = DAT_00527c18;
      }
      else {
        FUN_0043c938();
        iVar4 = FUN_0048cb30(&local_8,0,param_5);
        if (iVar4 != 0) {
          FUN_0043d248(local_8,param_5,1);
          lVar5 = DAT_00527c28 * 0x10;
          lVar8 = DAT_00527c28;
          if (DAT_00527c48 + lVar5 == DAT_00527c40) {
            if (DAT_00527c20 != 2) {
                    /* WARNING: Subroutine does not return */
              FUN_004154f0("num_types == 2","tzfile.c",0x2b0,"__tzfile_compute");
            }
            PTR_DAT_00526270 = (undefined *)FUN_0043c838(DAT_00527c48 + lVar5);
            lVar8 = DAT_00527c40;
            lVar5 = FUN_00401240(DAT_00527c40);
            PTR_DAT_00526278 = (undefined *)FUN_0043c838(lVar8 + lVar5 + 1);
            lVar5 = DAT_00527c28 << 4;
            lVar8 = DAT_00527c28;
          }
          goto LAB_0043e3c4;
        }
        uVar15 = DAT_00527c18;
      }
LAB_0043e4ec:
      lVar5 = uVar15 - 1;
      lVar8 = DAT_00527c38 + (ulong)*(byte *)(DAT_00527c30 + lVar5) * 0x10;
      bVar3 = *(byte *)(lVar8 + 8);
      puVar6 = (undefined *)FUN_0043c838(DAT_00527c40 + (ulong)*(byte *)(lVar8 + 9));
      lVar8 = DAT_00527c30;
      (&PTR_DAT_00526270)[(int)(uint)bVar3] = puVar6;
      if (uVar15 < DAT_00527c18) {
        do {
          lVar9 = DAT_00527c38 + (ulong)*(byte *)(lVar8 + uVar15) * 0x10;
          bVar3 = *(byte *)(lVar9 + 8);
          if ((&PTR_DAT_00526270)[bVar3] == (undefined *)0x0) {
            puVar6 = (undefined *)FUN_0043c838(DAT_00527c40 + (ulong)*(byte *)(lVar9 + 9));
            lVar8 = DAT_00527c30;
            (&PTR_DAT_00526270)[bVar3] = puVar6;
            if ((&PTR_DAT_00526270)[(int)(1 - (uint)bVar3)] != (undefined *)0x0) break;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < DAT_00527c18);
      }
      if (PTR_DAT_00526270 == (undefined *)0x0) {
        PTR_DAT_00526270 = PTR_DAT_00526278;
      }
      puVar16 = (undefined8 *)(DAT_00527c38 + (ulong)*(byte *)(lVar8 + lVar5) * 0x10);
    }
    DAT_00527be0 = -DAT_00527c60;
    DAT_00527bd8 = (uint)(DAT_00527c58 != DAT_00527c60);
    if (PTR_DAT_00526270 == (undefined *)0x0) {
      if (DAT_00527c20 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("num_types == 1","tzfile.c",0x30e,"__tzfile_compute");
      }
      PTR_DAT_00526270 = (undefined *)FUN_0043c838(DAT_00527c40);
    }
    if (PTR_DAT_00526278 == (undefined *)0x0) {
      PTR_DAT_00526278 = PTR_DAT_00526270;
    }
    bVar3 = *(byte *)(puVar16 + 1);
    *(uint *)(param_5 + 0x20) = (uint)bVar3;
    puVar6 = (&PTR_DAT_00526270)[(int)(uint)bVar3];
    iVar4 = FUN_00400fc0(DAT_00527c40 + (ulong)*(byte *)((long)puVar16 + 9),puVar6);
    lVar8 = DAT_00527c28;
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("__extension__ ({ size_t __s1_len, __s2_len; (__builtin_constant_p (&zone_names[info->idx]) && __builtin_constant_p (__tzname[tp->tm_isdst]) && (__s1_len = strlen (&zone_names[info->idx]), __s2_len = strlen (__tzname[tp->tm_isdst]), (!((size_t)(const void *)((&zone_names[info->idx]) + 1) - (size_t)(const void *)(&zone_names[info->idx]) == 1) || __s1_len >= 4) && (!((size_t)(const void *)((__tzname[tp->tm_isdst]) + 1) - (size_t)(const void *)(__tzname[tp->tm_isdst]) == 1) || __s2_len >= 4)) ? __builtin_strcmp (&zone_names[info->idx], __tzname[tp->tm_isdst]) : (__builtin_constant_p (&zone_names[info->idx]) && ((size_t)(const void *)((&zone_names[info->idx]) + 1) - (size_t)(const void *)(&zone_names[info->idx]) == 1) && (__s1_len = strlen (&zone_names[info->idx]), __s1_len < 4) ? (__builtin_constant_p (__tzname[tp->tm_isdst]) && ((size_t)(const void *)((__tzname[tp->tm_isdst]) + 1) - (size_t)(const void *)(__tzname[tp->tm_isdst]) == 1) ? __builtin_strcmp (&zone_names[info->idx], __tzname[tp->tm_isdst]) : (__extension__ ({ const unsigned char *__s2 = (const unsigned char *) (const char *) (__tzname[tp->tm_isdst]); int __result = (((const unsigned char *) (const char *) (&zone_names[info->idx]))[0] - __s2[0]); if (__s1_len > 0 && __result == 0) { __result = (((const unsigned char *) (const char *) (&zone_names[info->idx]))[1] - __s2[1]); if (__s1_len > 1 && __result == 0) { __result = (((const unsigned char *) (const char *) (&zone_names[info->idx]))[2] - __s2[2]); if (__s1_len > 2 && __result == 0) __result = (((const unsigned char *) (const char *) (&zone_names[info->idx]))[3] - __s2[3]); } } __result; }))) : (__builtin_constant_p (__tzname[tp->tm_isdst]) && ((size_t)(const void *)((__tzname[tp->tm_isdst]) + 1) - (size_t)(const void *)(__tzname[tp->tm_isdst]) == 1) && (__s2_len = strlen (__tzname[tp->tm_isdst]), __s2_len < 4) ? (__builtin_constant_p (&zone_names[info->idx]) && ((size_t)(const void *)((&zone_names[info->idx]) + 1) - (size_t)(const void *)(&zone_names[info->idx]) == 1) ? __builtin_strcmp (&zone_names[i..." /* TRUNCATED STRING LITERAL */
                   ,"tzfile.c",0x315,"__tzfile_compute");
    }
    *(undefined8 *)(param_5 + 0x28) = *puVar16;
    *(undefined **)(param_5 + 0x30) = puVar6;
    lVar5 = lVar8 << 4;
  }
LAB_0043e3c4:
  *param_3 = 0;
  lVar9 = DAT_00527c48;
  lVar5 = lVar5 + -0x10;
  *param_4 = 0;
  lVar8 = lVar8 + -1;
  while( true ) {
    if (lVar8 == -1) {
      return;
    }
    plVar1 = (long *)(lVar9 + lVar5);
    plVar2 = (long *)(lVar9 + lVar5);
    lVar10 = lVar8 + -1;
    lVar5 = lVar5 + -0x10;
    if (*plVar1 <= local_8) break;
    lVar8 = lVar10;
  }
  *param_3 = plVar2[1];
  if (local_8 != *plVar2) {
    return;
  }
  if (lVar8 == 0) {
    if ((plVar2[1] < 1) && (plVar2[1] <= plVar2[-1])) {
      return;
    }
    *param_4 = 1;
    return;
  }
  lVar14 = plVar2[1];
  lVar12 = *(long *)(lVar9 + lVar5 + 8);
  if (lVar14 <= lVar12) {
    return;
  }
  lVar5 = *(long *)(lVar9 + lVar5);
  *param_4 = 1;
  if (lVar5 + 1 != local_8) {
    return;
  }
  if (lVar14 != lVar12 + 1) {
    return;
  }
  lVar9 = lVar9 + lVar8 * 0x10;
  iVar4 = 2;
  while ((lVar10 != 0 && (*(long *)(lVar9 + -0x10) == *(long *)(lVar9 + -0x20) + 1))) {
    plVar1 = (long *)(lVar9 + -0x18);
    plVar2 = (long *)(lVar9 + -8);
    lVar9 = lVar9 + -0x10;
    if (*plVar2 != *plVar1 + 1) {
      *param_4 = iVar4;
      return;
    }
    lVar10 = lVar10 + -1;
    iVar4 = iVar4 + 1;
  }
  *param_4 = iVar4;
  return;
}

