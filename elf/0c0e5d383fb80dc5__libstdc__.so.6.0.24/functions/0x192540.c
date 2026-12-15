// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: __cxxabiv1::__vmi_class_type_info::__do_dyncast
// address: 0x192540
// body: available
// range: 0x192540-0x192b2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* __cxxabiv1::__vmi_class_type_info::__do_dyncast(long, __cxxabiv1::__class_type_info::__sub_kind,
   __cxxabiv1::__class_type_info const*, void const*, __cxxabiv1::__class_type_info const*, void
   const*, __cxxabiv1::__class_type_info::__dyncast_result&) const */

char __thiscall
__cxxabiv1::__vmi_class_type_info::__do_dyncast
          (__vmi_class_type_info *this,long param_1,uint param_3,long *param_4,long *param_5,
          long param_6,long *param_7,long *param_8)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  char *__s2;
  long lVar11;
  ulong uVar12;
  char cVar13;
  char *__s1;
  ulong uVar14;
  __vmi_class_type_info *p_Var15;
  long local_18;
  uint local_10;
  uint local_c;
  uint local_8;
  uint uStack_4;
  
  if ((*(uint *)((long)param_8 + 0x14) >> 4 & 1) != 0) {
    *(undefined4 *)((long)param_8 + 0x14) = *(undefined4 *)(this + 0x10);
  }
  __s1 = *(char **)(this + 8);
  if (param_5 == param_7) {
    if (*(char **)(param_6 + 8) == __s1) {
LAB_00192a5c:
      *(uint *)((long)param_8 + 0xc) = param_3;
      return '\0';
    }
    if (*__s1 == '*') {
      if (__s1 != (char *)param_4[1]) goto LAB_001925c0;
      goto LAB_001927a8;
    }
    iVar5 = strcmp(__s1,*(char **)(param_6 + 8));
    if (iVar5 == 0) goto LAB_00192a5c;
    __s2 = (char *)param_4[1];
    if (__s2 == __s1) goto LAB_001927a8;
  }
  else {
    __s2 = (char *)param_4[1];
    if (__s2 == __s1) goto LAB_001927a8;
    if (*__s1 == '*') goto LAB_001925c0;
  }
  iVar5 = strcmp(__s1,__s2);
  if (iVar5 == 0) {
LAB_001927a8:
    *param_8 = (long)param_5;
    *(uint *)(param_8 + 1) = param_3;
    if (param_1 < 0) {
      if (param_1 == -2) {
        *(undefined4 *)(param_8 + 2) = 1;
      }
    }
    else {
      uVar6 = 6;
      if (param_7 != (long *)((long)param_5 + param_1)) {
        uVar6 = 1;
      }
      *(undefined4 *)(param_8 + 2) = uVar6;
    }
    return '\0';
  }
LAB_001925c0:
  uVar12 = (long)param_7 - param_1;
  if (param_1 < 0) {
    uVar12 = 0;
  }
  cVar13 = '\0';
  bVar1 = 0;
  bVar3 = true;
  do {
    uVar14 = 0;
    uVar2 = *(uint *)(this + 0x14);
    p_Var15 = this + (ulong)uVar2 * 0x10 + 8;
    if ((ulong)uVar2 != 0) {
      do {
        uVar9 = *(ulong *)(p_Var15 + 8);
        uStack_4 = *(uint *)((long)param_8 + 0x14);
        local_18 = 0;
        local_10 = 0;
        local_c = 0;
        lVar11 = (long)uVar9 >> 8;
        local_8 = 0;
        uVar10 = param_3;
        if ((uVar9 & 1) != 0) {
          uVar10 = param_3 | 1;
          lVar11 = *(long *)(*param_5 + lVar11);
        }
        if ((uVar12 == 0) || (uVar12 < (ulong)((long)param_5 + lVar11) != bVar3)) {
          if (((uint)uVar9 >> 1 & 1) == 0) {
            if ((param_1 == -2) && ((uStack_4 & 3) == 0)) goto LAB_001927f0;
            uVar10 = uVar10 & 0xfffffffd;
          }
          cVar4 = (**(code **)(**(long **)p_Var15 + 0x38))
                            (*(long **)p_Var15,param_1,uVar10,param_4,(long)param_5 + lVar11,param_6
                             ,param_7,&local_18);
          uVar7 = local_8;
          uVar10 = *(uint *)((long)param_8 + 0xc) | local_c;
          *(uint *)((long)param_8 + 0xc) = uVar10;
          if ((local_8 & 0xfffffffb) == 2) {
            *param_8 = local_18;
            *(uint *)(param_8 + 1) = local_10;
            *(uint *)(param_8 + 2) = local_8;
            return cVar4;
          }
          lVar11 = *param_8;
          if (cVar13 == '\0') {
            if (lVar11 != 0) goto LAB_001926bc;
            *param_8 = local_18;
            *(uint *)(param_8 + 1) = local_10;
            cVar13 = cVar4;
            if ((uVar10 != 0 && local_18 != 0) && ((*(uint *)(this + 0x10) & 1) == 0)) {
              return cVar4;
            }
          }
          else if (lVar11 == 0) {
            if (local_18 == 0) goto LAB_0019273c;
LAB_001926d0:
            uVar8 = *(uint *)(param_8 + 2);
            if (((int)uVar10 < 4) ||
               (((uVar10 & 1) != 0 && ((*(uint *)((long)param_8 + 0x14) >> 1 & 1) != 0)))) {
              if ((int)uVar8 < 1) {
                if ((3 < (int)local_8) &&
                   (((local_8 & 1) == 0 || ((*(uint *)(this + 0x10) >> 1 & 1) == 0)))) {
                  uVar8 = 1;
                  if ((int)(local_8 ^ 1) < 4) goto LAB_00192840;
LAB_00192718:
                  uVar10 = local_8 & 2;
LAB_0019271c:
                  cVar13 = '\0';
                  *param_8 = local_18;
                  *(uint *)(param_8 + 1) = local_10;
                  uVar8 = local_8;
                  goto LAB_0019272c;
                }
                if (param_1 < 0) {
                  if (param_1 != -2) {
                    uVar8 = (**(code **)(*param_4 + 0x40))(param_4,param_1,lVar11,param_6,param_7);
                    goto LAB_001926f8;
                  }
                  uVar8 = 1;
                  if ((int)local_8 < 1) goto LAB_00192850;
                }
                else {
                  if (param_7 == (long *)(lVar11 + param_1)) {
                    uVar8 = 6;
                    if (0 < (int)local_8) goto LAB_00192700;
                    uVar8 = 0;
                    uVar10 = 2;
                    goto LAB_0019272c;
                  }
                  uVar8 = 1;
                  if ((int)local_8 < 1) {
                    uVar8 = 1;
                    if (param_7 == (long *)(local_18 + param_1)) {
                      local_8 = 0;
                      uVar10 = 2;
                      goto LAB_0019271c;
                    }
                    goto LAB_00192954;
                  }
                }
LAB_00192700:
                local_8 = uVar7;
                if (3 < (int)(local_8 ^ uVar8)) goto LAB_0019270c;
LAB_00192840:
                local_8 = uVar8 & local_8;
              }
              else {
LAB_001926f8:
                if (0 < (int)uVar7) goto LAB_00192700;
                if ((3 < (int)uVar8) &&
                   (((uVar8 & 1) == 0 || ((*(uint *)(this + 0x10) >> 1 & 1) == 0)))) {
LAB_0019290c:
                  uVar10 = uVar8 ^ 1;
                  goto LAB_00192918;
                }
                if (param_1 < 0) {
                  if (param_1 != -2) {
                    uVar7 = (**(code **)(*param_4 + 0x40))(param_4,param_1,local_18,param_6,param_7)
                    ;
                    goto LAB_00192700;
                  }
                  goto LAB_0019290c;
                }
                if (param_7 != (long *)(local_18 + param_1)) {
LAB_00192954:
                  uVar10 = uVar8 ^ 1;
                  goto LAB_00192918;
                }
                local_8 = uVar8 & 6;
                if (3 < (int)(uVar8 ^ 6)) {
                  local_8 = 0;
                  uVar10 = 2;
                  goto LAB_0019271c;
                }
              }
              if (3 < (int)local_8) {
                *param_8 = 0;
                *(undefined4 *)(param_8 + 2) = 2;
                return '\x01';
              }
LAB_0019284c:
              uVar10 = *(uint *)((long)param_8 + 0xc);
            }
            else {
              if (uVar8 != 0) {
                if (local_8 == 0) {
                  uVar10 = uVar8 ^ 1;
LAB_00192918:
                  if ((int)uVar10 < 4) goto LAB_0019284c;
                  uVar10 = uVar8 & 2;
                }
                else {
                  if ((int)(local_8 ^ uVar8) < 4) goto LAB_00192840;
LAB_0019270c:
                  if (3 < (int)local_8) goto LAB_00192718;
                  uVar10 = uVar8 & 2;
                }
LAB_0019272c:
                *(uint *)(param_8 + 2) = uVar8;
                if ((uVar10 != 0) || ((uVar8 & 1) == 0)) {
                  return '\0';
                }
                uVar10 = *(uint *)((long)param_8 + 0xc);
                goto LAB_0019273c;
              }
              if (local_8 != 0) {
                uVar8 = 1;
                goto LAB_00192700;
              }
            }
LAB_00192850:
            *param_8 = 0;
            *(undefined4 *)(param_8 + 2) = 1;
            cVar13 = '\x01';
          }
          else {
LAB_001926bc:
            if (lVar11 == local_18) {
              *(uint *)(param_8 + 1) = *(uint *)(param_8 + 1) | local_10;
            }
            else if (local_18 != 0 || cVar4 != '\0') goto LAB_001926d0;
          }
LAB_0019273c:
          if (uVar10 == 4) {
            return cVar13;
          }
        }
        else {
          bVar1 = 1;
        }
LAB_001927f0:
        uVar14 = uVar14 + 1;
        p_Var15 = p_Var15 + -0x10;
      } while (uVar2 != uVar14);
    }
    bVar1 = bVar3 & bVar1;
    bVar3 = false;
    if (bVar1 == 0) {
      return cVar13;
    }
  } while( true );
}

