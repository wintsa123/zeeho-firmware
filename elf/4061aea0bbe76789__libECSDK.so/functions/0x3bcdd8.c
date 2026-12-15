// 功能：功能未能确认；可见对 _M_extract_via_format 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
// address: 0x3bcdd8
// body: available
// range: 0x3bcdd8-0x3bd507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::get(std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >,
   std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, std::ios_base&,
   std::_Ios_Iostate&, tm*, wchar_t const*, wchar_t const*) const */

undefined1  [16]
std::__cxx11::time_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::get
          (long *param_1,long *param_2,ulong param_3,long *param_4,ulong param_5,long param_6,
          uint *param_7,undefined8 param_8,undefined4 *param_9,undefined4 *param_10)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ctype *pcVar7;
  ctype *pcVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  code *pcVar12;
  ulong uVar13;
  bool bVar14;
  undefined4 *puVar15;
  undefined1 auVar16 [16];
  ulong local_38;
  undefined4 local_10;
  uint local_c;
  uint uStack_8;
  undefined4 local_4;
  
  pcVar7 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
  *param_7 = 0;
  uVar13 = param_3 & 0xffffffff;
  if (param_9 == param_10) {
LAB_003bce78:
    auVar16._8_8_ = param_3 & 0xffffffff00000000 | uVar13;
    auVar16._0_8_ = param_2;
    return auVar16;
  }
  local_38 = param_5;
  do {
    if (param_2 == (long *)0x0) {
LAB_003bd298:
      param_2 = (long *)0x0;
      if (param_4 == (long *)0x0) goto LAB_003bce68;
      bVar14 = true;
      if ((int)param_5 == -1) {
        puVar9 = (uint *)param_4[2];
        if (puVar9 < (uint *)param_4[3]) goto LAB_003bd27c;
LAB_003bd2b8:
        uVar6 = (**(code **)(*param_4 + 0x48))(param_4);
        goto LAB_003bd280;
      }
    }
    else {
      if ((int)uVar13 == -1) {
        if ((uint *)param_2[2] < (uint *)param_2[3]) {
          uVar6 = *(uint *)param_2[2];
        }
        else {
          uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        if (uVar6 == 0xffffffff) goto LAB_003bd298;
        uVar13 = (ulong)uVar6;
      }
      if (param_4 != (long *)0x0) {
        if ((int)param_5 == -1) {
          puVar9 = (uint *)param_4[2];
          bVar14 = false;
          if ((uint *)param_4[3] <= puVar9) goto LAB_003bd2b8;
LAB_003bd27c:
          uVar6 = *puVar9;
LAB_003bd280:
          param_5 = (ulong)uVar6;
          if (uVar6 == 0xffffffff) {
            param_4 = (long *)0x0;
          }
          if ((uVar6 == 0xffffffff) != bVar14) goto LAB_003bcec8;
        }
LAB_003bce68:
        *param_7 = 6;
        goto LAB_003bce78;
      }
    }
LAB_003bcec8:
    cVar1 = (**(code **)(*(long *)pcVar7 + 0x60))(pcVar7,*param_9,0);
    if (cVar1 == '%') {
      puVar15 = param_9 + 1;
      if (param_10 != puVar15) {
        uVar6 = (**(code **)(*(long *)pcVar7 + 0x60))(pcVar7,param_9[1],0);
        uVar6 = uVar6 & 0xff;
        if (!(uVar6 == 0x45 || uVar6 == 0x4f)) {
          uVar3 = 0;
          pcVar12 = *(code **)(*param_1 + 0x40);
          uVar11 = uVar6;
          if (pcVar12 == do_get) {
LAB_003bd074:
            param_3 = param_3 & 0xffffffff00000000;
            pcVar8 = use_facet<std::ctype<wchar_t>>((locale *)(param_6 + 0xd0));
            pcVar12 = *(code **)(*(long *)pcVar8 + 0x50);
            local_38 = local_38 & 0xffffffff00000000;
            *param_7 = 0;
            local_10 = (*pcVar12)(pcVar8,0x25);
            if (uVar3 == 0) {
              uStack_8 = 0;
              local_c = uVar11;
            }
            else {
              local_4 = 0;
              local_c = uVar3;
              uStack_8 = uVar11;
            }
            auVar16 = _M_extract_via_format
                                (param_1,param_2,param_3 | uVar13,param_4,
                                 local_38 | param_5 & 0xffffffff,param_6,param_7,param_8,&local_10);
            param_2 = auVar16._0_8_;
            uVar13 = auVar16._8_8_ & 0xffffffff;
            if (param_2 == (long *)0x0) {
LAB_003bd424:
              param_2 = (long *)0x0;
              if (param_4 == (long *)0x0) goto LAB_003bd124;
              bVar14 = true;
              if ((int)param_5 == -1) {
                piVar10 = (int *)param_4[2];
                if ((int *)param_4[3] <= piVar10) goto LAB_003bd444;
LAB_003bd40c:
                iVar4 = *piVar10;
                goto LAB_003bd410;
              }
            }
            else {
              if (auVar16._8_4_ == -1) {
                if ((uint *)param_2[2] < (uint *)param_2[3]) {
                  uVar6 = *(uint *)param_2[2];
                }
                else {
                  uVar6 = (**(code **)(*param_2 + 0x48))();
                }
                if (uVar6 == 0xffffffff) goto LAB_003bd424;
                uVar13 = (ulong)uVar6;
              }
              if (param_4 != (long *)0x0) {
                if ((int)param_5 == -1) {
                  piVar10 = (int *)param_4[2];
                  bVar14 = false;
                  if (piVar10 < (int *)param_4[3]) goto LAB_003bd40c;
LAB_003bd444:
                  iVar4 = (**(code **)(*param_4 + 0x48))(param_4);
LAB_003bd410:
                  if ((iVar4 == -1) != bVar14) goto LAB_003bd140;
                }
LAB_003bd124:
                *param_7 = *param_7 | 2;
              }
            }
          }
          else {
LAB_003bd2f0:
            param_3 = param_3 & 0xffffffff00000000 | uVar13;
            local_38 = local_38 & 0xffffffff00000000 | param_5 & 0xffffffff;
            auVar16 = (*pcVar12)(param_1,param_2,param_3,param_4,local_38,param_6,param_7,param_8,
                                 (char)uVar11,(char)uVar3);
            param_2 = auVar16._0_8_;
            uVar13 = auVar16._8_8_ & 0xffffffff;
          }
LAB_003bd140:
          param_9 = puVar15 + 1;
          param_3 = param_3 & 0xffffffff00000000;
          goto LAB_003bd154;
        }
        puVar15 = param_9 + 2;
        if (param_10 != puVar15) {
          uVar3 = (**(code **)(*(long *)pcVar7 + 0x60))(pcVar7,param_9[2],0);
          pcVar12 = *(code **)(*param_1 + 0x40);
          uVar11 = uVar3 & 0xff;
          uVar3 = uVar6;
          if (pcVar12 == do_get) goto LAB_003bd074;
          goto LAB_003bd2f0;
        }
      }
LAB_003bd3e8:
      *param_7 = 4;
      goto LAB_003bce78;
    }
    cVar1 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,0x2000,*param_9);
    if (cVar1 != '\0') {
      param_9 = param_9 + 1;
      if (param_10 != param_9) {
        do {
          cVar2 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,0x2000,*param_9);
          if (cVar2 == '\0') goto LAB_003bcf48;
          param_9 = param_9 + 1;
        } while (param_10 != param_9);
        param_9 = param_10;
      }
LAB_003bcf48:
      if (param_2 == (long *)0x0) goto LAB_003bcfc0;
LAB_003bcf4c:
      if ((int)uVar13 == -1) {
        if ((uint *)param_2[2] < (uint *)param_2[3]) {
          uVar6 = *(uint *)param_2[2];
        }
        else {
          uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        uVar13 = (ulong)uVar6;
        if (uVar6 == 0xffffffff) {
          if (param_4 != (long *)0x0) goto LAB_003bcfc8;
LAB_003bd190:
          param_2 = (long *)0x0;
          goto LAB_003bd154;
        }
      }
      if (param_4 == (long *)0x0) goto LAB_003bcf80;
      iVar4 = (int)param_5;
      cVar2 = '\0';
      do {
        if (iVar4 == -1) {
          if ((uint *)param_4[2] < (uint *)param_4[3]) {
            uVar6 = *(uint *)param_4[2];
          }
          else {
            uVar6 = (**(code **)(*param_4 + 0x48))(param_4);
          }
          param_5 = (ulong)uVar6;
          if (uVar6 == 0xffffffff) {
            param_4 = (long *)0x0;
          }
        }
        if (((int)param_5 == -1) == (bool)cVar2) goto LAB_003bd154;
        if (param_2 == (long *)0x0) {
LAB_003bd1b0:
          cVar2 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,0x2000,0xffffffff);
          if (cVar2 == '\0') {
            param_2 = (long *)0x0;
            goto LAB_003bd154;
          }
        }
        else {
          if ((int)uVar13 == -1) {
            if ((uint *)param_2[2] < (uint *)param_2[3]) {
              uVar6 = *(uint *)param_2[2];
            }
            else {
              uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
            }
            uVar13 = (ulong)uVar6;
            if (uVar6 == 0xffffffff) goto LAB_003bd1b0;
          }
LAB_003bcf80:
          cVar2 = (**(code **)(*(long *)pcVar7 + 0x10))(pcVar7,0x2000,uVar13);
          if (cVar2 == '\0') goto LAB_003bd154;
          if ((ulong)param_2[2] < (ulong)param_2[3]) {
            param_2[2] = param_2[2] + 4;
          }
          else {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          uVar13 = 0xffffffff;
          if (param_2 != (long *)0x0) goto LAB_003bcf4c;
        }
LAB_003bcfc0:
        if (param_4 == (long *)0x0) goto LAB_003bd190;
LAB_003bcfc8:
        param_2 = (long *)0x0;
        iVar4 = (int)param_5;
        cVar2 = cVar1;
      } while( true );
    }
    if (param_2 == (long *)0x0) {
LAB_003bd37c:
      iVar4 = (**(code **)(*(long *)pcVar7 + 0x40))(pcVar7,0xffffffff);
      iVar5 = (**(code **)(*(long *)pcVar7 + 0x40))(pcVar7,*param_9);
      if (iVar4 != iVar5) {
        param_2 = (long *)0x0;
        iVar4 = (**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,0xffffffff);
        iVar5 = (**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,*param_9);
        if (iVar4 != iVar5) goto LAB_003bd3e8;
        goto LAB_003bd264;
      }
      param_2 = (long *)0x0;
      param_9 = param_9 + 1;
    }
    else {
      if ((int)uVar13 == -1) {
        if ((uint *)param_2[2] < (uint *)param_2[3]) {
          uVar6 = *(uint *)param_2[2];
        }
        else {
          uVar6 = (**(code **)(*param_2 + 0x48))(param_2);
        }
        uVar13 = (ulong)uVar6;
        if (uVar6 == 0xffffffff) goto LAB_003bd37c;
      }
      iVar4 = (**(code **)(*(long *)pcVar7 + 0x40))(pcVar7,uVar13);
      iVar5 = (**(code **)(*(long *)pcVar7 + 0x40))(pcVar7,*param_9);
      if (iVar4 != iVar5) {
        iVar4 = (**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,uVar13);
        iVar5 = (**(code **)(*(long *)pcVar7 + 0x30))(pcVar7,*param_9);
        if (iVar4 != iVar5) goto LAB_003bd3e8;
      }
      if ((ulong)param_2[2] < (ulong)param_2[3]) {
        uVar13 = 0xffffffff;
        param_2[2] = param_2[2] + 4;
      }
      else {
        uVar13 = 0xffffffff;
        (**(code **)(*param_2 + 0x50))(param_2);
      }
LAB_003bd264:
      param_9 = param_9 + 1;
    }
LAB_003bd154:
    if ((param_9 == param_10) || (*param_7 != 0)) goto LAB_003bce78;
  } while( true );
}

