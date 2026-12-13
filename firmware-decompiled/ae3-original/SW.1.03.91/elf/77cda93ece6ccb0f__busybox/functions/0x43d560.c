// 功能：功能未能确认；可见将 0 写入 DAT_00529f14 的操作。
// rea decompile_all
// name: FUN_0043d560
// address: 0x43d560
// body: available
// range: 0x43d560-0x43d5db inclusive
// range: 0x43d5e0-0x43d6f3 inclusive
// range: 0x43d6f8-0x43d7cb inclusive
// range: 0x43d7d0-0x43d7fb inclusive
// range: 0x43d800-0x43d85b inclusive
// range: 0x43d860-0x43d8a3 inclusive
// range: 0x43d8a8-0x43e18b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x43e0ac to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0043d560(char *param_1,ulong param_2,long *param_3)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  long lVar17;
  char *pcVar18;
  uint *puVar19;
  byte *pbVar20;
  long lVar21;
  undefined1 *puVar22;
  undefined *puVar23;
  long *plVar24;
  ulong uVar25;
  long *plVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  char *local_c0;
  uint local_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  char local_ac;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  uint uStack_90;
  uint local_8c;
  uint local_88;
  long local_80;
  long local_78;
  long local_50;
  long local_28;
  
  iVar14 = DAT_00529f14;
  DAT_00529f14 = 0;
  local_c0 = (char *)0x0;
  if (param_1 == (char *)0x0) {
    param_1 = "/etc/localtime";
    goto joined_r0x0043d848;
  }
  cVar2 = *param_1;
  if (cVar2 != '\0') {
    if (DAT_00525130 == 0) {
      if (cVar2 == '/') {
joined_r0x0043d848:
        if ((((iVar14 != 0) && (iVar14 = FUN_0045e7a0(0,param_1,&local_80), iVar14 == 0)) &&
            (local_78 == DAT_00527c00)) &&
           ((local_80 == DAT_00527c08 && (local_28 == DAT_00527c10)))) {
LAB_0043d890:
          DAT_00529f14 = 1;
          FUN_00437fd0(local_c0);
          return;
        }
        puVar19 = (uint *)FUN_0042a8d8(param_1,&DAT_004eca28);
        if (puVar19 != (uint *)0x0) {
          uVar15 = FUN_0042e6f0();
          iVar14 = FUN_0045e800(0,uVar15,&local_80);
          if (iVar14 != 0) {
            FUN_0042a198(puVar19);
            pcVar18 = local_c0;
            goto LAB_0043d5ac;
          }
          iVar14 = 4;
          FUN_00437fd0(DAT_00529f50);
          DAT_00529f50 = 0;
          DAT_00527c08 = local_80;
          DAT_00527c00 = local_78;
          DAT_00527c10 = local_28;
          *puVar19 = *puVar19 | 0x8000;
          do {
            lVar17 = FUN_004894a0(auStack_b0,0x2c,1,puVar19);
            if ((lVar17 != 1) || (iVar13 = FUN_00401540(auStack_b0,&DAT_004f3ab0,4), iVar13 != 0))
            break;
            uVar16 = (uStack_90 & 0xff00ff00) >> 8 | (uStack_90 & 0xff00ff) << 8;
            uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
            uVar4 = (local_94 & 0xff00ff00) >> 8 | (local_94 & 0xff00ff) << 8;
            uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
            uVar5 = (local_8c & 0xff00ff00) >> 8 | (local_8c & 0xff00ff) << 8;
            uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
            uVar6 = (uStack_98 & 0xff00ff00) >> 8 | (uStack_98 & 0xff00ff) << 8;
            uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
            uVar7 = (local_88 & 0xff00ff00) >> 8 | (local_88 & 0xff00ff) << 8;
            DAT_00527c18 = (ulong)(int)uVar16;
            DAT_00527c28 = (ulong)(int)uVar4;
            DAT_00527c20 = (ulong)(int)uVar5;
            uVar8 = (local_9c & 0xff00ff00) >> 8 | (local_9c & 0xff00ff) << 8;
            uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
            uVar30 = (ulong)(int)(uVar7 >> 0x10 | uVar7 << 0x10);
            uVar28 = (ulong)(int)uVar6;
            uVar29 = (ulong)(int)uVar8;
            if ((iVar14 != 4) || (local_ac == '\0')) {
              if ((((0x1c71c71c71c71c70 < DAT_00527c18) ||
                   (uVar27 = (long)(int)uVar16 * 9 + 7U & 0xfffffffffffffff8,
                   ~uVar27 >> 4 < DAT_00527c20)) ||
                  (uVar31 = uVar27 + (long)(int)uVar5 * 0x10, ~uVar31 < uVar30)) ||
                 ((uVar31 = uVar30 + uVar31, 0xfffffffffffffff8 < uVar31 ||
                  (uVar31 = uVar31 + 7 & 0xfffffffffffffff8, ~uVar31 >> 4 < DAT_00527c28)))) break;
              uVar25 = uVar31 + (long)(int)uVar4 * 0x10;
              if (iVar14 == 8) {
                lVar17 = FUN_004892b8(puVar19);
                uVar32 = local_50 - lVar17;
                if (((((long)uVar32 < 0) ||
                     (uVar1 = DAT_00527c18 * 9 + DAT_00527c20 * 6 + uVar30, uVar32 < uVar1)) ||
                    ((uVar32 = uVar32 - uVar1, 0x1555555555555555 < DAT_00527c28 ||
                     (((uVar32 < DAT_00527c28 * 0xc ||
                       (uVar32 = uVar32 + DAT_00527c28 * -0xc, uVar32 < uVar28)) ||
                      (lVar17 = uVar32 - uVar28, lVar17 == 0)))))) ||
                   ((lVar17 - 1U < uVar29 || (uVar32 = (lVar17 - uVar29) - 1, ~uVar25 < uVar32))))
                break;
              }
              else {
                uVar32 = 0;
              }
              if ((~uVar25 - uVar32 < param_2) ||
                 (lVar17 = FUN_00437870(uVar25 + param_2 + uVar32), uVar25 = DAT_00527c18,
                 DAT_00529f50 = lVar17, lVar17 == 0)) break;
              DAT_00527c48 = lVar17 + uVar31;
              DAT_00527c38 = (long *)(lVar17 + uVar27);
              DAT_00527c40 = DAT_00527c38 + DAT_00527c20 * 2;
              DAT_00527c30 = (byte *)(lVar17 + DAT_00527c18 * 8);
              if (iVar14 == 8) {
                DAT_00527c50 = (char *)(DAT_00527c48 + DAT_00527c28 * 0x10 + param_2);
                if (param_2 != 0) {
                  *param_3 = DAT_00527c48 + DAT_00527c28 * 0x10;
                }
                uVar27 = FUN_004894a0(lVar17,9,uVar25,puVar19);
              }
              else {
                DAT_00527c50 = (char *)0x0;
                if (param_2 != 0) {
                  *param_3 = DAT_00527c48 + DAT_00527c28 * 0x10;
                }
                uVar27 = FUN_004894a0(lVar17,4,uVar25,puVar19);
                if (uVar27 != DAT_00527c18) break;
                uVar27 = FUN_004894a0(DAT_00527c30,1,uVar27,puVar19);
              }
              lVar17 = DAT_00529f50;
              uVar31 = DAT_00527c18;
              if (uVar27 == DAT_00527c18) {
                if (DAT_00527c18 == 0) {
                  if (DAT_00527c20 == 0) goto LAB_0043db4c;
                  goto LAB_0043da94;
                }
                if (*DAT_00527c30 < DAT_00527c20) {
                  pbVar20 = DAT_00527c30;
                  goto LAB_0043da18;
                }
              }
              break;
            }
            iVar14 = 8;
            iVar13 = FUN_00488fd0(puVar19,(long)(int)uVar5 * 6 + (long)(int)uVar16 * 5 +
                                          uVar30 + uVar28 + uVar29 + (long)(int)uVar4 * 8,1);
          } while (iVar13 == 0);
          goto LAB_0043d7bc;
        }
      }
      else {
        pcVar18 = (char *)FUN_0041a800("TZDIR");
joined_r0x0043d7e0:
        if ((pcVar18 == (char *)0x0) || (*pcVar18 == '\0')) {
          pcVar18 = "/usr/share/zoneinfo";
        }
        iVar13 = FUN_00429770(&local_c0,"%s/%s",pcVar18,param_1);
        param_1 = local_c0;
        if (iVar13 != -1) goto joined_r0x0043d848;
      }
      pcVar18 = local_c0;
      goto LAB_0043d5ac;
    }
    if (cVar2 == '/') {
      iVar13 = FUN_00401540(param_1,"/etc/localtime",0xf);
      if ((iVar13 == 0) || (iVar13 = FUN_00401540(param_1,"/usr/share/zoneinfo",0x13), iVar13 == 0))
      {
        lVar17 = FUN_0043aac0(param_1,&DAT_004f3ad8);
        pcVar18 = (char *)0x0;
        if (lVar17 != 0) goto LAB_0043d5ac;
        goto joined_r0x0043d848;
      }
    }
    else {
      lVar17 = FUN_0043aac0(param_1,&DAT_004f3ad8);
      if (lVar17 == 0) {
        pcVar18 = (char *)FUN_0041a800("TZDIR");
        goto joined_r0x0043d7e0;
      }
    }
  }
  pcVar18 = (char *)0x0;
  goto LAB_0043d5ac;
code_r0x0043da20:
  if (DAT_00527c20 <= *pbVar20) goto LAB_0043d7bc;
LAB_0043da18:
  pbVar20 = pbVar20 + 1;
  if (DAT_00527c30 + DAT_00527c18 != pbVar20) goto code_r0x0043da20;
  uVar27 = DAT_00527c18;
  if (iVar14 == 4) {
    do {
      uVar27 = uVar27 - 1;
      uVar16 = *(uint *)(lVar17 + uVar27 * 4);
      uVar16 = (uVar16 & 0xff00ff00) >> 8 | (uVar16 & 0xff00ff) << 8;
      *(long *)(lVar17 + uVar27 * 8) = (long)(int)(uVar16 >> 0x10 | uVar16 << 0x10);
    } while (uVar27 != 0);
  }
  else {
    uVar27 = 0;
    do {
      uVar25 = *(ulong *)(lVar17 + uVar27 * 8);
      uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
      uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
      *(ulong *)(lVar17 + uVar27 * 8) = uVar25 >> 0x20 | uVar25 << 0x20;
      uVar27 = uVar27 + 1;
    } while (uVar27 != uVar31);
  }
LAB_0043da94:
  uVar27 = 0;
  do {
    lVar17 = FUN_004894a0(&local_b8,1,4,puVar19);
    if (lVar17 != 4) goto LAB_0043d7bc;
    pbVar20 = *(byte **)(puVar19 + 2);
    if (pbVar20 < *(byte **)(puVar19 + 4)) {
      *(byte **)(puVar19 + 2) = pbVar20 + 1;
      uVar16 = (uint)*pbVar20;
    }
    else {
      uVar16 = FUN_004318b0(puVar19);
    }
    if (1 < uVar16) goto LAB_0043d7bc;
    *(char *)(DAT_00527c38 + uVar27 * 2 + 1) = (char)uVar16;
    pbVar20 = *(byte **)(puVar19 + 2);
    if (pbVar20 < *(byte **)(puVar19 + 4)) {
      *(byte **)(puVar19 + 2) = pbVar20 + 1;
      uVar16 = (uint)*pbVar20;
    }
    else {
      uVar16 = FUN_004318b0(puVar19);
    }
    plVar24 = DAT_00527c38;
    uVar31 = DAT_00527c20;
    if (uVar30 < (ulong)(long)(int)uVar16) goto LAB_0043d7bc;
    uVar25 = uVar27 + 1;
    *(char *)((long)DAT_00527c38 + uVar27 * 0x10 + 9) = (char)uVar16;
    uVar16 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
    plVar24[uVar27 * 2] = (long)(int)(uVar16 >> 0x10 | uVar16 << 0x10);
    uVar27 = uVar25;
  } while (uVar25 < uVar31);
LAB_0043db4c:
  uVar27 = FUN_004894a0(DAT_00527c40,1,uVar30,puVar19);
  if (uVar30 == uVar27) {
    lVar17 = 0;
    for (uVar30 = 0; uVar30 < DAT_00527c28; uVar30 = uVar30 + 1) {
      lVar21 = FUN_004894a0(&local_b8,1,(long)iVar14,puVar19);
      if (iVar14 != lVar21) goto LAB_0043d7bc;
      if (iVar14 == 4) {
        uVar16 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
        *(long *)(DAT_00527c48 + lVar17) = (long)(int)(uVar16 >> 0x10 | uVar16 << 0x10);
      }
      else {
        uVar31 = (CONCAT44(uStack_b4,local_b8) & 0xff00ff00ff00ff00) >> 8 |
                 (CONCAT44(uStack_b4,local_b8) & 0xff00ff00ff00ff) << 8;
        uVar31 = (uVar31 & 0xffff0000ffff0000) >> 0x10 | (uVar31 & 0xffff0000ffff) << 0x10;
        *(ulong *)(DAT_00527c48 + lVar17) = uVar31 >> 0x20 | uVar31 << 0x20;
      }
      lVar21 = FUN_004894a0(&local_b8,1,4,puVar19);
      if (lVar21 != 4) goto LAB_0043d7bc;
      uVar16 = (local_b8 & 0xff00ff00) >> 8 | (local_b8 & 0xff00ff) << 8;
      lVar21 = DAT_00527c48 + lVar17;
      lVar17 = lVar17 + 0x10;
      *(long *)(lVar21 + 8) = (long)(int)(uVar16 >> 0x10 | uVar16 << 0x10);
    }
    for (uVar30 = 0; uVar31 = DAT_00527c20, uVar30 != uVar28; uVar30 = uVar30 + 1) {
      pbVar20 = *(byte **)(puVar19 + 2);
      if (pbVar20 < *(byte **)(puVar19 + 4)) {
        *(byte **)(puVar19 + 2) = pbVar20 + 1;
        uVar16 = (uint)*pbVar20;
      }
      else {
        uVar16 = FUN_004318b0(puVar19);
        if (uVar16 == 0xffffffff) goto LAB_0043d7bc;
      }
      *(bool *)((long)DAT_00527c38 + uVar30 * 0x10 + 10) = uVar16 != 0;
    }
    puVar22 = (undefined1 *)((long)DAT_00527c38 + (long)(int)uVar6 * 0x10 + 10);
    for (; uVar28 < uVar31; uVar28 = uVar28 + 1) {
      *puVar22 = 0;
      puVar22 = puVar22 + 0x10;
    }
    for (uVar28 = 0; uVar30 = DAT_00527c20, uVar28 != uVar29; uVar28 = uVar28 + 1) {
      pbVar20 = *(byte **)(puVar19 + 2);
      if (pbVar20 < *(byte **)(puVar19 + 4)) {
        *(byte **)(puVar19 + 2) = pbVar20 + 1;
        uVar16 = (uint)*pbVar20;
      }
      else {
        uVar16 = FUN_004318b0(puVar19);
        if (uVar16 == 0xffffffff) goto LAB_0043d7bc;
      }
      *(bool *)((long)DAT_00527c38 + uVar28 * 0x10 + 0xb) = uVar16 != 0;
    }
    puVar22 = (undefined1 *)((long)DAT_00527c38 + (long)(int)uVar8 * 0x10 + 0xb);
    for (; uVar29 < uVar30; uVar29 = uVar29 + 1) {
      *puVar22 = 0;
      puVar22 = puVar22 + 0x10;
    }
    if (DAT_00527c50 != (char *)0x0) {
      pbVar20 = *(byte **)(puVar19 + 2);
      if (pbVar20 < *(byte **)(puVar19 + 4)) {
        *(byte **)(puVar19 + 2) = pbVar20 + 1;
        uVar16 = (uint)*pbVar20;
      }
      else {
        uVar16 = FUN_004318b0(puVar19);
      }
      if (uVar16 == 10) {
        lVar21 = uVar32 - 1;
        lVar17 = FUN_004894a0(DAT_00527c50,1,lVar21,puVar19);
        pcVar18 = DAT_00527c50;
        if (lVar21 == lVar17) {
          DAT_00527c50[lVar21] = '\0';
          if ((pcVar18 != (char *)0x0) && (*pcVar18 == '\0')) {
            DAT_00527c50 = (char *)0x0;
          }
          goto LAB_0043deec;
        }
      }
      DAT_00527c50 = (char *)0x0;
    }
LAB_0043deec:
    FUN_0042a198(puVar19);
    for (uVar28 = 0; uVar28 < DAT_00527c20; uVar28 = uVar28 + 1) {
      FUN_0043c838((char *)((long)DAT_00527c40 +
                           (ulong)*(byte *)((long)DAT_00527c38 + uVar28 * 0x10 + 9)));
    }
    PTR_DAT_00526270 = (undefined *)0x0;
    PTR_DAT_00526278 = (undefined *)0x0;
    uVar28 = DAT_00527c18;
    do {
      do {
        if (uVar28 == 0) goto LAB_0043dfd0;
        uVar28 = uVar28 - 1;
        bVar3 = *(byte *)(DAT_00527c38 + (ulong)DAT_00527c30[uVar28] * 2 + 1);
      } while ((&PTR_DAT_00526270)[bVar3] != (undefined *)0x0);
      puVar23 = (undefined *)
                FUN_0043c838((char *)((long)DAT_00527c40 +
                                     (ulong)*(byte *)((long)DAT_00527c38 +
                                                     (ulong)DAT_00527c30[uVar28] * 0x10 + 9)));
      (&PTR_DAT_00526270)[bVar3] = puVar23;
    } while ((&PTR_DAT_00526270)[(int)(1 - (uint)bVar3)] == (undefined *)0x0);
LAB_0043dfd0:
    if (PTR_DAT_00526270 == (undefined *)0x0) {
      if (DAT_00527c20 != 1) {
                    /* WARNING: Subroutine does not return */
        FUN_004154f0("num_types == 1","tzfile.c",0x1e0,"__tzfile_read");
      }
      PTR_DAT_00526270 = (undefined *)FUN_0043c838(DAT_00527c40);
    }
    if (PTR_DAT_00526278 == (undefined *)0x0) {
      PTR_DAT_00526278 = PTR_DAT_00526270;
    }
    plVar24 = DAT_00527c40;
    do {
      for (plVar26 = plVar24; (char)*plVar26 != '\0'; plVar26 = (long *)((long)plVar26 + 1)) {
      }
      if (DAT_00529ca0 < (ulong)((long)plVar26 - (long)plVar24)) {
        DAT_00529ca0 = (long)plVar26 - (long)plVar24;
      }
      plVar24 = (long *)((long)plVar26 + 1);
    } while (plVar24 < (long *)((long)DAT_00527c40 + uVar27));
    if (DAT_00527c18 == 0) {
      DAT_00527c60 = *DAT_00527c38;
      DAT_00527c58 = DAT_00527c60;
    }
    else {
      DAT_00527c58 = 0;
      DAT_00527c60 = 0;
      bVar11 = false;
      lVar17 = 0;
      bVar12 = false;
      lVar21 = 0;
      bVar9 = false;
      bVar10 = false;
      uVar28 = DAT_00527c18;
      do {
        uVar28 = uVar28 - 1;
        if (bVar9) {
          if (bVar10) goto LAB_0043e164;
          plVar24 = DAT_00527c38 + (ulong)DAT_00527c30[uVar28] * 2;
          if ((char)plVar24[1] != '\0') goto LAB_0043e14c;
          bVar9 = true;
        }
        else {
          plVar24 = DAT_00527c38 + (ulong)DAT_00527c30[uVar28] * 2;
          if ((char)plVar24[1] == '\0') {
            bVar12 = true;
            lVar21 = DAT_00527c38[(ulong)DAT_00527c30[uVar28] * 2];
            bVar9 = true;
          }
          else {
            if (bVar10) {
              bVar10 = true;
              goto LAB_0043e100;
            }
LAB_0043e14c:
            bVar11 = true;
            lVar17 = *plVar24;
            bVar10 = true;
          }
          if ((bool)(bVar9 & bVar10)) {
LAB_0043e164:
            if (bVar12) {
              DAT_00527c60 = lVar21;
            }
            if (bVar11) {
              DAT_00527c58 = lVar17;
            }
            goto LAB_0043e068;
          }
        }
LAB_0043e100:
      } while (uVar28 != 0);
      if (bVar12) {
        DAT_00527c60 = lVar21;
      }
      if (bVar11) {
        DAT_00527c58 = lVar17;
      }
      if (!bVar10) {
        DAT_00527c58 = DAT_00527c60;
      }
    }
LAB_0043e068:
    DAT_00527be0 = -DAT_00527c60;
    DAT_00527bd8 = (uint)(DAT_00527c58 != DAT_00527c60);
    goto LAB_0043d890;
  }
LAB_0043d7bc:
  FUN_0042a198(puVar19);
  pcVar18 = local_c0;
LAB_0043d5ac:
  FUN_00437fd0(pcVar18);
  FUN_00437fd0(DAT_00529f50);
  DAT_00529f50 = 0;
  return;
}

