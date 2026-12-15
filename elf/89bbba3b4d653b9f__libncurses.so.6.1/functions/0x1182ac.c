// 功能：功能未能确认；可见对 _nc_screen_of、wgetnstr 的调用。
// rea decompile_all
// name: _nc_wgetch
// address: 0x1182ac
// body: available
// range: 0x1182ac-0x1187bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _nc_wgetch(long param_1,uint *param_2,int param_3)

{
  short sVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  size_t sVar10;
  char *pcVar11;
  long *plVar12;
  char acStack_88 [136];
  
  *param_2 = 0;
  lVar8 = _nc_screen_of();
  if (param_1 == 0 || lVar8 == 0) {
    return 0xffffffff;
  }
  sVar1 = *(short *)(lVar8 + 0x2d0);
  if (sVar1 < 0) {
    if ((((sVar1 == -1) && (*(char *)(lVar8 + 0x2fc) == '\0')) && (*(int *)(lVar8 + 0x304) == 0)) &&
       ((*(int *)(lVar8 + 0x308) == 0 && (*(char *)(lVar8 + 0xaa) == '\0')))) {
      lVar9 = _nc_screen_of(param_1);
      if (lVar9 != 0) {
        *(undefined1 *)(lVar9 + 0xaa) = 1;
        iVar6 = wgetnstr(param_1,acStack_88,0x87);
        *(undefined1 *)(lVar9 + 0xaa) = 0;
        if (iVar6 != -1) {
          ungetch_sp(lVar8,10);
        }
      }
      sVar10 = strlen(acStack_88);
      pcVar11 = acStack_88 + sVar10;
      while (acStack_88 < pcVar11) {
        pcVar11 = pcVar11 + -1;
        ungetch_sp(lVar8,*pcVar11);
      }
      uVar5 = FUN_001181ec(lVar8);
      *param_2 = uVar5;
      uVar4 = 0;
      if (0x100 < (int)uVar5) {
        uVar4 = 0x100;
      }
      return uVar4;
    }
  }
  else if (*(short *)(lVar8 + 0x2d4) != sVar1) {
    FUN_00118110(param_1);
    uVar3 = FUN_001181ec(lVar8);
    *param_2 = uVar3;
    goto LAB_00118338;
  }
  if (*(char *)(lVar8 + 0xa9) != *(char *)(param_1 + 0x20)) {
    _nc_keypad(lVar8);
  }
  FUN_00118110(param_1);
  if ((((*(char *)(param_1 + 0x18) == '\0') && (*(int *)(param_1 + 0x24) < 0)) &&
      (*(int *)(lVar8 + 0x308) < 2)) || (*(short *)(lVar8 + 0x2d0) != -1)) {
LAB_0011842c:
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar6 = 0;
LAB_00118518:
      if (*(char *)(param_1 + 0x18) == '\0') {
        uVar4 = ESCDELAY;
      }
      else {
        uVar4 = 9999999;
      }
      plVar12 = *(long **)(lVar8 + 0x98);
      do {
        sVar1 = *(short *)(lVar8 + 0x2d0);
        if (sVar1 < 0) {
LAB_001185fc:
          iVar7 = FUN_00118154(lVar8);
          if (iVar7 == -1) {
            *(undefined2 *)(lVar8 + 0x2d4) = *(undefined2 *)(lVar8 + 0x2d0);
            uVar5 = 0xffffffff;
            goto LAB_00118618;
          }
        }
        else {
          if ((sVar1 != *(short *)(lVar8 + 0x2d4)) &&
             (0x100 < *(int *)(lVar8 + (long)(int)sVar1 * 4 + 0xac))) goto LAB_0011854c;
          if (*(short *)(lVar8 + 0x2d2) == *(short *)(lVar8 + 0x2d4)) goto LAB_001185fc;
        }
        sVar1 = *(short *)(lVar8 + 0x2d4);
        if (sVar1 < 0) {
          uVar5 = 0xffffffff;
LAB_001186d4:
          *(short *)(lVar8 + 0x2d4) = sVar1 + 1;
        }
        else {
          uVar5 = *(uint *)(lVar8 + (long)(int)sVar1 * 4 + 0xac);
          if (sVar1 < 0x88) goto LAB_001186d4;
          *(undefined2 *)(lVar8 + 0x2d4) = 0;
        }
        if (0x100 < (int)uVar5) {
          sVar1 = 0x88;
          if (0 < *(short *)(lVar8 + 0x2d2)) {
            sVar1 = *(short *)(lVar8 + 0x2d2) + -1;
          }
          *(short *)(lVar8 + 0x2d2) = sVar1;
          *(short *)(lVar8 + 0x2d4) = *(short *)(lVar8 + 0x2d0);
          if (*(short *)(lVar8 + 0x2d0) == sVar1) {
            memset((void *)(lVar8 + 0xac),0,0x224);
            *(undefined4 *)(lVar8 + 0x2d0) = 0xffff;
            *(undefined2 *)(lVar8 + 0x2d4) = 0;
          }
          goto LAB_00118560;
        }
        while( true ) {
          if (plVar12 == (long *)0x0) goto LAB_0011854c;
          if ((uint)*(byte *)(plVar12 + 2) == (uVar5 & 0xff)) break;
          plVar12 = (long *)plVar12[1];
        }
        if (*(short *)((long)plVar12 + 0x12) != 0) {
          if (*(short *)(lVar8 + 0x2d2) == *(short *)(lVar8 + 0x2d4)) {
            memset((void *)(lVar8 + 0xac),0,0x224);
            *(undefined4 *)(lVar8 + 0x2d0) = 0xffff;
            *(undefined2 *)(lVar8 + 0x2d4) = 0;
          }
          else {
            *(short *)(lVar8 + 0x2d0) = *(short *)(lVar8 + 0x2d4);
          }
          uVar5 = (uint)*(ushort *)((long)plVar12 + 0x12);
          goto LAB_00118560;
        }
        plVar12 = (long *)*plVar12;
        if (((*(short *)(lVar8 + 0x2d0) < 0) ||
            (*(short *)(lVar8 + 0x2d4) == *(short *)(lVar8 + 0x2d2))) &&
           (iVar7 = _nc_timed_wait(lVar8,3,uVar4,0), iVar7 == 0)) goto LAB_0011854c;
      } while( true );
    }
    if (*(short *)(lVar8 + 0x2d0) == -1) {
      FUN_00118154(lVar8);
    }
    uVar5 = FUN_001181ec(lVar8);
    goto LAB_00118454;
  }
  if (*(int *)(lVar8 + 0x308) < 2) {
    iVar6 = *(int *)(param_1 + 0x24);
  }
  else {
    iVar6 = (*(int *)(lVar8 + 0x308) + -1) * 100;
  }
  iVar6 = _nc_timed_wait(lVar8,3,iVar6,0);
  if (iVar6 != 0) goto LAB_0011842c;
LAB_00118498:
  iVar6 = _nc_handle_sigwinch(lVar8);
  if (iVar6 == 0) {
    return 0xffffffff;
  }
  _nc_update_screensize(lVar8);
  if (*(short *)(lVar8 + 0x2d0) < 0) {
    return 0xffffffff;
  }
  if (*(short *)(lVar8 + 0x2d4) == *(short *)(lVar8 + 0x2d0)) {
    return 0xffffffff;
  }
  uVar5 = FUN_001181ec(lVar8);
  *param_2 = uVar5;
  sVar1 = *(short *)(lVar8 + 0x2d4);
  if (sVar1 < 0) {
    iVar6 = -1;
LAB_00118774:
    *(short *)(lVar8 + 0x2d4) = sVar1 + 1;
  }
  else {
    iVar6 = *(int *)(lVar8 + (long)(int)sVar1 * 4 + 0xac);
    if (sVar1 < 0x88) goto LAB_00118774;
    *(undefined2 *)(lVar8 + 0x2d4) = 0;
  }
  if (iVar6 == -1) {
    FUN_001181ec(lVar8);
  }
  uVar3 = *param_2;
LAB_00118338:
  if ((int)uVar3 < 0x101) {
    return 0;
  }
  return 0x100;
LAB_0011854c:
  uVar5 = FUN_001181ec(lVar8);
  *(undefined2 *)(lVar8 + 0x2d4) = *(undefined2 *)(lVar8 + 0x2d0);
LAB_00118560:
  if (uVar5 == 0x199) {
    iVar6 = iVar6 + 1;
    cVar2 = (**(code **)(lVar8 + 0x420))(lVar8);
    if (cVar2 != '\0') goto LAB_00118580;
  }
LAB_00118618:
  if (((*(int *)(lVar8 + 0x414) < 0) || (uVar5 != 0x199)) ||
     (((uVar3 = _nc_timed_wait(lVar8,3,*(int *)(lVar8 + 0x414),0), uVar3 == 0 ||
       ((uVar3 >> 2 & 1) != 0)) &&
      (cVar2 = (**(code **)(lVar8 + 0x428))(lVar8,iVar6), cVar2 != '\0')))) goto LAB_00118580;
  goto LAB_00118518;
LAB_00118580:
  if (uVar5 == 0x199 || iVar6 < 1) {
LAB_00118454:
    uVar3 = uVar5;
    if (uVar5 == 0xffffffff) goto LAB_00118498;
  }
  else {
    uVar3 = 0x199;
    ungetch_sp(lVar8,uVar5);
  }
  if ((*(int *)(lVar8 + 0x30c) != 0) && ((*(ushort *)(param_1 + 0xc) >> 4 & 1) == 0)) {
    if (uVar3 == 0x107) {
      uVar5 = 8;
    }
    else {
      uVar5 = uVar3;
      if (0x100 < uVar3) goto LAB_001185c8;
    }
    wechochar(param_1,uVar5);
  }
LAB_001185c8:
  if (uVar3 == 0xd) {
    if (*(int *)(lVar8 + 0x300) == 0) {
      if (param_3 != 0) {
        *param_2 = 0xd;
        return 0;
      }
    }
    else {
      uVar3 = 10;
      if (param_3 != 0) {
        *param_2 = 10;
        return 0;
      }
    }
LAB_00118794:
    if ((uVar3 >> 7 & 1) != 0) {
      uVar3 = uVar3 & 0x7f;
    }
  }
  else if ((param_3 == 0) && ((int)uVar3 < 0x101)) goto LAB_00118794;
  *param_2 = uVar3;
  goto LAB_00118338;
}

