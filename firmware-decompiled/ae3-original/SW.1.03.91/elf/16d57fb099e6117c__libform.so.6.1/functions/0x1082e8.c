// 功能：功能未能确认；可见对 __errno_location、_nc_First_Active_Field 的调用。
// rea decompile_all
// name: form_driver
// address: 0x1082e8
// body: available
// range: 0x1082e8-0x108793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int form_driver(ushort *param_1,uint param_2)

{
  long lVar1;
  short sVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  ulong uVar9;
  ushort **ppuVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  ushort *puVar14;
  int local_20;
  int local_1c;
  undefined1 auStack_18 [4];
  int local_14;
  int local_10;
  uint local_8;
  
  piVar7 = __errno_location();
  if (param_1 == (ushort *)0x0) {
    iVar6 = -2;
    goto LAB_00108314;
  }
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar6 = -0xb;
    goto LAB_00108314;
  }
  if (param_2 == 0xfffb8f10) {
    uVar8 = _nc_First_Active_Field(param_1);
    *(undefined8 *)(param_1 + 0x24) = uVar8;
    *piVar7 = 0;
    return 0;
  }
  if ((*param_1 >> 1 & 1) != 0) {
    iVar6 = -5;
    goto LAB_00108314;
  }
  if ((*param_1 & 1) == 0) {
    iVar6 = -7;
    goto LAB_00108314;
  }
  uVar3 = param_2 - 0x200;
  if (uVar3 < 0x39) {
    uVar11 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4;
    if (param_2 != (*(uint *)(&DAT_0011a9a8 + uVar11) & 0xffff)) goto LAB_00108608;
    uVar3 = *(uint *)(&DAT_0011a9a8 + uVar11) >> 0x10;
    if ((uVar3 < 9) &&
       (pcVar13 = *(code **)((long)&PTR_LAB_0011a9b0 + uVar11), pcVar13 != (code *)0x0)) {
      if ((code *)(&PTR_FUN_0011ad38)[uVar3] == (code *)0x0) {
        iVar6 = (*pcVar13)(param_1);
      }
      else {
        iVar6 = (*(code *)(&PTR_FUN_0011ad38)[uVar3])(pcVar13,param_1);
      }
    }
    else {
      iVar6 = -1;
    }
  }
  else if (param_2 == 0x199) {
    lVar12 = *(long *)(param_1 + 0x14);
    if (lVar12 == 0) {
      lVar12 = *(long *)(_SP + 0x90);
    }
    lVar1 = *(long *)(param_1 + 0x18);
    if (*(long *)(param_1 + 0x18) == 0) {
      lVar1 = lVar12;
    }
    getmouse(auStack_18);
    if (((local_8 & 0x1c) != 0) && (cVar5 = wenclose(lVar12,local_10,local_14), cVar5 != '\0')) {
      local_20 = local_10;
      local_1c = local_14;
      cVar5 = wmouse_trafo(_stdscr,&local_20,&local_1c,0);
      if (cVar5 != '\0') {
        if (local_20 < *(short *)(lVar1 + 8)) {
          if ((local_8 >> 2 & 1) == 0) {
            if ((local_8 >> 3 & 1) == 0) {
              if ((local_8 >> 4 & 1) == 0) goto LAB_0010842c;
              uVar8 = 0x206;
            }
            else {
              uVar8 = 0x201;
            }
          }
          else {
            uVar8 = 0x205;
          }
        }
        else {
          if (local_20 <= (int)*(short *)(lVar1 + 4) + (int)*(short *)(lVar1 + 8)) {
            cVar5 = wenclose(lVar1,local_10,local_14);
            if (cVar5 != '\0') {
              local_20 = local_10;
              local_1c = local_14;
              cVar5 = wmouse_trafo(lVar1,&local_20,&local_1c,0);
              if (cVar5 != '\0') {
                uVar9 = (ulong)*(short *)(*(long *)(param_1 + 0x28) + (long)(short)param_1[0xe] * 8)
                ;
                sVar2 = *(short *)(*(long *)(param_1 + 0x28) + (long)(short)param_1[0xe] * 8 + 2);
                uVar11 = -(uVar9 >> 0x1f & 1) & 0xfffffff800000000 | (uVar9 & 0xffffffff) << 3;
                for (; (int)uVar9 <= (int)sVar2; uVar9 = (ulong)((int)uVar9 + 1)) {
                  lVar12 = *(long *)(*(long *)(param_1 + 0x20) + uVar11);
                  if ((*(uint *)(lVar12 + 0x30) & 3) == 3) {
                    if ((((*(short *)(lVar12 + 6) <= local_20) &&
                         (local_20 < (int)*(short *)(lVar12 + 2) + (int)*(short *)(lVar12 + 6))) &&
                        (*(short *)(lVar12 + 8) <= local_1c)) &&
                       (local_1c < (int)*(short *)(lVar12 + 4) + (int)*(short *)(lVar12 + 8))) {
                      *piVar7 = 0;
                      iVar6 = _nc_Set_Current_Field(param_1);
                      if (((iVar6 == 0) && (iVar6 = _nc_Position_Form_Cursor(param_1), iVar6 == 0))
                         && (iVar6 = 0, (local_8 & 8) != 0)) {
                        iVar6 = -8;
                      }
                      goto LAB_00108430;
                    }
                    *piVar7 = -0xd;
                  }
                  uVar11 = uVar11 + 8;
                }
              }
            }
            goto LAB_0010842c;
          }
          if ((local_8 >> 2 & 1) == 0) {
            if ((local_8 >> 3 & 1) == 0) {
              if ((local_8 >> 4 & 1) == 0) goto LAB_0010842c;
              uVar8 = 0x207;
            }
            else {
              uVar8 = 0x200;
            }
          }
          else {
            uVar8 = 0x204;
          }
        }
        iVar6 = form_driver(param_1,uVar8);
        goto LAB_00108430;
      }
    }
LAB_0010842c:
    iVar6 = -0xc;
  }
  else {
LAB_00108608:
    if (((param_2 & 0xffffff00) == 0) &&
       (ppuVar10 = __ctype_b_loc(), ((*ppuVar10)[(int)param_2] >> 0xe & 1) != 0)) {
      lVar12 = *(long *)(param_1 + 0x24);
      cVar5 = FUN_0010596c(param_1,lVar12,*(undefined8 *)(lVar12 + 0x58),param_2,
                           *(undefined8 *)(lVar12 + 0x60));
      if (cVar5 != '\0') {
        puVar14 = *(ushort **)(param_1 + 0x24);
        if ((*(uint *)(puVar14 + 0x18) & 10) == 10) {
          if ((((*(uint *)(puVar14 + 0x18) >> 5 & 1) != 0) && (*(long *)(param_1 + 4) == 0)) &&
             ((*param_1 & 0x30) == 0)) {
            werase(*(undefined8 *)(param_1 + 0x1c));
          }
          if ((*param_1 >> 2 & 1) == 0) {
            cVar5 = FUN_00105b18(param_1);
            if (cVar5 != '\0') {
LAB_00108734:
              winsch(*(undefined8 *)(param_1 + 0x1c),param_2);
              goto LAB_00108690;
            }
            if (((int)(short)puVar14[1] + *(int *)(puVar14 + 0xc) != 1) ||
               ((*puVar14 >> 3 & 1) == 0)) goto LAB_00108710;
            cVar5 = FUN_00106250(puVar14);
            if (cVar5 != '\0') goto LAB_00108734;
LAB_00108728:
            iVar6 = -1;
          }
          else {
            waddch(*(undefined8 *)(param_1 + 0x1c),param_2);
LAB_00108690:
            iVar6 = FUN_00106c98(param_1);
            if (iVar6 == 0) {
              if (*(int *)(puVar14 + 6) + -1 == *(int *)(param_1 + 4)) {
                bVar4 = *(int *)(puVar14 + 8) + -1 == *(int *)(param_1 + 6);
              }
              else {
                bVar4 = false;
              }
              *param_1 = *param_1 | 0x10;
              if (bVar4) {
                if ((*puVar14 >> 3 & 1) == 0) {
                  if ((*(uint *)(puVar14 + 0x18) >> 6 & 1) != 0) {
                    iVar6 = FUN_00107d08(FUN_00107c44,param_1);
                    goto LAB_0010872c;
                  }
                }
                else {
                  cVar5 = FUN_00106250(puVar14,1);
                  if (cVar5 == '\0') goto LAB_00108728;
                }
              }
              FUN_00106938(param_1);
            }
          }
        }
        else {
LAB_00108710:
          iVar6 = -0xc;
        }
LAB_0010872c:
        *piVar7 = iVar6;
        goto LAB_00108430;
      }
    }
    iVar6 = -8;
  }
LAB_00108430:
  _nc_Refresh_Current_Field(param_1);
LAB_00108314:
  *piVar7 = iVar6;
  return iVar6;
}

