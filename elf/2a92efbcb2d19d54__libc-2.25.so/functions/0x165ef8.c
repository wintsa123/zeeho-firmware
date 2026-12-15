// 功能：功能未能确认；可见对 _IO_switch_to_wget_mode、_IO_doallocbuf 的调用。
// rea decompile_all
// name: _IO_wfile_seekoff
// address: 0x165ef8
// body: available
// range: 0x165ef8-0x166703 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246e40 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong _IO_wfile_seekoff(uint *param_1,ulong param_2,int param_3,int param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  void *__ptr;
  uint uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  long *plVar13;
  code *pcVar14;
  size_t __size;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  void *local_90;
  long lStack_88;
  undefined8 local_80 [2];
  uint local_70;
  long local_50;
  
  puVar11 = *(ulong **)(param_1 + 0x28);
  if (param_4 == 0) {
    if (puVar11[6] == 0) {
      lVar16 = 0;
LAB_00166304:
      lVar20 = *(long *)(param_1 + 0x24);
      if (lVar20 == -1) {
        lVar20 = *(long *)(param_1 + 0x36);
        if (0xbcf < lVar20 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar20 = (**(code **)(lVar20 + 0x80))(param_1,0,1);
        if (lVar20 == -1) goto LAB_00166518;
      }
      if (-1 < lVar16 + lVar20) {
        return lVar16 + lVar20;
      }
LAB_001666a8:
      lVar16 = tpidr_el0;
      puVar5 = PTR_00246e40;
      *(undefined4 *)(puVar5 + lVar16) = 0x16;
      return 0xffffffffffffffff;
    }
    uVar3 = *param_1;
    uVar7 = puVar11[3];
    uVar17 = puVar11[4];
    uVar10 = uVar3 & 0x1000;
    if ((uVar3 & 0x1000) == 0 || uVar17 <= uVar7) {
      uVar1 = *puVar11;
      uVar19 = puVar11[1];
joined_r0x00166478:
      if ((uVar3 >> 8 & 1) == 0) {
        lVar16 = *(long *)(param_1 + 0x26);
        uVar18 = puVar11[2];
        iVar6 = (**(code **)(lVar16 + 0x20))(lVar16);
      }
      else {
        if (uVar1 < uVar19) goto LAB_001666a8;
        lVar16 = *(long *)(param_1 + 0x26);
        uVar18 = puVar11[8];
        uVar19 = puVar11[10];
        iVar6 = (**(code **)(lVar16 + 0x20))(lVar16);
        uVar1 = uVar18;
      }
      if (uVar7 < uVar17) {
        lVar15 = *(long *)(param_1 + 0x28);
        lVar20 = *(long *)(lVar15 + 0x18);
        lVar9 = *(long *)(lVar15 + 0x20);
        __size = lVar9 - lVar20;
        if (iVar6 < 1) {
          __ptr = malloc(__size);
          local_80[0] = *(undefined8 *)(lVar15 + 0x60);
          local_90 = __ptr;
          lStack_88 = lVar20;
          iVar6 = (**(code **)(lVar16 + 8))
                            (lVar16,local_80,lVar20,lVar9,&lStack_88,__ptr,(long)__ptr + __size,
                             &local_90);
          if (iVar6 != 0) {
            free(__ptr);
            return 0xffffffff;
          }
          lVar16 = (long)local_90 - (long)__ptr;
          free(__ptr);
        }
        else {
          lVar16 = ((long)__size >> 2) * (long)iVar6;
        }
        if (uVar10 == 0) {
          lVar16 = (*(long *)(param_1 + 10) - *(long *)(param_1 + 4)) + lVar16;
        }
        else {
          lVar16 = (*(long *)(param_1 + 10) - *(long *)(param_1 + 8)) + lVar16;
        }
      }
      else if (iVar6 < 1) {
        local_80[0] = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x60);
        iVar6 = (**(code **)(lVar16 + 0x30))
                          (lVar16,local_80,*(undefined8 *)(param_1 + 6),*(long *)(param_1 + 4),
                           (long)(uVar1 - uVar18) >> 2);
        lVar16 = -((*(long *)(param_1 + 4) - *(long *)(param_1 + 6)) - (long)iVar6);
      }
      else {
        lVar16 = -(*(long *)(param_1 + 4) - *(long *)(param_1 + 2)) -
                 (long)iVar6 * ((long)(uVar19 - uVar1) >> 2);
      }
      goto LAB_00166304;
    }
    lVar16 = *(long *)(param_1 + 0x36);
    if (0xbcf < lVar16 - 0x243db0U) {
      FUN_0016a2d8();
    }
    lVar16 = (**(code **)(lVar16 + 0x80))(param_1,0,2);
    if (lVar16 != -1) {
      uVar3 = *param_1;
      puVar11 = *(ulong **)(param_1 + 0x28);
      *(long *)(param_1 + 0x24) = lVar16;
      uVar1 = *puVar11;
      uVar19 = puVar11[1];
      goto joined_r0x00166478;
    }
LAB_00166518:
    uVar7 = 0xffffffffffffffff;
  }
  else {
    if ((puVar11[2] == puVar11[1]) && (puVar11[4] == puVar11[3])) {
      bVar4 = true;
LAB_00166050:
      if ((*param_1 >> 0xb & 1) != 0) goto LAB_00165f3c;
      if (puVar11[6] == 0) goto LAB_00166064;
LAB_00165f5c:
      if (param_3 != 1) goto LAB_00165f64;
LAB_001660b0:
      lVar16 = *(long *)(param_1 + 0x26);
      iVar6 = (**(code **)(lVar16 + 0x20))(lVar16);
      if (iVar6 < 1) {
        plVar13 = *(long **)(param_1 + 0x28);
        uVar12 = *(undefined8 *)(param_1 + 4);
        uVar2 = *(undefined8 *)(param_1 + 6);
        pcVar14 = *(code **)(lVar16 + 0x30);
        plVar13[0xb] = plVar13[0xc];
        iVar6 = (*pcVar14)(lVar16,plVar13 + 0xb,uVar2,uVar12,*plVar13 - plVar13[2] >> 2);
        param_2 = param_2 - ((*(long *)(param_1 + 4) - *(long *)(param_1 + 6)) - (long)iVar6);
        uVar12 = **(undefined8 **)(param_1 + 0x28);
        *(long *)(param_1 + 2) = *(long *)(param_1 + 6) + (long)iVar6;
        (*(undefined8 **)(param_1 + 0x28))[1] = uVar12;
      }
      else {
        param_2 = (param_2 -
                  ((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28) >> 2) * (long)iVar6
                  ) - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
      }
      uVar7 = *(ulong *)(param_1 + 0x24);
      if (uVar7 == 0xffffffffffffffff) goto LAB_00165fbc;
      uVar10 = *param_1;
      param_2 = param_2 + uVar7;
      param_3 = 0;
LAB_00166138:
      if ((*(long *)(param_1 + 6) != 0) && ((uVar10 >> 8 & 1) == 0)) {
        lVar20 = *(long *)(param_1 + 0xe);
        lVar16 = uVar7 - (*(long *)(param_1 + 4) - lVar20);
        if ((lVar16 <= (long)param_2 && uVar7 != param_2) &&
            ((long)param_2 < lVar16 || (long)param_2 <= (long)uVar7)) {
          puVar8 = *(undefined8 **)(param_1 + 0x28);
          uVar12 = puVar8[6];
          *(ulong *)(param_1 + 2) = lVar20 + (param_2 - lVar16);
          *(long *)(param_1 + 6) = lVar20;
          *(long *)(param_1 + 8) = lVar20;
          *(long *)(param_1 + 10) = lVar20;
          *(long *)(param_1 + 0xc) = lVar20;
          *puVar8 = uVar12;
          puVar8[1] = uVar12;
          puVar8[2] = uVar12;
          puVar8[3] = uVar12;
          puVar8[4] = uVar12;
          puVar8[5] = uVar12;
          iVar6 = FUN_001657a8(param_1,0);
          if (iVar6 == 0) {
            lVar16 = *(long *)(param_1 + 0x24);
            *param_1 = *param_1 & 0xffffffef;
            if (-1 < lVar16) {
              lVar20 = *(long *)(param_1 + 0x36);
              if (0xbcf < lVar20 - 0x243db0U) {
                FUN_0016a2d8();
                lVar16 = *(long *)(param_1 + 0x24);
              }
              (**(code **)(lVar20 + 0x80))(param_1,lVar16,0);
            }
            return param_2;
          }
          goto LAB_00165fbc;
        }
      }
      if ((uVar10 >> 2 & 1) == 0) {
LAB_00166178:
        uVar7 = *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0x10) & param_2;
        uVar17 = param_2 - uVar7;
        if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe) < (long)uVar17) {
          uVar17 = 0;
          uVar7 = param_2;
        }
        lVar16 = *(long *)(param_1 + 0x36);
        if (0xbcf < lVar16 - 0x243db0U) {
          FUN_0016a2d8();
        }
        lVar16 = (**(code **)(lVar16 + 0x80))(param_1,uVar7,0);
        if (lVar16 < 0) goto LAB_00166518;
        if (uVar17 == 0) {
          lVar20 = 0;
        }
        else {
          lVar20 = *(long *)(param_1 + 0x36);
          if (0xbcf < lVar20 - 0x243db0U) {
            FUN_0016a2d8();
          }
          uVar7 = uVar17;
          if (!bVar4) {
            uVar7 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
          }
          lVar20 = (**(code **)(lVar20 + 0x70))(param_1,*(long *)(param_1 + 0xe),uVar7);
          if (lVar20 < (long)uVar17) {
            if (lVar20 == -1) {
              param_3 = 1;
              param_2 = uVar17;
            }
            else {
              param_3 = 1;
              param_2 = uVar17 - lVar20;
            }
            goto LAB_00165fbc;
          }
        }
        puVar8 = *(undefined8 **)(param_1 + 0x28);
        lVar9 = *(long *)(param_1 + 0xe);
        uVar12 = puVar8[6];
        *(ulong *)(param_1 + 2) = lVar9 + uVar17;
        *(long *)(param_1 + 6) = lVar9;
        *(long *)(param_1 + 8) = lVar9;
        *(long *)(param_1 + 10) = lVar9;
        *(long *)(param_1 + 0xc) = lVar9;
        *(long *)(param_1 + 4) = lVar9 + lVar20;
        *puVar8 = uVar12;
        puVar8[1] = uVar12;
        puVar8[2] = uVar12;
        puVar8[3] = uVar12;
        puVar8[4] = uVar12;
        puVar8[5] = uVar12;
        iVar6 = FUN_001657a8(param_1,1);
        if (iVar6 == 0) {
          *param_1 = *param_1 & 0xffffffef;
          *(long *)(param_1 + 0x24) = lVar20 + lVar16;
          return param_2;
        }
      }
    }
    else {
      bVar4 = false;
      if (puVar11[4] <= puVar11[3]) goto LAB_00166050;
LAB_00165f3c:
      iVar6 = _IO_switch_to_wget_mode(param_1);
      if (iVar6 != 0) {
        return 0xffffffff;
      }
      puVar11 = *(ulong **)(param_1 + 0x28);
      if (puVar11[6] != 0) goto LAB_00165f5c;
LAB_00166064:
      if ((void *)puVar11[2] != (void *)0x0) {
        free((void *)puVar11[2]);
        *param_1 = *param_1 & 0xfffffeff;
      }
      _IO_doallocbuf(param_1);
      puVar8 = *(undefined8 **)(param_1 + 0x28);
      uVar12 = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 2) = uVar12;
      *(undefined8 *)(param_1 + 4) = uVar12;
      *(undefined8 *)(param_1 + 6) = uVar12;
      *(undefined8 *)(param_1 + 8) = uVar12;
      *(undefined8 *)(param_1 + 10) = uVar12;
      *(undefined8 *)(param_1 + 0xc) = uVar12;
      uVar12 = puVar8[6];
      *puVar8 = uVar12;
      puVar8[1] = uVar12;
      puVar8[2] = uVar12;
      puVar8[3] = uVar12;
      puVar8[4] = uVar12;
      puVar8[5] = uVar12;
      if (param_3 == 1) goto LAB_001660b0;
LAB_00165f64:
      if (param_3 != 2) {
LAB_00166340:
        uVar7 = *(ulong *)(param_1 + 0x24);
        uVar10 = *param_1;
        if (uVar7 != 0xffffffffffffffff) goto LAB_00166138;
        if ((uVar10 >> 2 & 1) != 0) goto LAB_00165fbc;
        goto LAB_00166178;
      }
      lVar16 = *(long *)(param_1 + 0x36);
      if (0xbcf < lVar16 - 0x243db0U) {
        FUN_0016a2d8();
      }
      iVar6 = (**(code **)(lVar16 + 0x90))(param_1,local_80);
      if ((iVar6 == 0) && ((local_70 & 0xf000) == 0x8000)) {
        param_3 = 0;
        param_2 = param_2 + local_50;
        goto LAB_00166340;
      }
    }
LAB_00165fbc:
    _IO_unsave_markers(param_1);
    lVar16 = *(long *)(param_1 + 0x36);
    if (0xbcf < lVar16 - 0x243db0U) {
      FUN_0016a2d8();
    }
    uVar7 = (**(code **)(lVar16 + 0x80))(param_1,param_2,param_3);
    if (uVar7 == 0xffffffffffffffff) {
      return 0xffffffffffffffff;
    }
    puVar8 = *(undefined8 **)(param_1 + 0x28);
    uVar12 = *(undefined8 *)(param_1 + 0xe);
    *(undefined8 *)(param_1 + 2) = uVar12;
    *(undefined8 *)(param_1 + 4) = uVar12;
    *(undefined8 *)(param_1 + 6) = uVar12;
    *(undefined8 *)(param_1 + 8) = uVar12;
    *(undefined8 *)(param_1 + 10) = uVar12;
    *(undefined8 *)(param_1 + 0xc) = uVar12;
    *(ulong *)(param_1 + 0x24) = uVar7;
    uVar12 = puVar8[6];
    *param_1 = *param_1 & 0xffffffef;
    *puVar8 = uVar12;
    puVar8[1] = uVar12;
    puVar8[2] = uVar12;
    puVar8[3] = uVar12;
    puVar8[4] = uVar12;
    puVar8[5] = uVar12;
  }
  return uVar7;
}

