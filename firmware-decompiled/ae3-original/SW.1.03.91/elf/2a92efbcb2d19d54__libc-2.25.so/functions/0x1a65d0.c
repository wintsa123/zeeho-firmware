// 功能：功能未能确认；可见对 __assert_fail、mbrtoc32 的调用。
// rea decompile_all
// name: FUN_001a65d0
// address: 0x1a65d0
// body: available
// range: 0x1a65d0-0x1a6c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246ea8 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Ghidra Listing reports a terminal call at 0x1a6be4 to 0x12a960 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a65d0(long *param_1)

{
  int iVar1;
  byte bVar2;
  undefined *puVar3;
  int iVar4;
  wchar_t wVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  size_t sVar9;
  void *pvVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  char *__s;
  int iVar14;
  int iVar15;
  size_t sVar16;
  int iVar17;
  wchar_t *local_30;
  wchar_t local_1c;
  mbstate_t local_18;
  char local_10 [16];
  
  if (0x10 < (int)param_1[0xd]) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("MB_LEN_MAX >= pstr->mb_cur_max","regex_internal.c",0x116,"build_wcs_upper_buffer"
                 );
  }
  iVar17 = *(int *)((long)param_1 + 0x2c);
  iVar14 = *(int *)((long)param_1 + 0x34);
  if ((int)param_1[8] < *(int *)((long)param_1 + 0x34)) {
    iVar14 = (int)param_1[8];
  }
  if (((*(char *)((long)param_1 + 0x62) != '\0') || (param_1[10] != 0)) ||
     (*(char *)((long)param_1 + 100) != '\0')) {
    iVar6 = (int)param_1[6];
    iVar4 = iVar17;
    goto LAB_001a6620;
  }
  if (iVar17 < iVar14) {
    do {
      lVar11 = (long)iVar17;
      bVar2 = *(byte *)(*param_1 + (long)((int)param_1[5] + iVar17));
      if (((char)bVar2 < '\0') || ((int)param_1[4] != 0)) {
        iVar4 = iVar14 - iVar17;
        local_18 = *(mbstate_t *)(param_1 + 4);
        sVar16 = (size_t)iVar4;
        sVar7 = mbrtoc32(&local_1c,(char *)(*param_1 + lVar11 + (int)param_1[5]),sVar16,
                         (mbstate_t *)(param_1 + 4));
        wVar5 = local_1c;
        if (sVar7 + 2 < 3) {
          if ((sVar7 == 0xfffffffffffffffe) && (*(int *)((long)param_1 + 0x34) < (int)param_1[8])) {
            *(mbstate_t *)(param_1 + 4) = local_18;
            break;
          }
          iVar4 = iVar17 + (int)param_1[5];
          iVar17 = iVar17 + 1;
          bVar2 = *(byte *)(*param_1 + (long)iVar4);
          *(byte *)(param_1[1] + lVar11) = bVar2;
          *(uint *)(param_1[2] + lVar11 * 4) = (uint)bVar2;
          if (sVar7 == 0xffffffffffffffff) {
            *(mbstate_t *)(param_1 + 4) = local_18;
          }
        }
        else {
          iVar6 = iswlower(local_1c);
          if (iVar6 == 0) {
            memcpy((void *)(param_1[1] + lVar11),(void *)(*param_1 + (int)param_1[5] + lVar11),sVar7
                  );
          }
          else {
            wVar5 = towupper(wVar5);
            sVar9 = c32rtomb(local_10,wVar5,&local_18);
            if (sVar7 != sVar9) {
              iVar6 = iVar17;
              goto LAB_001a6648;
            }
            memcpy((void *)(param_1[1] + lVar11),local_10,sVar7);
          }
          lVar12 = param_1[2];
          iVar4 = iVar17 + 1;
          iVar17 = iVar17 + (int)sVar7;
          *(wchar_t *)(lVar12 + lVar11 * 4) = wVar5;
          if (iVar4 < iVar17) {
            lVar11 = (long)iVar4;
            do {
              *(undefined4 *)(lVar12 + lVar11 * 4) = 0xffffffff;
              lVar11 = lVar11 + 1;
            } while ((int)lVar11 < iVar17);
          }
          else {
            iVar17 = iVar4;
          }
        }
      }
      else {
        puVar3 = PTR_00246ea8;
        lVar12 = tpidr_el0;
        iVar17 = iVar17 + 1;
        *(char *)(param_1[1] + lVar11) =
             (char)*(undefined4 *)(*(long *)(puVar3 + lVar12) + (ulong)bVar2 * 4);
        *(uint *)(param_1[2] + lVar11 * 4) = (uint)*(byte *)(param_1[1] + lVar11);
      }
    } while (iVar17 < iVar14);
  }
  *(int *)((long)param_1 + 0x2c) = iVar17;
  *(int *)(param_1 + 6) = iVar17;
  return 0;
LAB_001a6648:
  local_30 = &local_1c;
  lVar11 = param_1[10];
  local_18 = *(mbstate_t *)(param_1 + 4);
  if (lVar11 == 0) {
    __s = (char *)(*param_1 + (long)(int)param_1[5] + (long)iVar6);
  }
  else {
    iVar15 = (int)param_1[0xd];
    if (0 < iVar15) {
      lVar12 = param_1[5];
      lVar13 = *param_1;
      if (iVar4 < iVar15) {
        iVar15 = iVar4;
      }
      lVar8 = 0;
      do {
        local_10[lVar8] =
             *(char *)(lVar11 + (ulong)*(byte *)(lVar13 + (iVar6 + (int)lVar12) + lVar8));
        lVar8 = lVar8 + 1;
      } while ((int)lVar8 < iVar15);
    }
    __s = local_10;
  }
  sVar7 = mbrtoc32(local_30,__s,sVar16,(mbstate_t *)(param_1 + 4));
  wVar5 = local_1c;
  if (sVar7 + 2 < 3) {
    if ((sVar7 == 0xfffffffffffffffe) && (*(int *)((long)param_1 + 0x34) < (int)param_1[8])) {
LAB_001a674c:
      *(mbstate_t *)(param_1 + 4) = local_18;
LAB_001a6760:
      *(int *)((long)param_1 + 0x2c) = iVar17;
      *(int *)(param_1 + 6) = iVar6;
      return 0;
    }
    bVar2 = *(byte *)(*param_1 + (long)(iVar6 + (int)param_1[5]));
    if (param_1[10] != 0) {
      bVar2 = *(byte *)(param_1[10] + (ulong)bVar2);
    }
    *(byte *)(param_1[1] + (long)iVar17) = bVar2;
    if (*(char *)((long)param_1 + 100) != '\0') {
      *(int *)(param_1[3] + (long)iVar17 * 4) = iVar6;
    }
    iVar6 = iVar6 + 1;
    iVar4 = iVar17 + 1;
    *(uint *)(param_1[2] + (long)iVar17 * 4) = (uint)bVar2;
    if (sVar7 == 0xffffffffffffffff) {
      *(mbstate_t *)(param_1 + 4) = local_18;
    }
  }
  else {
    lVar11 = (long)iVar17;
    iVar4 = iswlower(local_1c);
    iVar15 = (int)sVar7;
    if (iVar4 == 0) {
      memcpy((void *)(param_1[1] + lVar11),__s,sVar7);
    }
    else {
      wVar5 = towupper(wVar5);
      sVar16 = c32rtomb(local_10,wVar5,&local_18);
      if (sVar7 == sVar16) {
        memcpy((void *)(param_1[1] + lVar11),local_10,sVar7);
      }
      else {
        if (sVar16 != 0xffffffffffffffff) {
          if ((ulong)(long)*(int *)((long)param_1 + 0x34) < lVar11 + sVar16) goto LAB_001a674c;
          if (param_1[3] == 0) {
            pvVar10 = malloc((long)*(int *)((long)param_1 + 0x34) << 2);
            param_1[3] = (long)pvVar10;
            if (pvVar10 == (void *)0x0) {
              return 0xc;
            }
          }
          if (*(char *)((long)param_1 + 100) == '\0') {
            if (lVar11 != 0) {
              lVar13 = param_1[3];
              lVar12 = 0;
              do {
                *(int *)(lVar13 + lVar12 * 4) = (int)lVar12;
                lVar12 = lVar12 + 1;
              } while (lVar11 != lVar12);
            }
            *(undefined1 *)((long)param_1 + 100) = 1;
          }
          memcpy((void *)(param_1[1] + lVar11),local_10,sVar16);
          lVar11 = lVar11 * 4;
          lVar12 = param_1[2];
          lVar13 = param_1[3];
          *(wchar_t *)(lVar12 + lVar11) = wVar5;
          *(int *)(lVar13 + lVar11) = iVar6;
          if (1 < sVar16) {
            sVar9 = 1;
            do {
              iVar14 = (int)sVar9;
              if (sVar7 <= sVar9) {
                iVar14 = iVar15 + -1;
              }
              *(int *)(lVar13 + lVar11 + sVar9 * 4) = iVar14 + iVar6;
              *(undefined4 *)(lVar12 + lVar11 + sVar9 * 4) = 0xffffffff;
              sVar9 = sVar9 + 1;
            } while (sVar16 != sVar9);
          }
          iVar14 = (int)sVar16 - iVar15;
          iVar1 = iVar14 + (int)param_1[8];
          *(int *)(param_1 + 8) = iVar1;
          if (iVar6 < *(int *)((long)param_1 + 0x44)) {
            *(int *)(param_1 + 9) = (int)param_1[9] + iVar14;
          }
          iVar4 = iVar17 + (int)sVar16;
          iVar6 = iVar6 + iVar15;
          iVar14 = *(int *)((long)param_1 + 0x34);
          if (iVar1 < *(int *)((long)param_1 + 0x34)) {
            iVar14 = iVar1;
          }
          goto LAB_001a6620;
        }
        memcpy((void *)(param_1[1] + lVar11),__s,sVar7);
      }
    }
    if (*(char *)((long)param_1 + 100) != '\0') {
      lVar12 = param_1[3];
      sVar16 = 0;
      do {
        *(int *)(lVar12 + lVar11 * 4 + sVar16 * 4) = iVar6 + (int)sVar16;
        sVar16 = sVar16 + 1;
      } while (sVar7 != sVar16);
    }
    lVar12 = param_1[2];
    iVar4 = iVar17 + 1;
    iVar17 = iVar17 + iVar15;
    iVar6 = iVar6 + iVar15;
    *(wchar_t *)(lVar12 + lVar11 * 4) = wVar5;
    if (iVar4 < iVar17) {
      lVar11 = (long)iVar4;
      do {
        *(undefined4 *)(lVar12 + lVar11 * 4) = 0xffffffff;
        lVar11 = lVar11 + 1;
      } while ((int)lVar11 < iVar17);
      iVar4 = iVar17;
    }
  }
LAB_001a6620:
  iVar17 = iVar4;
  if (iVar14 <= iVar4) goto LAB_001a6760;
  iVar4 = iVar14 - iVar4;
  sVar16 = (size_t)iVar4;
  goto LAB_001a6648;
}

