// 功能：功能未能确认；可见对 __errno_location、__ctype_b_loc 的调用。
// rea decompile_all
// name: menu_driver
// address: 0x10269c
// body: available
// range: 0x10269c-0x102c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint menu_driver(long param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  long lVar8;
  ushort **ppuVar9;
  ulong uVar10;
  undefined8 uVar11;
  uint uVar12;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;
  long local_20;
  undefined1 auStack_18 [4];
  int local_14;
  int local_10;
  uint local_8;
  
  puVar7 = (uint *)__errno_location();
  if (param_1 == 0) {
    uVar5 = 0xfffffffe;
    goto LAB_001026cc;
  }
  if ((*(ushort *)(param_1 + 0xb4) >> 1 & 1) != 0) goto LAB_001026f4;
  if ((*(ushort *)(param_1 + 0xb4) & 1) == 0) {
    uVar5 = 0xfffffff9;
    goto LAB_001026cc;
  }
  local_20 = *(long *)(param_1 + 0x60);
  uVar12 = (uint)*(short *)(param_1 + 0x68);
  if (0x10 < param_2 - 0x200) {
    if ((param_2 & 0xffffff00) == 0) {
      ppuVar9 = __ctype_b_loc();
      if (((*ppuVar9)[(int)param_2] >> 0xe & 1) != 0) goto LAB_001029b8;
    }
    else if (param_2 == 0x199) {
      lVar8 = *(long *)(param_1 + 0x40);
      if (lVar8 == 0) {
        lVar8 = *(long *)(_SP + 0x90);
      }
      getmouse(auStack_18);
      if (((local_8 & 0x1c) == 0) || (cVar4 = wenclose(lVar8,local_10,local_14), cVar4 == '\0')) {
        if ((*(uint *)(param_1 + 0xb0) >> 6 & 1) != 0) {
          ungetmouse(auStack_18);
        }
      }
      else {
        lVar8 = *(long *)(param_1 + 0x48);
        if ((lVar8 == 0) && (lVar8 = *(long *)(param_1 + 0x40), lVar8 == 0)) {
          lVar8 = *(long *)(_SP + 0x90);
        }
        local_30 = local_10;
        local_2c = local_14;
        cVar4 = wmouse_trafo(_stdscr,&local_30,&local_2c,0);
        if (cVar4 != '\0') {
          if (local_30 < *(short *)(lVar8 + 8)) {
            if ((local_8 >> 2 & 1) == 0) {
              if ((local_8 >> 3 & 1) == 0) {
                if ((local_8 >> 4 & 1) == 0) {
LAB_00102b88:
                  uVar5 = 0xfffffff4;
                  goto LAB_001026cc;
                }
                uVar11 = 0x208;
              }
              else {
                uVar11 = 0x207;
              }
            }
            else {
              uVar11 = 0x204;
            }
          }
          else {
            if (local_30 <= (int)*(short *)(lVar8 + 4) + (int)*(short *)(lVar8 + 8)) {
              cVar4 = wenclose(lVar8,local_10,local_14);
              if (cVar4 != '\0') {
                local_30 = local_10;
                local_2c = local_14;
                cVar4 = wmouse_trafo(lVar8,&local_30,&local_2c,0);
                if (cVar4 != '\0') {
                  for (lVar8 = 0; (int)lVar8 < (int)*(short *)(param_1 + 0x58); lVar8 = lVar8 + 1) {
                    iVar6 = _nc_menu_cursor_pos(param_1,*(undefined8 *)
                                                         (*(long *)(param_1 + 0x50) + lVar8 * 8),
                                                &local_24,&iStack_28);
                    if ((((iVar6 == 0) && (local_30 == local_24)) && (iStack_28 <= local_2c)) &&
                       (local_2c < *(short *)(param_1 + 0x14) + iStack_28)) {
                      local_20 = *(long *)(*(long *)(param_1 + 0x50) + lVar8 * 8);
                      uVar5 = 0;
                      if ((local_8 >> 3 & 1) == 0) goto LAB_0010293c;
                      _nc_New_TopRow_and_CurrentItem(param_1,uVar12);
                      menu_driver(param_1,0x20c);
                      goto LAB_00102c6c;
                    }
                  }
                }
              }
              goto LAB_00102b04;
            }
            if ((local_8 >> 2 & 1) == 0) {
              if ((local_8 >> 3 & 1) == 0) {
                if ((local_8 >> 4 & 1) == 0) goto LAB_00102b88;
                uVar11 = 0x209;
              }
              else {
                uVar11 = 0x206;
              }
            }
            else {
              uVar11 = 0x205;
            }
          }
          uVar5 = menu_driver(param_1,uVar11);
          goto LAB_001026cc;
        }
      }
      goto LAB_00102b04;
    }
LAB_00102c6c:
    uVar5 = 0xfffffff8;
    goto LAB_0010293c;
  }
  if (2 < param_2 - 0x20e) {
    *(undefined2 *)(param_1 + 0x28) = 0;
    **(undefined1 **)(param_1 + 0x20) = 0;
  }
  lVar8 = local_20;
  switch(param_2) {
  case 0x201:
    lVar8 = *(long *)(local_20 + 0x48);
    goto LAB_00102764;
  case 0x202:
    lVar8 = *(long *)(local_20 + 0x50);
    goto LAB_00102764;
  case 0x203:
    lVar8 = *(long *)(local_20 + 0x58);
    goto LAB_00102764;
  case 0x204:
    if ((uVar12 == 0) || (lVar8 = *(long *)(local_20 + 0x50), lVar8 == 0)) goto LAB_00102b04;
    uVar12 = uVar12 - 1;
    break;
  case 0x205:
    if (((int)*(short *)(param_1 + 4) <= (int)((int)*(short *)(param_1 + 0xc) + uVar12)) ||
       (lVar8 = *(long *)(local_20 + 0x58), lVar8 == 0)) goto LAB_00102b04;
    uVar12 = uVar12 + 1;
    break;
  case 0x206:
    sVar1 = *(short *)(param_1 + 0xc);
    iVar2 = (int)*(short *)(param_1 + 4) - ((int)sVar1 + uVar12);
    iVar6 = (int)sVar1;
    if (sVar1 != iVar2 && iVar2 <= sVar1) {
      iVar6 = iVar2;
    }
    if (iVar6 < 1) goto LAB_00102b04;
    uVar12 = uVar12 + iVar6;
    bVar3 = false;
    while (iVar6 = iVar6 + -1, iVar6 != -1) {
      if (lVar8 == 0) goto LAB_0010281c;
      if (*(long *)(lVar8 + 0x58) == 0) break;
      bVar3 = true;
      lVar8 = *(long *)(lVar8 + 0x58);
    }
LAB_0010280c:
    if (bVar3) {
      local_20 = lVar8;
    }
    goto switchD_00102758_caseD_20d;
  case 0x207:
    uVar5 = (int)*(short *)(param_1 + 0xc);
    if ((int)uVar12 < (int)*(short *)(param_1 + 0xc)) {
      uVar5 = uVar12;
    }
    if (0 < (int)uVar5) {
      uVar12 = uVar12 - uVar5;
      bVar3 = false;
      while (uVar5 = uVar5 - 1, uVar5 != 0xffffffff) {
        if (lVar8 == 0) goto LAB_0010281c;
        if (*(long *)(lVar8 + 0x50) == 0) break;
        bVar3 = true;
        lVar8 = *(long *)(lVar8 + 0x50);
      }
      goto LAB_0010280c;
    }
    goto LAB_00102b04;
  case 0x208:
    lVar8 = **(long **)(param_1 + 0x50);
    break;
  case 0x209:
    iVar6 = (int)*(short *)(param_1 + 0x58);
    goto LAB_00102894;
  case 0x20a:
    goto switchD_00102758_caseD_20a;
  case 0x20b:
    iVar6 = (int)*(short *)(local_20 + 0x34);
    if (0 < iVar6) goto LAB_00102894;
LAB_001028b8:
    uVar5 = *(uint *)(param_1 + 0xb0);
    if ((uVar5 >> 5 & 1) != 0) goto LAB_00102b04;
    local_20 = *(long *)(*(long *)(param_1 + 0x50) + (long)(int)*(short *)(param_1 + 0x58) * 8 + -8)
    ;
    goto LAB_00102a08;
  case 0x20c:
    uVar5 = *(uint *)(param_1 + 0xb0) & 1;
    if ((*(uint *)(param_1 + 0xb0) & 1) == 0) {
      lVar8 = *(long *)(param_1 + 0x60);
      if ((*(uint *)(lVar8 + 0x30) & 1) == 0) {
        uVar5 = 0xfffffff6;
      }
      else {
        sVar1 = *(short *)(param_1 + 0x14);
        *(byte *)(lVar8 + 0x3a) = *(byte *)(lVar8 + 0x3a) ^ 1;
        wmove(*(undefined8 *)(param_1 + 0x30),
              (int)*(short *)(param_1 + 0x1a) * (int)*(short *)(lVar8 + 0x36),
              ((int)sVar1 + (int)*(short *)(param_1 + 0x18)) * (int)*(short *)(lVar8 + 0x38));
        _nc_Post_Item(param_1,*(undefined8 *)(param_1 + 0x60));
        _nc_Show_Menu(param_1);
      }
      goto LAB_0010293c;
    }
    goto LAB_00102b04;
  case 0x20d:
    goto switchD_00102758_caseD_20d;
  case 0x20e:
    if (*(short *)(param_1 + 0x28) < 1) goto LAB_00102b04;
    uVar5 = (int)*(short *)(param_1 + 0x28) - 1;
    *(short *)(param_1 + 0x28) = (short)uVar5;
    *(undefined1 *)(*(long *)(param_1 + 0x20) + (ulong)(uVar5 & 0xffff)) = 0;
    pos_menu_cursor(param_1);
    goto switchD_00102758_caseD_20d;
  case 0x20f:
    if (**(char **)(param_1 + 0x20) != '\0') {
      param_2 = 0;
LAB_001029b8:
      uVar5 = _nc_Match_Next_Character_In_Item_Name(param_1,param_2,&local_20);
      goto LAB_0010293c;
    }
switchD_00102758_caseD_20a:
    if (*(short *)(local_20 + 0x34) + 1 < (int)*(short *)(param_1 + 0x58)) {
      lVar8 = *(long *)(*(long *)(param_1 + 0x50) + ((long)*(short *)(local_20 + 0x34) + 1) * 8);
      break;
    }
    uVar5 = *(uint *)(param_1 + 0xb0);
    if ((uVar5 >> 5 & 1) != 0) goto LAB_00102b04;
    local_20 = **(long **)(param_1 + 0x50);
LAB_00102a08:
    uVar5 = uVar5 & 0x20;
    goto LAB_0010293c;
  case 0x210:
    if (**(char **)(param_1 + 0x20) != '\0') {
      param_2 = 8;
      goto LAB_001029b8;
    }
    iVar6 = (int)*(short *)(local_20 + 0x34);
    if (iVar6 == 0) goto LAB_001028b8;
LAB_00102894:
    lVar8 = *(long *)(*(long *)(param_1 + 0x50) + (long)iVar6 * 8 + -8);
    break;
  default:
    lVar8 = *(long *)(local_20 + 0x40);
LAB_00102764:
    if (lVar8 != 0) break;
LAB_00102b04:
    uVar5 = 0xfffffff4;
    goto LAB_0010293c;
  }
  local_20 = lVar8;
switchD_00102758_caseD_20d:
  uVar5 = 0;
LAB_0010293c:
  if (local_20 == 0) {
LAB_001026f4:
    uVar5 = 0xfffffffb;
  }
  else if (uVar5 == 0) {
    sVar1 = *(short *)(local_20 + 0x36);
    uVar10 = (ulong)sVar1;
    if ((int)uVar12 <= (int)sVar1) {
      if ((int)((int)*(short *)(param_1 + 0xc) + uVar12) <= (int)sVar1) {
        uVar12 = ((int)sVar1 - (int)*(short *)(param_1 + 0xc)) + 1;
      }
      uVar10 = (ulong)uVar12;
    }
    _nc_New_TopRow_and_CurrentItem(param_1,uVar10);
  }
LAB_001026cc:
  *puVar7 = uVar5;
  return uVar5;
LAB_0010281c:
  if (bVar3) {
    local_20 = 0;
  }
  goto switchD_00102758_caseD_20d;
}

