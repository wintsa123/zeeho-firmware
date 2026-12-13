// 功能：功能未能确认；可见对 _M_extract_via_format、_M_get 的调用。
// rea decompile_all
// name: std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
// address: 0x3ccc48
// body: available
// range: 0x3ccc48-0x3cd2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,ulong param_5,
          long param_6,uint *param_7,undefined8 param_8,undefined4 *param_9,undefined4 *param_10)

{
  locale *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  ctype *pcVar12;
  uint *puVar13;
  ctype *pcVar14;
  int *piVar15;
  ulong uVar16;
  code *pcVar17;
  long *plVar18;
  ulong uVar19;
  bool bVar20;
  undefined4 *puVar21;
  ulong uVar22;
  ulong uVar23;
  undefined1 auVar24 [12];
  long *local_20;
  uint local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  uint uStack_8;
  undefined4 local_4;
  
  plVar1 = (locale *)(param_6 + 0xd0);
  local_18 = (uint)param_3;
  uStack_14 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_2;
  pcVar12 = use_facet<std::ctype<wchar_t>>(plVar1);
  *param_7 = 0;
  if (param_9 != param_10) {
    uVar19 = param_5 & 0xffffffff;
    while (local_20 == (long *)0x0) {
LAB_003cd110:
      if (param_4 == (long *)0x0) goto LAB_003ccce0;
      bVar20 = true;
      if ((int)uVar19 == -1) {
        puVar13 = (uint *)param_4[2];
        if (puVar13 < (uint *)param_4[3]) goto LAB_003ccd44;
LAB_003cd12c:
        uVar11 = (**(code **)(*param_4 + 0x48))(param_4);
        goto LAB_003ccd48;
      }
LAB_003ccd5c:
      cVar5 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,*param_9,0);
      if (cVar5 == '%') {
        puVar21 = param_9 + 1;
        if (param_10 == puVar21) {
LAB_003cd2b0:
          uVar11 = 4;
          goto LAB_003ccce4;
        }
        uVar7 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,param_9[1],0);
        plVar18 = local_20;
        uVar11 = uVar7 & 0xff;
        if (uVar11 == 0x45 || uVar11 == 0x4f) {
          puVar21 = param_9 + 2;
          if (param_10 == puVar21) goto LAB_003cd2b0;
          uVar11 = (**(code **)(*(long *)pcVar12 + 0x60))(pcVar12,param_9[2],0);
          plVar18 = local_20;
          uVar16 = CONCAT44(uStack_14,local_18);
          uVar23 = (ulong)local_18;
          pcVar14 = use_facet<std::ctype<wchar_t>>(plVar1);
          pcVar17 = *(code **)(*(long *)pcVar14 + 0x50);
          *param_7 = 0;
          local_10 = (*pcVar17)(pcVar14,0x25);
          if ((uVar7 & 0xff) == 0) {
            uStack_8 = 0;
            local_c = uVar11 & 0xff;
          }
          else {
            local_4 = 0;
            local_c = uVar7 & 0xff;
            uStack_8 = uVar11 & 0xff;
          }
        }
        else {
          uVar16 = CONCAT44(uStack_14,local_18);
          uVar23 = (ulong)local_18;
          pcVar14 = use_facet<std::ctype<wchar_t>>(plVar1);
          pcVar17 = *(code **)(*(long *)pcVar14 + 0x50);
          *param_7 = 0;
          local_10 = (*pcVar17)(pcVar14,0x25);
          uStack_8 = 0;
          local_c = uVar11;
        }
        uVar22 = param_5 & 0xffffffff00000000;
        auVar24 = _M_extract_via_format
                            (param_1,plVar18,uVar16 & 0xffffffff00000000 | uVar23,param_4,
                             param_5 & 0xffffffff00000000 | uVar19,param_6,param_7,param_8,&local_10
                            );
        uVar11 = auVar24._8_4_;
        plVar18 = auVar24._0_8_;
        if (plVar18 == (long *)0x0) {
LAB_003cd1ec:
          plVar18 = (long *)0x0;
          if (param_4 == (long *)0x0) goto LAB_003ccfbc;
          bVar20 = true;
          if ((int)uVar19 == -1) {
            piVar15 = (int *)param_4[2];
            bVar4 = true;
            if (piVar15 < (int *)param_4[3]) goto LAB_003cd1d4;
LAB_003cd20c:
            iVar8 = (**(code **)(*param_4 + 0x48))(param_4);
            goto LAB_003cd1d8;
          }
        }
        else {
          if (uVar11 == 0xffffffff) {
            if ((uint *)plVar18[2] < (uint *)plVar18[3]) {
              uVar7 = *(uint *)plVar18[2];
            }
            else {
              uVar7 = (**(code **)(*plVar18 + 0x48))();
            }
            if (uVar7 == 0xffffffff) goto LAB_003cd1ec;
            uVar11 = uVar7;
          }
          if (param_4 != (long *)0x0) {
            if ((int)uVar19 == -1) {
              piVar15 = (int *)param_4[2];
              bVar20 = false;
              bVar4 = bVar20;
              if ((int *)param_4[3] <= piVar15) goto LAB_003cd20c;
LAB_003cd1d4:
              bVar20 = bVar4;
              iVar8 = *piVar15;
LAB_003cd1d8:
              if ((iVar8 == -1) != bVar20) goto LAB_003ccfc8;
            }
LAB_003ccfbc:
            *param_7 = *param_7 | 2;
          }
        }
LAB_003ccfc8:
        local_18 = uVar11;
        param_9 = puVar21 + 1;
        local_20 = plVar18;
      }
      else {
        cVar5 = (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12,0x2000,*param_9);
        uVar22 = param_5;
        if (cVar5 == '\0') {
          if (local_20 == (long *)0x0) {
            uVar11 = 0xffffffff;
          }
          else {
            uVar11 = local_18;
            if (local_18 == 0xffffffff) {
              if ((uint *)local_20[2] < (uint *)local_20[3]) {
                uVar11 = *(uint *)local_20[2];
              }
              else {
                uVar11 = (**(code **)(*local_20 + 0x48))();
              }
              if (uVar11 == 0xffffffff) {
                local_20 = (long *)0x0;
              }
              else {
                local_18 = uVar11;
              }
            }
          }
          iVar8 = (**(code **)(*(long *)pcVar12 + 0x40))(pcVar12,uVar11);
          iVar9 = (**(code **)(*(long *)pcVar12 + 0x40))(pcVar12,*param_9);
          if (iVar9 != iVar8) {
            uVar10 = istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::_M_get
                               ((istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *)&local_20)
            ;
            iVar8 = (**(code **)(*(long *)pcVar12 + 0x30))(pcVar12,uVar10);
            iVar9 = (**(code **)(*(long *)pcVar12 + 0x30))(pcVar12,*param_9);
            if (iVar9 != iVar8) goto LAB_003cd2b0;
          }
          if (local_20 != (long *)0x0) {
            if ((ulong)local_20[2] < (ulong)local_20[3]) {
              local_20[2] = local_20[2] + 4;
            }
            else {
              (**(code **)(*local_20 + 0x50))();
            }
            local_18 = 0xffffffff;
          }
          param_9 = param_9 + 1;
        }
        else {
          param_9 = param_9 + 1;
          if (param_10 == param_9) {
LAB_003ccddc:
          }
          else {
            do {
              cVar6 = (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12,0x2000,*param_9);
              if (cVar6 == '\0') goto LAB_003ccddc;
              param_9 = param_9 + 1;
            } while (param_10 != param_9);
            param_9 = param_10;
          }
          if (local_20 == (long *)0x0) goto LAB_003cce80;
LAB_003ccde8:
          if (local_18 == 0xffffffff) {
            if ((uint *)local_20[2] < (uint *)local_20[3]) {
              uVar11 = *(uint *)local_20[2];
            }
            else {
              uVar11 = (**(code **)(*local_20 + 0x48))();
            }
            if (uVar11 == 0xffffffff) {
              local_20 = (long *)0x0;
              goto LAB_003cce80;
            }
            local_18 = uVar11;
            if (param_4 == (long *)0x0) {
              if (local_20 != (long *)0x0) goto LAB_003cce30;
              goto LAB_003cd038;
            }
          }
          else {
            uVar11 = local_18;
            if (param_4 == (long *)0x0) goto LAB_003cce3c;
          }
          if ((int)uVar19 == -1) {
            cVar6 = '\0';
            while( true ) {
              if ((uint *)param_4[2] < (uint *)param_4[3]) {
                uVar11 = *(uint *)param_4[2];
              }
              else {
                uVar11 = (**(code **)(*param_4 + 0x48))(param_4);
              }
              uVar19 = (ulong)uVar11;
              if (uVar11 == 0xffffffff) {
                param_4 = (long *)0x0;
              }
              if ((uVar11 == 0xffffffff) == (bool)cVar6) break;
              do {
                if (local_20 == (long *)0x0) {
LAB_003cd038:
                  uVar11 = 0xffffffff;
                }
                else {
LAB_003cce30:
                  uVar11 = local_18;
                  if (local_18 == 0xffffffff) {
                    if ((uint *)local_20[2] < (uint *)local_20[3]) {
                      uVar11 = *(uint *)local_20[2];
                    }
                    else {
                      uVar11 = (**(code **)(*local_20 + 0x48))();
                    }
                    if (uVar11 == 0xffffffff) {
                      local_20 = (long *)0x0;
                    }
                    else {
                      local_18 = uVar11;
                    }
                  }
                }
LAB_003cce3c:
                cVar6 = (**(code **)(*(long *)pcVar12 + 0x10))(pcVar12,0x2000,uVar11);
                if (cVar6 == '\0') goto LAB_003ccfd4;
                if (local_20 != (long *)0x0) {
                  if ((ulong)local_20[2] < (ulong)local_20[3]) {
                    local_20[2] = local_20[2] + 4;
                  }
                  else {
                    (**(code **)(*local_20 + 0x50))();
                  }
                  local_18 = 0xffffffff;
                  if (local_20 != (long *)0x0) goto LAB_003ccde8;
                }
LAB_003cce80:
                if (param_4 == (long *)0x0) goto LAB_003ccfd4;
                cVar6 = cVar5;
              } while ((int)uVar19 != -1);
            }
          }
        }
      }
LAB_003ccfd4:
      if ((param_9 == param_10) || (param_5 = uVar22, *param_7 != 0)) {
        auVar3._8_4_ = local_18;
        auVar3._0_8_ = local_20;
        auVar3._12_4_ = uStack_14;
        return auVar3;
      }
    }
    if (local_18 == 0xffffffff) {
      if ((uint *)local_20[2] < (uint *)local_20[3]) {
        uVar11 = *(uint *)local_20[2];
      }
      else {
        uVar11 = (**(code **)(*local_20 + 0x48))();
      }
      if (uVar11 == 0xffffffff) {
        local_20 = (long *)0x0;
        goto LAB_003cd110;
      }
      local_18 = uVar11;
    }
    if (param_4 == (long *)0x0) goto LAB_003ccd5c;
    if ((int)uVar19 == -1) {
      puVar13 = (uint *)param_4[2];
      bVar20 = false;
      if ((uint *)param_4[3] <= puVar13) goto LAB_003cd12c;
LAB_003ccd44:
      uVar11 = *puVar13;
LAB_003ccd48:
      uVar19 = (ulong)uVar11;
      if (uVar11 == 0xffffffff) {
        param_4 = (long *)0x0;
      }
      if ((uVar11 == 0xffffffff) != bVar20) goto LAB_003ccd5c;
    }
LAB_003ccce0:
    uVar11 = 6;
LAB_003ccce4:
    *param_7 = uVar11;
  }
  auVar2._8_4_ = local_18;
  auVar2._0_8_ = local_20;
  auVar2._12_4_ = uStack_14;
  return auVar2;
}

