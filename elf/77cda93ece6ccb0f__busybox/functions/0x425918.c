// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00425918
// address: 0x425918
// body: available
// range: 0x425918-0x425adb inclusive
// range: 0x425ae0-0x425c5b inclusive
// range: 0x425c60-0x425e3b inclusive
// range: 0x425e40-0x425f43 inclusive
// range: 0x425f48-0x425f5b inclusive
// range: 0x425f60-0x425f83 inclusive
// range: 0x425f88-0x425fb3 inclusive
// range: 0x425fb8-0x425ff3 inclusive
// range: 0x425ff8-0x42601b inclusive
// range: 0x426020-0x42606b inclusive
// range: 0x426070-0x42608b inclusive
// range: 0x426090-0x4260bb inclusive
// range: 0x4260c0-0x4260db inclusive
// range: 0x4260e0-0x4260fb inclusive
// range: 0x426100-0x426123 inclusive
// range: 0x426128-0x42615b inclusive
// range: 0x426160-0x42628b inclusive
// range: 0x426290-0x42669b inclusive
// range: 0x4266a0-0x426873 inclusive
// range: 0x426878-0x426883 inclusive
// range: 0x426888-0x4269b3 inclusive
// range: 0x4269b8-0x426b73 inclusive
// range: 0x426b78-0x426c1b inclusive
// range: 0x426c20-0x426f93 inclusive
// range: 0x426f98-0x4270fb inclusive
// range: 0x427100-0x42720b inclusive
// range: 0x427210-0x42741b inclusive
// range: 0x427420-0x42750b inclusive
// range: 0x427510-0x427673 inclusive
// range: 0x427678-0x4277d3 inclusive
// range: 0x4277d8-0x427873 inclusive
// range: 0x427878-0x4279bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x426dc0 to 0x419e68 FUN_00419e68 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00425918(long param_1,uint *param_2,undefined8 *param_3)

{
  bool bVar1;
  ulong *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  undefined1 *puVar11;
  bool bVar12;
  bool bVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  uint *puVar26;
  uint *puVar27;
  uint *puVar28;
  long lVar29;
  ulong *puVar30;
  long lVar31;
  code *pcVar32;
  uint uVar33;
  ulong uVar34;
  uint *puVar35;
  uint uVar36;
  byte *pbVar37;
  undefined *puVar38;
  undefined *puVar39;
  undefined *puVar40;
  int *piVar41;
  long *plVar42;
  ulong uVar43;
  long lVar44;
  long *plVar45;
  long lVar46;
  undefined8 uVar47;
  ulong auStack_560 [128];
  uint local_e4;
  uint local_e0;
  int local_d0;
  uint *local_c8;
  uint local_c0;
  uint local_bc;
  ulong local_b8;
  char *local_a8;
  char *local_a0;
  int local_90;
  uint local_8c;
  uint local_88;
  int *local_80;
  uint local_64;
  ulong auStack_60 [4];
  int local_40;
  uint local_3c;
  uint local_38 [2];
  ulong *local_30;
  long local_28;
  ulong *local_20;
  long local_18;
  ulong *local_10;
  long local_8;
  
  bVar8 = *(byte *)((long)param_2 + 0xd);
  bVar9 = bVar8 >> 2;
  local_64 = 0;
  local_40 = 0;
  if ((bVar8 & 1) == 0) {
    lVar24 = tpidr_el0;
    uVar43 = (ulong)(byte)param_2[3];
    lVar23 = **(long **)((undefined *)0x28 + lVar24);
    local_a0 = *(char **)(lVar23 + 0x40);
    local_8c = *(uint *)(lVar23 + 0x58);
    if ((char)(byte)param_2[3] < '\0') {
      pbVar37 = *(byte **)(lVar23 + 0x50);
      goto LAB_00425b4c;
    }
LAB_00425984:
    pbVar37 = (byte *)0x0;
    local_a8 = (char *)0x0;
    uVar22 = 0;
  }
  else {
    lVar24 = tpidr_el0;
    lVar23 = **(long **)((undefined *)0x20 + lVar24);
    local_a0 = *(char **)(lVar23 + 0x50);
    if (*local_a0 == '\0') {
      local_a0 = *(char **)(**(long **)((undefined *)0x28 + lVar24) + 0x40);
    }
    local_8c = *(uint *)(lVar23 + 0x198);
    if (local_8c == 0) {
      local_8c = *(uint *)(**(long **)((undefined *)0x28 + lVar24) + 0x58);
    }
    uVar43 = (ulong)(byte)param_2[3];
    if (-1 < (char)(byte)param_2[3]) goto LAB_00425984;
    pbVar37 = *(byte **)(lVar23 + 0x60);
LAB_00425b4c:
    if (0xfd < (byte)(*pbVar37 - 1)) goto LAB_00425984;
    if ((bVar9 & 1) == 0) {
      if ((bVar8 & 1) == 0) {
        local_a8 = *(char **)(**(long **)((undefined *)0x28 + lVar24) + 0x48);
      }
      else {
        local_a8 = *(char **)(**(long **)((undefined *)0x20 + lVar24) + 0x58);
      }
      uVar22 = 0xfffffffe;
      if (*local_a8 == '\0') {
        uVar22 = 0;
        pbVar37 = (byte *)0x0;
      }
    }
    else {
      if ((bVar8 & 1) == 0) {
        uVar22 = *(uint *)(**(long **)((undefined *)0x28 + lVar24) + 0x60);
      }
      else {
        uVar22 = *(uint *)(**(long **)((undefined *)0x20 + lVar24) + 0x1a0);
      }
      if ((bVar9 & 1 & uVar22 == 0) != 0) goto LAB_00425984;
      local_a8 = (char *)0x0;
      if (uVar22 == 0) {
        uVar22 = 0xfffffffe;
      }
    }
  }
  uVar21 = (uint)uVar43;
  if ((uVar43 & 1) == 0) {
    uVar47 = *(undefined8 *)*param_3;
    iVar14 = FUN_0047a428(uVar47);
    if (iVar14 == 0) {
      uVar25 = FUN_00412960(uVar47);
      if ((int)uVar25 == 0) {
        lVar23 = FUN_0047b090(uVar47,auStack_60,2,local_38,&local_64);
        iVar14 = (int)lVar23 * 0x40 + -0x34;
        local_28 = lVar23;
        goto LAB_00425ce0;
      }
LAB_00425c6c:
      local_64 = (uint)(uVar25 >> 0x1f) & 1;
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar24) + (long)(int)param_2[2] * 2) >> 8 & 1)
          == 0) {
        piVar41 = (int *)&UNK_004f15a0;
        puVar38 = &DAT_004ecf98;
      }
      else {
        piVar41 = (int *)&UNK_004f1580;
        puVar38 = &UNK_004f15d8;
      }
    }
    else {
      local_64 = (uint)((ulong)uVar47 >> 0x3f);
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar24) + (long)(int)param_2[2] * 2) >> 8 & 1)
          != 0) goto LAB_00425be4;
LAB_004259d4:
      piVar41 = &DAT_004f1590;
      puVar38 = &DAT_004ecfa8;
    }
    uVar22 = param_2[1];
joined_r0x00425bf8:
    if (local_64 == 0) {
      if ((uVar43 & 0x50) == 0) {
        iVar17 = uVar22 - 3;
        bVar12 = 0 < iVar17;
        if (((uint)bVar12 & (uint)((uVar43 ^ 0x20) >> 5) & 1) == 0) goto LAB_00425c24;
joined_r0x00425e74:
        if ((bVar9 & 1) == 0) {
          lVar24 = FUN_0042b0b0();
        }
        else {
          lVar24 = FUN_0042ba58(param_1,0x20,(long)iVar17);
        }
        if (lVar24 != iVar17) goto LAB_00425ec8;
        iVar14 = iVar17;
        if (local_64 != 0) {
          bVar12 = true;
          goto LAB_00425a3c;
        }
        uVar21 = (uint)(byte)param_2[3];
        bVar12 = true;
      }
      else {
        iVar17 = uVar22 - 4;
        bVar12 = 0 < iVar17;
        if (((uint)bVar12 & (uint)((uVar43 ^ 0x20) >> 5) & 1) != 0) goto joined_r0x00425e74;
LAB_00425c24:
        iVar14 = 0;
      }
      if ((uVar21 >> 6 & 1) == 0) {
        if ((uVar21 >> 4 & 1) != 0) {
          if ((bVar9 & 1) == 0) {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
              iVar15 = FUN_00431788(param_1,0x20);
              goto joined_r0x00425a68;
            }
            iVar14 = iVar14 + 1;
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            *puVar5 = 0x20;
          }
          else {
            lVar24 = *(long *)(param_1 + 0xa0);
            if ((lVar24 == 0) ||
               (puVar4 = *(undefined4 **)(lVar24 + 0x20), *(undefined4 **)(lVar24 + 0x28) <= puVar4)
               ) {
              iVar15 = FUN_0042c0f8(param_1,0x20);
              goto joined_r0x00425a68;
            }
            iVar14 = iVar14 + 1;
            *(undefined4 **)(lVar24 + 0x20) = puVar4 + 1;
            *puVar4 = 0x20;
          }
        }
      }
      else if ((bVar9 & 1) == 0) {
        puVar5 = *(undefined1 **)(param_1 + 0x28);
        if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
          iVar15 = FUN_00431788(param_1,0x2b);
          goto joined_r0x00425a68;
        }
        iVar14 = iVar14 + 1;
        *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
        *puVar5 = 0x2b;
      }
      else {
        lVar24 = *(long *)(param_1 + 0xa0);
        if ((lVar24 == 0) ||
           (puVar4 = *(undefined4 **)(lVar24 + 0x20), *(undefined4 **)(lVar24 + 0x28) <= puVar4)) {
          iVar15 = FUN_0042c0f8(param_1,0x2b);
          goto joined_r0x00425a68;
        }
        iVar14 = iVar14 + 1;
        *(undefined4 **)(lVar24 + 0x20) = puVar4 + 1;
        *puVar4 = 0x2b;
      }
    }
    else {
      iVar17 = uVar22 - 4;
      bVar12 = 0 < iVar17;
      iVar14 = 0;
      if (((uint)bVar12 & (uint)((uVar43 ^ 0x20) >> 5) & 1) != 0) goto joined_r0x00425e74;
LAB_00425a3c:
      if ((bVar9 & 1) == 0) {
        puVar5 = *(undefined1 **)(param_1 + 0x28);
        if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
          iVar15 = FUN_00431788(param_1,0x2d);
          goto joined_r0x00425a68;
        }
        iVar14 = iVar14 + 1;
        *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
        *puVar5 = 0x2d;
      }
      else {
        lVar24 = *(long *)(param_1 + 0xa0);
        if ((lVar24 == 0) ||
           (puVar4 = *(undefined4 **)(lVar24 + 0x20), *(undefined4 **)(lVar24 + 0x28) <= puVar4)) {
          iVar15 = FUN_0042c0f8(param_1,0x2d);
joined_r0x00425a68:
          if (iVar15 == -1) goto LAB_00425ec8;
          iVar14 = iVar14 + 1;
        }
        else {
          iVar14 = iVar14 + 1;
          *(undefined4 **)(lVar24 + 0x20) = puVar4 + 1;
          *puVar4 = 0x2d;
        }
      }
    }
    if ((bVar9 & 1) == 0) {
      puVar39 = puVar38;
      do {
        puVar5 = *(undefined1 **)(param_1 + 0x28);
        puVar40 = puVar39 + 1;
        uVar7 = *puVar39;
        if (puVar5 < *(undefined1 **)(param_1 + 0x30)) {
          *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
          *puVar5 = uVar7;
        }
        else {
          iVar15 = FUN_00431788(param_1);
          if (iVar15 == -1) goto LAB_00425ec8;
        }
        iVar14 = iVar14 + 1;
        puVar39 = puVar40;
      } while (puVar40 != puVar38 + 3);
      if ((bVar12 & (byte)param_2[3] >> 5 & 1) == 0) goto LAB_00425ab4;
      lVar24 = FUN_0042b0b0(param_1,0x20,(long)iVar17);
    }
    else {
      iVar15 = iVar14 + 3;
      do {
        lVar24 = *(long *)(param_1 + 0xa0);
        iVar16 = *piVar41;
        if ((lVar24 == 0) || (piVar6 = *(int **)(lVar24 + 0x20), *(int **)(lVar24 + 0x28) <= piVar6)
           ) {
          iVar16 = FUN_0042c0f8(param_1);
        }
        else {
          *(int **)(lVar24 + 0x20) = piVar6 + 1;
          *piVar6 = iVar16;
        }
        if (iVar16 == -1) goto LAB_00425ec8;
        iVar14 = iVar14 + 1;
        piVar41 = piVar41 + 1;
      } while (iVar14 != iVar15);
      if ((bVar12 & (byte)param_2[3] >> 5 & 1) == 0) goto LAB_00425ab4;
      lVar24 = FUN_0042ba58(param_1,0x20,(long)iVar17);
    }
    if (lVar24 == iVar17) {
      return iVar14 + iVar17;
    }
  }
  else {
    uVar47 = *(undefined8 *)*param_3;
    iVar14 = FUN_0047a470(uVar47);
    if (iVar14 != 0) {
      local_64 = FUN_0047a498();
      if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar24) + (long)(int)param_2[2] * 2) >> 8 & 1)
          == 0) goto LAB_004259d4;
LAB_00425be4:
      piVar41 = &DAT_004f1570;
      puVar38 = &DAT_004f15d0;
      uVar22 = param_2[1];
      goto joined_r0x00425bf8;
    }
    uVar25 = FUN_0047a440(uVar47);
    if ((int)uVar25 != 0) goto LAB_00425c6c;
    lVar23 = FUN_0047b108(uVar47,auStack_60,2,local_38,&local_64);
    iVar14 = (int)lVar23 * 0x40 + -0x70;
    local_28 = lVar23;
LAB_00425ce0:
    uVar36 = local_38[0];
    local_80 = &local_40;
    uVar21 = -local_38[0];
    if (-1 < (int)local_38[0]) {
      uVar21 = local_38[0];
    }
    uVar21 = ((int)(uVar21 + 0x3f) >> 6) + 4;
    uVar43 = (-(ulong)(uVar21 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar21 << 3) + 0x1e &
             0xfffffffffffffff0;
    lVar44 = -uVar43;
    puVar11 = (undefined1 *)((long)auStack_560 + uVar43 * -3 + 0x400);
    local_30 = (ulong *)((long)auStack_560 + lVar44 + 0x400);
    local_20 = (ulong *)((long)auStack_560 + uVar43 * -3 + 0x400);
    local_18 = 0;
    local_10 = (ulong *)((long)auStack_560 + uVar43 * -2 + 0x400);
    local_28 = lVar23;
    if ((int)local_38[0] < 3) {
      if ((int)local_38[0] < 0) {
        uVar36 = 0;
        uVar25 = FUN_0041f560((long)auStack_560 + lVar44 + 0x400,auStack_60,lVar23,iVar14);
        uVar18 = 0xc;
        uVar21 = -local_38[0];
        local_30[local_28] = uVar25;
        local_40 = 1;
        plVar42 = (long *)&UNK_004ed688;
        local_38[0] = uVar21;
        local_28 = local_28 + 1;
        do {
          plVar45 = plVar42 + -3;
          if (*(int *)((long)plVar42 + -4) <= (int)uVar21) {
            lVar23 = plVar42[-2] + -1;
            if (local_28 < lVar23) {
              lVar23 = FUN_0041f630(local_10,&DAT_004ed6b8 + (*plVar45 + 1) * 8,lVar23,local_30,
                                    local_28);
            }
            else {
              lVar23 = FUN_0041f630(local_10,local_30,local_28,&DAT_004ed6b8 + (*plVar45 + 1) * 8,
                                    lVar23);
            }
            if (lVar23 == 0) {
              local_8 = local_28 + plVar42[-2] + -2;
            }
            else {
              local_8 = local_28 + plVar42[-2] + -1;
            }
            puVar30 = local_10 + local_8 + -1;
            uVar33 = (uint)LZCOUNT(local_10[local_8 + -1]);
            iVar14 = ~uVar33 + (((int)local_8 - (int)local_28) + 1) * 0x40;
            if (iVar14 == local_38[0] + 3) {
              if (uVar33 < 0x3d) {
                auStack_60[3] = 10L << ((ulong)(0x3c - uVar33) & 0x3f);
                auStack_60[2] = 0;
                if ((int)(local_38[0] + 2) < iVar14) goto LAB_004271d8;
              }
              else {
                auStack_60[2] = 0xa000000000000000;
                auStack_60[3] = 0;
                FUN_0041f560(auStack_60 + 2,auStack_60 + 2,2,0x40 - uVar33);
                if ((int)(local_38[0] + 2) < iVar14) {
                  uVar21 = local_38[0];
                  if (iVar14 != local_38[0] + 3) goto LAB_00427168;
                  puVar30 = local_10 + local_8 + -1;
LAB_004271d8:
                  if ((auStack_60[3] <= *puVar30) &&
                     ((uVar21 = local_38[0], *puVar30 != auStack_60[3] ||
                      (auStack_60[2] <= local_10[local_8 + -2])))) goto LAB_00427168;
                }
              }
LAB_004270c8:
              local_38[0] = local_38[0] - iVar14;
              uVar25 = *local_10;
              uVar21 = uVar33 - local_38[0];
              if (-1 < (int)local_38[0]) {
                uVar21 = uVar33;
              }
              uVar36 = uVar36 | 1 << (ulong)(uVar18 & 0x1f);
              puVar30 = local_10;
              if (uVar25 == 0) {
                lVar23 = 1;
                iVar17 = 0;
                while( true ) {
                  puVar30 = puVar30 + 1;
                  uVar25 = *puVar30;
                  iVar14 = iVar17 + 1;
                  if (uVar25 != 0) break;
                  lVar23 = lVar23 + 1;
                  iVar17 = iVar14;
                }
                if (uVar21 == 0x3f) goto LAB_00427328;
                uVar25 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
                uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
                uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
                uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
                if ((int)(0x3f - uVar21) <= (int)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20)) {
                  goto LAB_004276f0;
                }
                FUN_0041f5c8(local_30,local_10 + lVar23 + -1,local_8 - iVar17);
                uVar21 = local_38[0];
                local_28 = local_8 - iVar17;
              }
              else if (uVar21 == 0x3f) {
                iVar14 = 0;
                lVar23 = 0;
LAB_00427328:
                local_28 = local_8 - iVar14;
                if (0 < local_28) {
                  lVar44 = 0;
                  do {
                    local_30[lVar44] = local_10[lVar23 + lVar44];
                    lVar44 = lVar44 + 1;
                    local_28 = local_8 - iVar14;
                  } while (lVar44 < local_28);
                }
                uVar21 = local_38[0];
              }
              else {
                uVar25 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
                uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
                uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
                uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
                uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
                if ((int)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20) < (int)(0x3f - uVar21)) {
                  uVar25 = FUN_0041f560(local_30,local_10,local_8,uVar21 + 1);
                  local_30[local_8] = uVar25;
                  uVar21 = local_38[0];
                  local_28 = local_8 + 1;
                }
                else {
                  iVar14 = 0;
LAB_004276f0:
                  FUN_0041f5c8(local_30,puVar30,local_8 - iVar14);
                  uVar21 = local_38[0];
                  local_28 = local_8 - iVar14;
                }
              }
            }
            else {
              uVar21 = local_38[0];
              if (iVar14 <= (int)(local_38[0] + 2)) goto LAB_004270c8;
            }
          }
LAB_00427168:
          uVar18 = uVar18 - 1;
          if (uVar18 == 0) {
            if (0 < (int)uVar21) {
              FUN_0041f978(local_10,local_30,local_28,10);
              local_8 = local_28;
              uVar21 = local_38[0];
              if (4 < (int)local_38[0]) {
                uVar21 = 4;
              }
              uVar25 = (*local_10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*local_10 & 0x5555555555555555) << 1
              ;
              uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
              uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
              uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
              if ((int)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20) < (int)uVar21) {
                uVar25 = FUN_0041f560(local_30,local_10,local_28,0x40 - uVar21);
                if (uVar25 != 0) {
                  local_30[local_8] = uVar25;
                  local_8 = local_8 + 1;
                }
              }
              else {
                FUN_0041f5c8(local_30);
              }
              local_38[0] = uVar36 | 1;
              local_28 = local_8;
              goto LAB_00426358;
            }
            break;
          }
          plVar42 = plVar45;
        } while (0 < (int)uVar21);
        local_38[0] = uVar36;
      }
      else {
        uVar25 = FUN_0041f560((long)auStack_560 + lVar44 + 0x400,auStack_60,lVar23,
                              local_38[0] + iVar14);
        local_30[local_28] = uVar25;
        local_38[0] = 0;
        local_28 = local_28 + 1;
      }
    }
    else {
      uVar21 = local_38[0] + iVar14;
      uVar18 = uVar21 & 0x3f;
      if ((uVar21 & 0x3f) == 0) {
        uVar18 = uVar21 + 0x3f;
        if (-1 < (int)uVar21) {
          uVar18 = uVar21;
        }
        lVar29 = (long)((int)uVar18 >> 6);
        if (-1 < lVar23 + -1) {
          lVar46 = lVar23 + -1;
          do {
            *(ulong *)((long)auStack_560 + lVar46 * 8 + lVar29 * 8 + lVar44 + 0x400) =
                 auStack_60[lVar46];
            bVar12 = lVar46 != 0;
            lVar46 = lVar46 + -1;
          } while (bVar12);
        }
        local_28 = lVar29 + lVar23;
      }
      else {
        uVar36 = uVar21 + 0x3f;
        if (-1 < (int)uVar21) {
          uVar36 = uVar21;
        }
        if (-1 < (int)-uVar21) {
          uVar18 = -(-uVar21 & 0x3f);
        }
        uVar25 = FUN_0041f560((long)auStack_560 + (long)((int)uVar36 >> 6) * 8 + lVar44 + 0x400,
                              auStack_60,lVar23,uVar18);
        iVar14 = local_38[0] + iVar14;
        iVar17 = iVar14 + 0x3f;
        if (-1 < iVar14) {
          iVar17 = iVar14;
        }
        lVar29 = (long)(iVar17 >> 6);
        lVar23 = lVar29 + local_28;
        local_28 = lVar23;
        uVar36 = local_38[0];
        if (uVar25 != 0) {
          local_30[lVar23] = uVar25;
          local_28 = lVar23 + 1;
        }
      }
      if (0 < lVar29) {
        lVar23 = 0;
        do {
          local_30[lVar23] = 0;
          lVar23 = lVar23 + 1;
        } while (lVar23 != lVar29);
      }
      iVar14 = 0;
      uVar18 = 0xc;
      uVar21 = 0;
      lVar23 = local_18;
      plVar42 = (long *)&UNK_004ed688;
      while( true ) {
        plVar45 = plVar42 + -3;
        if (iVar14 + (int)plVar42[-1] + -1 <= (int)uVar36) {
          if (lVar23 == 0) {
            local_8 = plVar42[-2];
            if ((param_2[3] & 1) == 0) {
              FUN_00401d00(local_10,&DAT_004ed6b8 + *plVar45 * 8,local_8 << 3);
            }
            else {
              local_8 = local_8 + 1;
              FUN_00401d00(local_10 + 1,&DAT_004ed6b8 + *plVar45 * 8,local_8 * 8);
              *local_10 = 0;
              local_38[0] = local_38[0] + 0x40;
            }
          }
          else {
            lVar23 = FUN_0041f630(local_10,local_20,lVar23,&DAT_004ed6b8 + (*plVar45 + 1) * 8,
                                  plVar42[-2] + -1);
            if (lVar23 == 0) {
              local_8 = local_18 + plVar42[-2] + -2;
            }
            else {
              local_8 = local_18 + plVar42[-2] + -1;
            }
          }
          if ((local_28 != local_8 && local_8 <= local_28) ||
             ((local_28 == local_8 && (iVar17 = FUN_0041f518(local_30,local_10), -1 < iVar17)))) {
            local_18 = local_8;
            FUN_00401d00(local_20,local_10,local_8 << 3);
            iVar14 = ((int)local_18 * 0x40 + -0x81) - (int)LZCOUNT(local_20[local_18 + -1]);
            uVar21 = uVar21 | 1 << (ulong)(uVar18 & 0x1f);
            lVar23 = local_18;
          }
          else {
            lVar23 = local_18;
          }
        }
        uVar18 = uVar18 - 1;
        if (plVar45 == &DAT_004ed550) break;
        plVar42 = plVar45;
        uVar36 = local_38[0];
      }
      local_38[0] = uVar21;
      if (0 < lVar23) {
        uVar25 = *local_20;
        puVar30 = local_20;
        if (uVar25 == 0) {
          uVar25 = *local_30;
          if (uVar25 == 0) {
            lVar46 = 1;
            do {
              lVar31 = lVar46;
              puVar30 = puVar30 + 1;
              uVar25 = *puVar30;
              lVar29 = (long)(int)lVar31;
              lVar44 = lVar31 * 8;
              if (uVar25 != 0) {
                iVar14 = (int)LZCOUNT(local_20[lVar23 + -1]);
                if (LZCOUNT(local_20[lVar23 + -1]) == 0) goto LAB_00426edc;
                goto LAB_004262c8;
              }
              uVar25 = local_30[lVar31];
              lVar46 = lVar31 + 1;
            } while (uVar25 == 0);
            iVar14 = (int)LZCOUNT(local_20[lVar23 + -1]);
            if (LZCOUNT(local_20[lVar23 + -1]) != 0) goto LAB_00426e08;
LAB_00426edc:
            lVar23 = lVar23 - lVar29;
            if (0 < lVar23) {
              lVar44 = 0;
              do {
                local_20[lVar44] = local_20[lVar31 + lVar44];
                lVar44 = lVar44 + 1;
                lVar23 = local_18 - lVar29;
              } while (lVar44 < lVar23);
            }
            lVar44 = local_28 - lVar29;
            if (0 < lVar44) {
              lVar46 = 0;
              do {
                local_30[lVar46] = local_30[lVar31 + lVar46];
                lVar46 = lVar46 + 1;
                lVar44 = local_28 - lVar29;
              } while (lVar46 < lVar44);
            }
            local_28 = lVar44;
            local_18 = lVar23;
          }
          else {
            iVar14 = (int)LZCOUNT(local_20[lVar23 + -1]);
            if (LZCOUNT(local_20[lVar23 + -1]) != 0) {
              lVar29 = 0;
              lVar44 = 0;
LAB_00426e08:
              uVar25 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
              uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
              uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
              uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
              uVar21 = (uint)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20);
              goto LAB_004262ec;
            }
          }
        }
        else {
          iVar14 = (int)LZCOUNT(local_20[lVar23 + -1]);
          if (LZCOUNT(local_20[lVar23 + -1]) != 0) {
            lVar44 = 0;
            lVar29 = 0;
LAB_004262c8:
            uVar34 = *(ulong *)((long)local_30 + lVar44);
            uVar25 = (uVar25 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar25 & 0x5555555555555555) << 1;
            uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
            uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
            uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
            uVar21 = (uint)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20);
            if (uVar34 != 0) {
              uVar25 = (uVar34 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar34 & 0x5555555555555555) << 1;
              uVar25 = (uVar25 & 0xcccccccccccccccc) >> 2 | (uVar25 & 0x3333333333333333) << 2;
              uVar25 = (uVar25 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar25 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar25 = (uVar25 & 0xff00ff00ff00ff00) >> 8 | (uVar25 & 0xff00ff00ff00ff) << 8;
              uVar25 = (uVar25 & 0xffff0000ffff0000) >> 0x10 | (uVar25 & 0xffff0000ffff) << 0x10;
              uVar36 = (uint)LZCOUNT(uVar25 >> 0x20 | uVar25 << 0x20);
              if (uVar36 < uVar21) {
                uVar21 = uVar36;
              }
            }
LAB_004262ec:
            iVar17 = 0x40 - iVar14;
            iVar15 = (int)lVar29;
            if (iVar15 == 0) {
              if (iVar17 <= (int)uVar21) goto LAB_00426300;
              FUN_0041f560(local_20,local_20,lVar23,iVar14);
              uVar25 = FUN_0041f560(local_30,local_30,local_28,iVar14);
              if (uVar25 != 0) {
                local_30[local_28] = uVar25;
                local_28 = local_28 + 1;
              }
            }
            else {
              if ((int)uVar21 < iVar17) {
                lVar44 = lVar44 + -8;
                lVar46 = (long)(iVar15 + -1);
                FUN_0041f5c8(local_20,(undefined1 *)((long)local_20 + lVar44),lVar23 - lVar46,iVar17
                            );
              }
              else {
LAB_00426300:
                lVar46 = (long)iVar15;
                lVar29 = (long)(iVar15 + 1);
                FUN_0041f5c8(local_20,puVar30,lVar23 - lVar46,iVar17);
              }
              local_18 = local_18 - lVar29;
              FUN_0041f5c8(local_30,(undefined1 *)((long)local_30 + lVar44),local_28 - lVar46,iVar17
                          );
              lVar23 = local_28 - lVar29;
              if (local_30[(local_28 - lVar46) + -1] != 0) {
                lVar23 = local_28 - lVar46;
              }
              local_28 = lVar23;
            }
          }
        }
      }
    }
LAB_00426358:
    local_3c = param_2[2];
    uVar21 = *(uint *)(*(long *)((undefined *)0x70 + lVar24) + (long)(int)local_3c * 4) & 0xff;
    local_c0 = param_2[1];
    if (uVar21 == 0x65) {
      local_88 = *param_2;
      if ((int)local_88 < 0) {
        local_b8 = 0xe;
        local_88 = 6;
      }
      else {
        local_b8 = (long)(int)local_88 + 8;
      }
LAB_00426b08:
      bVar8 = 1;
      local_bc = 1;
      local_e4 = 0x7fffffff;
      uVar36 = local_88;
    }
    else if (uVar21 == 0x66) {
      local_88 = *param_2;
      if ((int)local_88 < 0) {
        lVar23 = 6;
        local_88 = 6;
      }
      else {
        lVar23 = (long)(int)local_88;
      }
      local_3c = 0x66;
      if (local_40 != 0) {
        local_b8 = lVar23 + 2;
        goto LAB_00426b08;
      }
      bVar8 = 1;
      local_e4 = 0x7fffffff;
      local_bc = local_38[0] + 1;
      local_b8 = (long)(int)local_38[0] + 2 + lVar23;
      uVar36 = local_88;
    }
    else {
      local_e4 = *param_2;
      if ((int)local_e4 < 0) {
        local_e4 = 6;
      }
      else if (local_e4 == 0) {
        local_e4 = 1;
      }
      if (local_40 == 0) {
        if ((int)local_38[0] < (int)local_e4) {
          local_bc = local_38[0] + 1;
          goto LAB_004263c4;
        }
LAB_00426d08:
        local_3c = local_3c - 2;
        local_bc = 1;
        local_88 = local_e4 - 1;
        local_b8 = (long)(int)local_88 + 8;
      }
      else {
        if (4 < (int)local_38[0]) goto LAB_00426d08;
        local_bc = 0;
LAB_004263c4:
        local_3c = 0x66;
        local_b8 = (long)(int)local_e4 + 5;
        local_88 = local_e4 - local_bc;
      }
      bVar8 = 0;
      uVar36 = local_88;
      if ((param_2[3] & 8) == 0) {
        uVar36 = 0;
      }
    }
    if (pbVar37 == (byte *)0x0) {
      local_d0 = 0;
    }
    else {
      if ((byte)(*pbVar37 - 1) < 0xfe) {
        local_d0 = FUN_004258c8(local_bc,pbVar37);
        lVar23 = (long)(local_d0 + 1);
      }
      else {
        lVar23 = 1;
        local_d0 = 0;
      }
      local_b8 = local_b8 + lVar23;
    }
    if ((0x3ffffffffffffffc < local_b8) || (local_b8 < (ulong)(long)(int)local_88)) {
      *(undefined4 *)((undefined *)0x80 + lVar24) = 0x22;
      return -1;
    }
    uVar25 = (local_b8 + 2) * 4;
    if ((uVar25 < 0x8001) || (iVar14 = FUN_004633d8(uVar25), iVar14 != 0)) {
      lVar23 = -(uVar25 + 0x1e & 0xfffffffffffffff0);
      puVar11 = (undefined1 *)((long)auStack_560 + lVar23 + uVar43 * -3 + 0x400);
      local_c8 = (uint *)((long)auStack_560 + lVar23 + uVar43 * -3 + 0x400);
      bVar12 = true;
    }
    else {
      local_c8 = (uint *)FUN_00437870(uVar25);
      bVar12 = false;
      if (local_c8 == (uint *)0x0) {
        return -1;
      }
    }
    puVar28 = local_c8 + 2;
    if ((local_40 == 0) || (local_3c != 0x66)) {
      if ((int)local_bc < 1) {
        local_e0 = 0;
        puVar35 = puVar28;
      }
      else {
        puVar35 = puVar28;
        do {
          uVar18 = FUN_00425510(local_80);
          puVar26 = puVar35 + 1;
          *puVar35 = uVar18;
          puVar35 = puVar26;
        } while (puVar26 != local_c8 + (ulong)(local_bc - 1) + 3);
        local_e0 = local_bc;
        puVar35 = puVar28 + (ulong)(local_bc - 1) + 1;
      }
      if (((param_2[3] & 8) == 0 && (int)uVar36 < 1) &&
         (((int)local_88 < 1 || ((local_28 < 2 && (*local_30 == 0)))))) {
        bVar8 = 1;
      }
      else {
        bVar8 = 1;
        *puVar35 = local_8c;
        puVar35 = puVar35 + 1;
      }
    }
    else {
      local_38[0] = local_38[0] - 1;
      puVar35 = local_c8 + 4;
      local_e0 = 0;
      local_c8[3] = local_8c;
      local_c8[2] = 0x30;
    }
    uVar18 = 0;
    local_90 = 0;
    uVar33 = uVar36;
LAB_00426528:
    puVar26 = puVar35;
    if ((int)uVar18 < (int)uVar33) goto LAB_0042654c;
    while (((int)uVar18 < (int)local_88 && ((puVar26 = puVar35, 1 < local_28 || (*local_30 != 0)))))
    {
LAB_0042654c:
      do {
        bVar10 = bVar8 ^ 1;
        uVar18 = uVar18 + 1;
        uVar19 = FUN_00425510(local_80);
        puVar35 = puVar26 + 1;
        *puVar26 = uVar19;
        bVar8 = 1;
        if (!(bool)(uVar19 == 0x30 & bVar10)) goto LAB_00426528;
        local_88 = local_88 + 1;
        if ((int)uVar36 < 1) {
          bVar8 = 0;
          goto LAB_00426528;
        }
        local_90 = local_90 + 1;
        bVar8 = 0;
        uVar33 = uVar36 + local_90;
        puVar26 = puVar35;
      } while ((int)uVar18 < (int)uVar33);
    }
    uVar19 = puVar35[-1];
    if (local_8c == uVar19) {
      uVar19 = puVar35[-2];
    }
    uVar20 = FUN_00425510(local_80);
    bVar13 = true;
    if (uVar20 == 0x30 || uVar20 == 0x35) {
      if (local_28 == 1) {
        bVar13 = *local_30 != 0;
      }
      else if (local_18 == 0) {
        if (local_28 == 0) {
LAB_0042664c:
          bVar13 = false;
        }
        else {
          lVar23 = local_28;
          puVar30 = local_30 + local_28;
          if ((local_30 + local_28)[-1] == 0) {
            do {
              lVar23 = lVar23 + -1;
              if (lVar23 == 0) goto LAB_0042664c;
              puVar2 = puVar30 + -2;
              puVar30 = puVar30 + -1;
            } while (*puVar2 == 0);
            bVar13 = true;
          }
        }
      }
    }
    uVar43 = fpcr;
    uVar3 = (uint)uVar43 & 0xc00000;
    bVar1 = 0x34 < uVar20;
    if (uVar3 == 0x400000) {
      if (local_64 == 0) {
joined_r0x00426b3c:
        if (bVar13 || bVar1) {
          puVar26 = puVar35;
          if (0 < (int)uVar18) {
            uVar19 = 0;
            puVar26 = puVar35 + -1;
            uVar20 = puVar35[-1];
            while (local_8c != uVar20) {
              if (uVar20 != 0x39) {
                if (!(local_90 < 1 || uVar36 != uVar19)) goto LAB_00426bc0;
                goto LAB_00426bcc;
              }
              *puVar26 = 0x30;
              uVar19 = uVar19 + 1;
              puVar26 = (uint *)((long)puVar26 + 0xfffffffffffffffc);
              uVar20 = *puVar26;
            }
            iVar14 = local_90;
            if ((uVar36 == uVar19 && 0 < local_90) && (iVar14 = local_90 + -1, local_8c != uVar20))
            {
LAB_00426bc0:
              local_90 = local_90 + -1;
              uVar33 = uVar36 + local_90;
LAB_00426bcc:
              uVar20 = uVar20 + 1;
              *puVar26 = uVar20;
            }
            else {
              local_90 = iVar14;
              if ((((uVar21 == 0x67) && (local_3c == 0x66)) && (((byte)param_2[3] >> 3 & 1) != 0))
                 && (local_c8 + 3 == puVar26)) {
                if (local_c8[2] == 0x30) {
                  uVar33 = local_90 + -1 + uVar36;
                  uVar20 = local_c8[3];
                }
                else {
                  uVar33 = uVar36 + local_90;
                  uVar20 = local_c8[3];
                }
              }
              else {
                uVar33 = uVar36 + local_90;
                uVar20 = *puVar26;
              }
            }
            if (local_8c != uVar20) goto LAB_00426684;
          }
          if (local_8c == puVar26[-1]) {
            puVar26 = puVar26 + -1;
          }
          if (puVar26 + -1 < puVar28) {
LAB_00426c38:
            if (local_3c == 0x66) {
              if (local_e0 == local_e4) {
                uVar36 = param_2[3];
                local_c8[1] = local_8c;
                *local_c8 = 0x31;
                if ((uVar36 & 8) == 0 && (int)uVar18 < 1) {
                  iVar14 = 0;
                }
                else {
                  iVar14 = uVar18 + 1;
                  local_c8[(long)(int)local_e0 + 2] = 0x30;
                }
                uVar18 = local_e0 + iVar14;
                local_38[0] = local_38[0] + 1;
                local_3c = 0x65;
                if ((*(ushort *)(*(long *)((undefined *)0x60 + lVar24) + (long)(int)param_2[2] * 2)
                    & 0x100) != 0) {
                  local_3c = 0x45;
                }
                local_e0 = 1;
                puVar28 = local_c8;
              }
              else {
                local_e0 = local_e0 + 1;
                local_c8[1] = 0x31;
                puVar28 = local_c8 + 1;
              }
            }
            else {
              uVar36 = (-(uint)(local_40 != 0) | 1) + local_38[0];
              local_38[0] = uVar36;
              local_c8[2] = 0x31;
              if (uVar36 == 0) {
                local_40 = 0;
              }
            }
            if ((int)local_e4 < (int)(local_e0 + uVar18)) {
              iVar14 = (local_e0 + uVar18) - local_e4;
              uVar18 = uVar18 - iVar14;
              puVar35 = puVar35 + -(long)iVar14;
            }
          }
          else {
            uVar36 = puVar26[-1];
            puVar26 = puVar26 + -1;
            while (uVar36 == 0x39) {
              puVar27 = puVar26 + -1;
              *puVar26 = 0x30;
              if (puVar27 < puVar28) goto LAB_00426c38;
              puVar26 = puVar27;
              uVar36 = *puVar27;
            }
            *puVar26 = uVar36 + 1;
          }
        }
      }
    }
    else if (uVar3 < 0x400001) {
      if ((uVar43 & 0xc00000) != 0) {
LAB_00426dc0:
                    /* WARNING: Subroutine does not return */
        FUN_00419e68();
      }
      if (0x34 < uVar20) {
        bVar1 = (uVar19 & 1) != 0;
        goto joined_r0x00426b3c;
      }
    }
    else if (uVar3 == 0x800000) {
      if (local_64 != 0) goto joined_r0x00426b3c;
    }
    else if (uVar3 != 0xc00000) goto LAB_00426dc0;
LAB_00426684:
    if ((int)uVar33 < (int)uVar18) {
      uVar36 = puVar35[-1];
      puVar26 = puVar35;
      while (puVar35 = puVar26, uVar36 == 0x30) {
        uVar18 = uVar18 - 1;
        puVar35 = puVar26 + -1;
        if (uVar18 == uVar33) goto LAB_004266bc;
        uVar36 = puVar26[-2];
        puVar26 = puVar35;
      }
    }
    uVar33 = uVar18;
LAB_004266bc:
    if ((uVar33 == 0) && (((byte)param_2[3] >> 3 & 1) == 0)) {
      if (local_8c == puVar35[-1]) {
        puVar35 = puVar35 + -1;
      }
    }
    if (pbVar37 != (byte *)0x0) {
      if (local_bc != local_e0) {
        local_d0 = 0;
        if (0xfd < (byte)(*pbVar37 - 1)) goto LAB_0042670c;
        local_d0 = FUN_004258c8(local_e0,pbVar37);
        local_bc = local_e0;
      }
      if (local_d0 != 0) {
        lVar23 = (ulong)local_bc + (long)local_d0;
        FUN_0043b3c8(puVar28 + lVar23,puVar28 + local_bc,
                     (long)puVar35 - (long)(puVar28 + local_bc) >> 2);
        uVar36 = (uint)*pbVar37;
        puVar26 = puVar28 + lVar23 + -1;
        do {
          uVar18 = local_bc - uVar36;
          puVar27 = puVar26;
          do {
            local_bc = local_bc - 1;
            *puVar27 = puVar28[local_bc];
            puVar27 = puVar27 + -1;
          } while (uVar18 != local_bc);
          puVar27 = puVar26 + (-2 - (ulong)(uVar36 - 1));
          puVar26[-1 - (ulong)(uVar36 - 1)] = uVar22;
          uVar36 = (uint)pbVar37[1];
          if (uVar36 == 0xff) break;
          if (uVar36 == 0) {
            uVar36 = (uint)*pbVar37;
          }
          else {
            pbVar37 = pbVar37 + 1;
          }
          puVar26 = puVar27;
          local_bc = uVar18;
        } while (uVar36 < uVar18);
        do {
          uVar18 = uVar18 - 1;
          puVar26 = puVar27 + -1;
          *puVar27 = puVar28[uVar18];
          puVar27 = puVar26;
        } while (puVar28 < puVar26);
        puVar35 = puVar35 + local_d0;
      }
    }
LAB_0042670c:
    if (local_3c != 0x66) {
      if (local_40 == 0) {
        *puVar35 = local_3c;
        uVar21 = 0x2b;
      }
      else {
        if (uVar21 == 0x67 && local_38[0] == 4) {
          FUN_0043b3c0(puVar28,&DAT_004f15b0,6);
          puVar28[1] = local_8c;
          if (puVar35 < puVar28 + 2) {
            puVar35 = puVar35 + 5;
          }
          else {
            lVar23 = (long)puVar35 - (long)(puVar28 + 2);
            puVar35 = puVar35 + 4;
            FUN_0043b3d0(puVar28 + 6,0x30,lVar23 >> 2);
          }
          goto LAB_0042679c;
        }
        *puVar35 = local_3c;
        uVar21 = 0x2d;
      }
      puVar26 = puVar35 + 2;
      puVar35[1] = uVar21;
      if ((int)local_38[0] < 10) {
        puVar27 = puVar35 + 3;
        puVar35[2] = 0x30;
      }
      else {
        iVar14 = 10;
        do {
          iVar14 = iVar14 * 10;
        } while (iVar14 <= (int)local_38[0]);
        do {
          iVar14 = iVar14 / 10;
          iVar17 = 0;
          if (iVar14 != 0) {
            iVar17 = (int)local_38[0] / iVar14;
          }
          uVar21 = local_38[0] - iVar17 * iVar14;
          puVar27 = puVar26 + 1;
          *puVar26 = iVar17 + 0x30;
          puVar26 = puVar27;
          local_38[0] = uVar21;
        } while (10 < iVar14);
      }
      puVar35 = puVar27 + 1;
      *puVar27 = local_38[0] + 0x30;
    }
LAB_0042679c:
    if ((local_64 != 0) || (((byte)param_2[3] & 0x50) != 0)) {
      local_c0 = local_c0 - 1;
    }
    lVar23 = (long)puVar35 - (long)puVar28 >> 2;
    iVar14 = local_c0 - (int)lVar23;
    if ((((byte)param_2[3] >> 5 & 1) == 0) && (param_2[4] != 0x30 && 0 < iVar14)) {
      if ((bVar9 & 1) == 0) {
        lVar44 = FUN_0042b0b0(param_1,param_2[4],(long)iVar14);
      }
      else {
        lVar44 = FUN_0042ba58();
      }
      if (lVar44 == iVar14) {
        iVar17 = iVar14;
        goto LAB_0042688c;
      }
    }
    else {
      iVar17 = 0;
LAB_0042688c:
      if (local_64 == 0) {
        bVar8 = (byte)param_2[3];
        if ((bVar8 >> 6 & 1) != 0) {
          if ((bVar9 & 1) == 0) {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
              iVar15 = FUN_00431788(param_1,0x2b);
              goto joined_r0x0042766c;
            }
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            *puVar5 = 0x2b;
          }
          else {
            lVar44 = *(long *)(param_1 + 0xa0);
            if ((lVar44 == 0) ||
               (puVar4 = *(undefined4 **)(lVar44 + 0x20), *(undefined4 **)(lVar44 + 0x28) <= puVar4)
               ) {
              iVar15 = FUN_0042c0f8(param_1,0x2b);
              goto joined_r0x0042766c;
            }
            *(undefined4 **)(lVar44 + 0x20) = puVar4 + 1;
            *puVar4 = 0x2b;
          }
          goto LAB_004268b8;
        }
        if ((bVar8 >> 4 & 1) != 0) {
          if ((bVar9 & 1) == 0) {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
              iVar15 = FUN_00431788(param_1,0x20);
              goto joined_r0x0042766c;
            }
            *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
            *puVar5 = 0x20;
          }
          else {
            lVar44 = *(long *)(param_1 + 0xa0);
            if ((lVar44 == 0) ||
               (puVar4 = *(undefined4 **)(lVar44 + 0x20), *(undefined4 **)(lVar44 + 0x28) <= puVar4)
               ) {
              iVar15 = FUN_0042c0f8(param_1,0x20);
              goto joined_r0x0042766c;
            }
            *(undefined4 **)(lVar44 + 0x20) = puVar4 + 1;
            *puVar4 = 0x20;
          }
          goto LAB_004268b8;
        }
      }
      else {
        if ((bVar9 & 1) == 0) {
          puVar5 = *(undefined1 **)(param_1 + 0x28);
          if (*(undefined1 **)(param_1 + 0x30) <= puVar5) {
            iVar15 = FUN_00431788(param_1,0x2d);
            goto joined_r0x0042766c;
          }
          *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
          *puVar5 = 0x2d;
        }
        else {
          lVar44 = *(long *)(param_1 + 0xa0);
          if ((lVar44 == 0) ||
             (puVar4 = *(undefined4 **)(lVar44 + 0x20), *(undefined4 **)(lVar44 + 0x28) <= puVar4))
          {
            iVar15 = FUN_0042c0f8(param_1,0x2d);
joined_r0x0042766c:
            if (iVar15 == -1) goto LAB_00426808;
          }
          else {
            *(undefined4 **)(lVar44 + 0x20) = puVar4 + 1;
            *puVar4 = 0x2d;
          }
        }
LAB_004268b8:
        bVar8 = (byte)param_2[3];
        iVar17 = iVar17 + 1;
      }
      if (((bVar8 >> 5 & 1) == 0) && (param_2[4] == 0x30 && 0 < iVar14)) {
        if ((bVar9 & 1) == 0) {
          lVar44 = FUN_0042b0b0(param_1,0x30,(long)iVar14);
        }
        else {
          lVar44 = FUN_0042ba58();
        }
        if (lVar44 != iVar14) goto LAB_00426808;
        iVar17 = iVar17 + iVar14;
      }
      bVar8 = *(byte *)((long)param_2 + 0xd);
      if ((bVar9 & 1) == 0) {
        uVar43 = 1;
        if ((bVar8 >> 3 & 1) != 0) {
          uVar43 = (ulong)*(uint *)(**(long **)((undefined *)0x18 + lVar24) + 0xa8);
        }
        lVar24 = FUN_00401240(local_a0);
        if (local_a8 == (char *)0x0) {
          lVar23 = 0;
          lVar44 = 0;
        }
        else {
          lVar44 = FUN_00401240();
          lVar23 = local_d0 * lVar44;
        }
        lVar23 = lVar23 + local_b8 * uVar43 + lVar24 + 2;
        if (bVar12) {
          puVar26 = (uint *)(puVar11 + -(lVar23 + 0x1eU & 0xfffffffffffffff0));
        }
        else {
          puVar26 = (uint *)FUN_00437870();
          if (puVar26 == (uint *)0x0) goto LAB_00426810;
        }
        puVar27 = puVar26;
        if (puVar28 < puVar35) {
          do {
            uVar21 = *puVar28;
            if (local_8c == uVar21) {
              puVar27 = (uint *)FUN_0043b060(puVar27,local_a0,lVar24);
            }
            else if (uVar22 == uVar21) {
              puVar27 = (uint *)FUN_0043b060(puVar27,local_a8,lVar44);
            }
            else {
              *(char *)puVar27 = (char)uVar21;
              puVar27 = (uint *)((long)puVar27 + 1);
            }
            puVar28 = puVar28 + 1;
          } while (puVar28 < puVar35);
        }
        if ((bVar8 & 8) == 0) {
          lVar23 = (long)puVar27 - (long)puVar26;
          puVar28 = puVar26;
        }
        else {
          lVar23 = (long)puVar26 + lVar23;
          puVar28 = (uint *)FUN_00425690(puVar26,puVar27,lVar23);
          lVar23 = lVar23 - (long)puVar28;
        }
        if (0x14 < lVar23) {
          pcVar32 = *(code **)(*(long *)(param_1 + 0xd8) + 0x38);
          goto LAB_00426e50;
        }
        puVar35 = puVar28;
        if (lVar23 != 0) {
          do {
            puVar5 = *(undefined1 **)(param_1 + 0x28);
            puVar27 = (uint *)((long)puVar35 + 1);
            uVar22 = *puVar35;
            if (puVar5 < *(undefined1 **)(param_1 + 0x30)) {
              *(undefined1 **)(param_1 + 0x28) = puVar5 + 1;
              *puVar5 = (char)uVar22;
            }
            else {
              iVar15 = FUN_00431788(param_1);
              if (iVar15 == -1) {
                if (!bVar12) {
                  FUN_00437fd0(local_c8);
                  return -1;
                }
                goto LAB_00425ec8;
              }
            }
            iVar17 = iVar17 + 1;
            puVar35 = puVar27;
          } while (puVar27 != (uint *)((long)puVar28 + lVar23));
        }
      }
      else {
        if ((bVar8 >> 3 & 1) != 0) {
          FUN_00425690(0,0,0);
        }
        if (((long)puVar35 - (long)puVar28) + 3U < 7) {
          while (lVar23 != 0) {
            lVar23 = lVar23 + -1;
            lVar24 = *(long *)(param_1 + 0xa0);
            uVar22 = *puVar28;
            if ((lVar24 == 0) ||
               (puVar35 = *(uint **)(lVar24 + 0x20), *(uint **)(lVar24 + 0x28) <= puVar35)) {
              uVar22 = FUN_0042c0f8(param_1);
            }
            else {
              *(uint **)(lVar24 + 0x20) = puVar35 + 1;
              *puVar35 = uVar22;
            }
            if (uVar22 == 0xffffffff) goto LAB_00426808;
            iVar17 = iVar17 + 1;
            puVar28 = puVar28 + 1;
          }
          puVar26 = (uint *)0x0;
        }
        else {
          puVar26 = (uint *)0x0;
          pcVar32 = *(code **)(*(long *)(param_1 + 0xd8) + 0x38);
LAB_00426e50:
          iVar17 = iVar17 + (int)lVar23;
          lVar24 = (*pcVar32)(param_1,puVar28,lVar23);
          if (lVar24 != lVar23) goto LAB_00426808;
        }
      }
      if (!bVar12) {
        FUN_00437fd0(puVar26);
        FUN_00437fd0(local_c8);
      }
      if ((param_2[3] & 0x20) == 0 || iVar14 < 1) {
        return iVar17;
      }
      if ((bVar9 & 1) == 0) {
        lVar24 = FUN_0042b0b0(param_1,param_2[4],(long)iVar14);
      }
      else {
        lVar24 = FUN_0042ba58();
      }
      if (lVar24 == iVar14) {
        return iVar17 + iVar14;
      }
    }
LAB_00426808:
    if (!bVar12) {
LAB_00426810:
      FUN_00437fd0(local_c8);
      return -1;
    }
  }
LAB_00425ec8:
  iVar14 = -1;
LAB_00425ab4:
  return iVar14;
}

