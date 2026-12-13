// 功能：功能未能确认；可见对 strstr、FT_Get_Glyph_Name 的调用。
// rea decompile_all
// name: FUN_00157890
// address: 0x157890
// body: available
// range: 0x157890-0x158157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00157890(undefined8 param_1,long param_2,uint param_3,undefined4 param_4,undefined8 param_5
                 )

{
  ushort uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong extraout_x8;
  ulong extraout_x9;
  undefined8 extraout_x10;
  uint *extraout_x11;
  uint *puVar17;
  ulong uVar18;
  ulong uVar19;
  char *__haystack;
  undefined8 uVar20;
  uint local_7c;
  ulong local_78 [15];
  
  lVar9 = FUN_001240a4(*(undefined8 *)(*(long *)(param_2 + 0xb0) + 8),&DAT_00188931);
  if (lVar9 == 0) {
    return 0xb;
  }
  uVar6 = FUN_00125458(param_1,0);
  if (uVar6 != 0) {
    return uVar6;
  }
  uVar6 = (**(code **)(lVar9 + 8))(param_1,param_2,param_3,param_4,param_5);
  if (uVar6 != 0) {
    return uVar6;
  }
  lVar10 = *(long *)(param_2 + 0x118);
  if ((((lVar10 != 0x10000 && lVar10 != 0x20000) && (lVar10 != 0x74727565)) &&
      (lVar10 != 0xa56b6264)) && (lVar10 != 0xa56c7374)) {
    return 2;
  }
  lVar10 = *(long *)(param_2 + 0xc0);
  *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 0x800;
  if ((int)param_3 < 0) {
    return 0;
  }
  uVar6 = (**(code **)(lVar9 + 0x10))(lVar10,param_2,param_3,param_4,param_5);
  if (uVar6 != 0) {
    return uVar6;
  }
  __haystack = *(char **)(param_2 + 0x28);
  if (__haystack != (char *)0x0) {
    lVar9 = 0;
    do {
      pcVar11 = strstr(__haystack,&LAB_00198c58 + lVar9 * 0x14);
      if (pcVar11 != (char *)0x0) goto LAB_00157ce8;
      lVar9 = lVar9 + 1;
    } while (lVar9 != 0x1a);
  }
  memset(local_78,0,0x74);
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  for (uVar19 = 0; (uint)uVar19 < (uint)*(ushort *)(param_2 + 0x120);
      uVar19 = (ulong)((uint)uVar19 + 1 & 0xffff)) {
    lVar9 = uVar19 * 0x20;
    lVar12 = *(long *)(*(long *)(param_2 + 0x128) + lVar9);
    if (lVar12 == 0x6670676d) {
      iVar8 = 1;
      bVar4 = true;
LAB_00157b80:
      lVar12 = 0;
      uVar18 = 0;
      plVar13 = &DAT_00198e68 + (long)iVar8 * 2;
      do {
        if (*(long *)(*(long *)(param_2 + 0x128) + lVar9 + 0x18) == *plVar13) {
          if (((uVar18 == 0) && (*(code **)(param_2 + 0x340) != (code *)0x0)) &&
             (iVar8 = (**(code **)(param_2 + 0x340))
                                (param_2,*(undefined8 *)(*(long *)(param_2 + 0x128) + lVar9),
                                 *(undefined8 *)(param_2 + 0xc0),0), iVar8 == 0)) {
            uVar20 = *(undefined8 *)(param_2 + 0xc0);
            uVar16 = *(ulong *)(*(long *)(param_2 + 0x128) + lVar9 + 0x18);
            iVar8 = FUN_00127988(uVar20,uVar16);
            if (iVar8 == 0) {
              uVar18 = 0;
              for (uVar14 = uVar16; 3 < uVar14; uVar14 = uVar14 - 4) {
                iVar8 = FUN_00125768(uVar20);
                uVar18 = (ulong)(uint)((int)uVar18 + iVar8);
              }
              for (uVar6 = 0x18; ((int)uVar16 + (int)(uVar16 >> 2) * -4) * -8 + 0x18U != uVar6;
                  uVar6 = uVar6 - 8) {
                uVar7 = FUN_0012569c(uVar20);
                uVar18 = (ulong)((int)uVar18 + ((uVar7 & 0xff) << (ulong)(uVar6 & 0x1f)));
              }
              FUN_00127ab8(uVar20);
            }
            else {
              uVar18 = 0;
            }
          }
          if (plVar13[-1] == uVar18) {
            *(int *)((long)local_78 + lVar12 * 4) = *(int *)((long)local_78 + lVar12 * 4) + 1;
          }
          if (*(int *)((long)local_78 + lVar12 * 4) == 3) goto LAB_00157ce8;
        }
        lVar12 = lVar12 + 1;
        plVar13 = plVar13 + 6;
      } while (lVar12 != 0x1d);
    }
    else {
      if (lVar12 == 0x70726570) {
        iVar8 = 2;
        bVar5 = true;
        goto LAB_00157b80;
      }
      if (lVar12 == 0x63767420) {
        iVar8 = 0;
        bVar3 = true;
        goto LAB_00157b80;
      }
    }
  }
  plVar13 = &DAT_00198e68;
  lVar9 = 0;
  do {
    if ((!bVar3) && (*plVar13 == 0)) {
      *(int *)((long)local_78 + lVar9 * 4) = *(int *)((long)local_78 + lVar9 * 4) + 1;
    }
    if ((!bVar4) && (plVar13[2] == 0)) {
      *(int *)((long)local_78 + lVar9 * 4) = *(int *)((long)local_78 + lVar9 * 4) + 1;
    }
    if ((!bVar5) && (plVar13[4] == 0)) {
      *(int *)((long)local_78 + lVar9 * 4) = *(int *)((long)local_78 + lVar9 * 4) + 1;
    }
    if (*(int *)((long)local_78 + lVar9 * 4) == 3) goto LAB_00157ce8;
    lVar9 = lVar9 + 1;
    plVar13 = plVar13 + 6;
  } while (lVar9 != 0x1d);
LAB_00157a88:
  uVar20 = *(undefined8 *)(lVar10 + 0x38);
  local_7c = (**(code **)(param_2 + 0x340))(param_2,0x68646d78,lVar10,local_78);
  if ((local_7c == 0) && (7 < local_78[0])) {
    local_7c = FUN_00127a84(lVar10,local_78[0],param_2 + 0x4c0);
    uVar19 = local_78[0];
    if (local_7c == 0) {
      lVar9 = *(long *)(param_2 + 0x4c0);
      uVar6 = (*(uint *)(lVar9 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar9 + 4) & 0xff00ff) << 8;
      uVar2 = uVar6 >> 0x10;
      uVar7 = uVar2 | uVar6 << 0x10;
      uVar6 = (uint)CONCAT11(*(undefined1 *)(lVar9 + 2),*(undefined1 *)(lVar9 + 3));
      if (0xfffeffff < uVar7) {
        uVar7 = uVar2;
      }
      uVar18 = (ulong)uVar7;
      if ((uVar6 < 0x100) && ((uVar6 == 0 || (uVar18 - 4 < 0xfffe)))) {
        uVar20 = FUN_00127d8c(uVar20,1,0,uVar6,0,&local_7c);
        *(undefined8 *)(param_2 + 0x4e0) = uVar20;
        if (local_7c == 0) {
          uVar16 = lVar9 + 8;
          lVar12 = 0;
          while (((uint)lVar12 < uVar6 && (uVar16 = uVar16 + uVar18, uVar16 <= lVar9 + uVar19))) {
            *(undefined1 *)(*(long *)(param_2 + 0x4e0) + lVar12) = *(undefined1 *)(uVar16 - uVar18);
            lVar12 = lVar12 + 1;
          }
          *(ulong *)(param_2 + 0x4c8) = local_78[0];
          *(uint *)(param_2 + 0x4d0) = (uint)lVar12;
          *(ulong *)(param_2 + 0x4d8) = uVar18;
          goto LAB_00157d50;
        }
      }
      else {
        local_7c = 3;
      }
      FUN_00127950(lVar10,param_2 + 0x4c0);
      *(undefined8 *)(param_2 + 0x4c8) = 0;
    }
LAB_00157d50:
    if (local_7c != 0) {
      return local_7c;
    }
  }
  uVar6 = 0;
  if ((*(ulong *)(param_2 + 0x10) & 1) == 0) goto LAB_00157df0;
  if (*(long *)(*(long *)(param_2 + 0xf0) + 0x68) == 0) {
    uVar6 = (**(code **)(param_2 + 0x340))(param_2,0x676c7966,lVar10,param_2 + 0x468);
    if ((uVar6 & 0xff) == 0x8e) {
      *(undefined8 *)(param_2 + 0x468) = 0;
LAB_00157eac:
      *(undefined8 *)(param_2 + 0x470) = 0;
LAB_00157eb0:
      iVar8 = (**(code **)(param_2 + 0x340))(param_2,0x6c6f6361,lVar10,local_78);
      if (iVar8 == 0) {
        if (*(short *)(param_2 + 0x186) == 0) {
          if (0x1ffff < local_78[0]) {
            local_78[0] = 0x1ffff;
          }
          *(ulong *)(param_2 + 0x4b0) = local_78[0] >> 1;
          lVar9 = 1;
        }
        else {
          if (0x3ffff < local_78[0]) {
            local_78[0] = 0x3ffff;
          }
          *(ulong *)(param_2 + 0x4b0) = local_78[0] >> 2;
          lVar9 = 2;
        }
        uVar19 = *(ulong *)(param_2 + 0x20) + 1;
        if ((*(ulong *)(param_2 + 0x4b0) != uVar19) &&
           (*(ulong *)(param_2 + 0x4b0) <= *(ulong *)(param_2 + 0x20))) {
          uVar1 = *(ushort *)(param_2 + 0x120);
          uVar19 = uVar19 << lVar9;
          uVar18 = *(ulong *)(param_2 + 0x128);
          lVar9 = FUN_00125578(lVar10);
          bVar3 = false;
          uVar14 = 0x7fffffff;
          uVar16 = uVar18 + (ulong)uVar1 * 0x20;
          while (uVar18 < uVar16) {
            plVar13 = (long *)(uVar18 + 0x10);
            uVar18 = uVar18 + 0x20;
            uVar15 = *plVar13 - lVar9;
            if ((long)uVar15 < 1 || (long)uVar14 <= (long)uVar15) {
            }
            else {
              bVar3 = true;
              uVar14 = uVar15;
            }
          }
          if (!bVar3) {
            uVar14 = *(long *)(lVar10 + 8) - lVar9;
          }
          if (uVar14 < uVar19) {
            lVar9 = *(long *)(param_2 + 0x4b0) + -1;
            if (*(long *)(param_2 + 0x4b0) == 0) {
              lVar9 = 0;
            }
            *(long *)(param_2 + 0x20) = lVar9;
          }
          else {
            *(long *)(param_2 + 0x4b0) = *(long *)(param_2 + 0x20) + 1;
            local_78[0] = uVar19;
          }
        }
        uVar6 = FUN_00127a84(lVar10,local_78[0],param_2 + 0x4b8);
      }
      else {
        uVar6 = 0x90;
      }
    }
    else if (uVar6 == 0) {
      if (*(long *)(*(long *)(param_2 + 0xf0) + 0x68) != 0) goto LAB_00157eac;
      uVar20 = FUN_00125578(lVar10);
      *(undefined8 *)(param_2 + 0x470) = uVar20;
      goto LAB_00157eb0;
    }
    if ((*(long *)(param_2 + 0x468) != 0) && ((uVar6 & 0xff) == 0x8e)) {
      return uVar6;
    }
    if (uVar6 != 0) {
      return uVar6;
    }
  }
  uVar6 = FUN_00154b74(param_2,lVar10);
  if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
    return uVar6;
  }
  iVar8 = (**(code **)(param_2 + 0x340))(param_2,0x6670676d,lVar10,local_78);
  if (iVar8 == 0) {
    *(ulong *)(param_2 + 0x418) = local_78[0];
    uVar6 = FUN_00127a84(lVar10,local_78[0],param_2 + 0x420);
    if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
      return uVar6;
    }
  }
  else {
    *(undefined8 *)(param_2 + 0x418) = 0;
    *(undefined8 *)(param_2 + 0x420) = 0;
  }
  iVar8 = (**(code **)(param_2 + 0x340))(param_2,0x70726570,lVar10,local_78);
  if (iVar8 == 0) {
    *(ulong *)(param_2 + 0x428) = local_78[0];
    uVar6 = FUN_00127a84(lVar10,local_78[0],param_2 + 0x430);
    if ((uVar6 != 0) && ((uVar6 & 0xff) != 0x8e)) {
      return uVar6;
    }
  }
  else {
    uVar6 = 0;
    *(undefined8 *)(param_2 + 0x428) = 0;
    *(undefined8 *)(param_2 + 0x430) = 0;
  }
  if (((*(long *)(*(long *)(param_2 + 0xf0) + 0x68) == 0) && (*(int *)(param_2 + 0x38) != 0)) &&
     (*(long *)(param_2 + 0x4b8) != 0)) {
    uVar20 = 0;
    uVar18 = 0;
    puVar17 = &local_7c;
    uVar19 = 0;
    while (uVar19 < *(ulong *)(param_2 + 0x4b0)) {
      FUN_00152bac(param_2,uVar19 & 0xffffffff,puVar17);
      uVar18 = extraout_x9;
      uVar20 = extraout_x10;
      if (local_7c != 0) {
        if ((int)extraout_x10 != 0) goto LAB_00157df0;
        uVar20 = 1;
        uVar18 = extraout_x8;
      }
      puVar17 = extraout_x11;
      uVar19 = extraout_x8 + 1;
    }
    if (((int)uVar20 != 0) &&
       ((uVar18 == 0 ||
        (((iVar8 = FT_Get_Glyph_Name(param_2,uVar18 & 0xffffffff,local_78,8), iVar8 == 0 &&
          ((char)local_78[0] == '.')) && (iVar8 = strncmp((char *)local_78,".notdef",8), iVar8 == 0)
         ))))) {
      *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) & 0xfffffffffffffffe;
    }
  }
LAB_00157df0:
  if ((((uint)*(undefined8 *)(param_2 + 0x10) >> 8 & 1) != 0) && (param_3 >> 0x10 != 0)) {
    uVar6 = FUN_00157388(param_2);
    if (uVar6 != 0) {
      return uVar6;
    }
    FUN_00157774(param_2);
    uVar6 = 0;
  }
  *(code **)(param_2 + 0x348) = FUN_00153ec0;
  *(undefined1 **)(param_2 + 0x358) = &LAB_00151d8c;
  *(code **)(param_2 + 0x360) = FUN_001541ac;
  *(code **)(param_2 + 0x368) = FUN_00155150;
  *(undefined1 **)(param_2 + 0x350) = &LAB_00153f1c;
  return uVar6;
LAB_00157ce8:
  *(ulong *)(param_2 + 0x10) = *(ulong *)(param_2 + 0x10) | 0x2000;
  goto LAB_00157a88;
}

