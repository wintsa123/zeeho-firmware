// 功能：功能未能确认；可见对 _M_widen_init、_M_extract_via_format 的调用。
// rea decompile_all
// name: std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
// address: 0x3778c8
// body: available
// range: 0x3778c8-0x378163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::__cxx11::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char const*, char const*)
   const */

undefined1  [16]
std::__cxx11::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (long *param_1,long *param_2,ulong param_3,long *param_4,ulong param_5,long param_6,
          uint *param_7,undefined8 param_8,ctype *param_9,ctype *param_10)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  ctype cVar5;
  ctype cVar6;
  ctype cVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ctype *pcVar11;
  ctype *this;
  long lVar12;
  ulong uVar13;
  code *pcVar14;
  int iVar15;
  ctype *pcVar16;
  bool bVar17;
  ulong uVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  ulong local_38;
  ctype local_8;
  ctype local_7;
  ctype local_6;
  undefined1 local_5;
  
  uVar19 = param_3 & 0xffffffff;
  pcVar11 = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  *param_7 = 0;
  if (param_9 == param_10) {
LAB_00377b8c:
    auVar20._8_8_ = param_3 & 0xffffffff00000000 | uVar19;
    auVar20._0_8_ = param_2;
    return auVar20;
  }
  uVar18 = param_5 & 0xffffffff;
  local_38 = param_5;
  do {
    if (param_2 == (long *)0x0) {
LAB_003780bc:
      param_2 = (long *)0x0;
      if (param_4 != (long *)0x0) {
        iVar9 = 1;
        goto LAB_0037794c;
      }
      goto LAB_00377c60;
    }
    if ((int)uVar19 == -1) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        uVar19 = (ulong)*(byte *)param_2[2];
      }
      else {
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
        if (uVar10 == 0xffffffff) goto LAB_003780bc;
        uVar19 = (ulong)uVar10;
      }
    }
    iVar9 = 0;
    if (param_4 != (long *)0x0) {
LAB_0037794c:
      iVar8 = 0;
      if ((int)uVar18 == -1) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          uVar18 = (ulong)*(byte *)param_4[2];
        }
        else {
          uVar10 = (**(code **)(*param_4 + 0x48))(param_4);
          uVar18 = (ulong)uVar10;
          if (uVar10 == 0xffffffff) {
            iVar8 = 1;
            param_4 = (long *)0x0;
            goto LAB_00377958;
          }
        }
        if (iVar9 == 0) goto LAB_00377c60;
      }
      else {
LAB_00377958:
        if (iVar8 == iVar9) {
LAB_00377c60:
          *param_7 = 6;
          goto LAB_00377b8c;
        }
      }
    }
    cVar5 = *param_9;
    uVar10 = (uint)(byte)cVar5;
    cVar6 = pcVar11[(long)(int)uVar10 + 0x139];
    if (pcVar11[(long)(int)uVar10 + 0x139] != (ctype)0x0) {
LAB_00377974:
      if (cVar6 != (ctype)0x25) goto LAB_0037797c;
      pcVar16 = param_9 + 1;
      if (param_10 != pcVar16) {
        cVar5 = param_9[1];
        cVar6 = pcVar11[(long)(int)(uint)(byte)cVar5 + 0x139];
        if (cVar6 == (ctype)0x0) {
          cVar6 = cVar5;
          if (*(code **)(*(long *)pcVar11 + 0x40) != ctype<char>::do_narrow) {
            cVar6 = (ctype)(**(code **)(*(long *)pcVar11 + 0x40))(pcVar11,cVar5,0);
          }
          if (cVar6 != (ctype)0x0) {
            pcVar11[(long)(int)(uint)(byte)cVar5 + 0x139] = cVar6;
            cVar5 = cVar6;
            if (!(cVar6 != (ctype)0x45 && cVar6 != (ctype)0x4f)) goto LAB_00377a58;
          }
LAB_00377d80:
          cVar5 = (ctype)0x0;
          cVar7 = (ctype)0x0;
          pcVar14 = *(code **)(*param_1 + 0x40);
          if (pcVar14 == do_get) goto LAB_00377a98;
LAB_00377da4:
          uVar13 = param_3 & 0xffffffff00000000 | uVar19;
          local_38 = local_38 & 0xffffffff00000000 | uVar18;
          auVar20 = (*pcVar14)(param_1,param_2,uVar13,param_4,local_38,param_6,param_7,param_8,cVar6
                               ,cVar5);
          param_2 = auVar20._0_8_;
          uVar19 = auVar20._8_8_ & 0xffffffff;
        }
        else {
          cVar5 = cVar6;
          if (!(cVar6 == (ctype)0x45 || cVar6 == (ctype)0x4f)) goto LAB_00377d80;
LAB_00377a58:
          pcVar16 = param_9 + 2;
          if (param_10 == pcVar16) goto LAB_00378090;
          cVar7 = param_9[2];
          uVar10 = (uint)(byte)cVar7;
          cVar6 = pcVar11[(long)(int)uVar10 + 0x139];
          if (pcVar11[(long)(int)uVar10 + 0x139] == (ctype)0x0) {
            if (*(code **)(*(long *)pcVar11 + 0x40) != ctype<char>::do_narrow) {
              cVar7 = (ctype)(**(code **)(*(long *)pcVar11 + 0x40))(pcVar11,cVar7,0);
            }
            cVar6 = (ctype)0x0;
            if (cVar7 != (ctype)0x0) {
              pcVar11[(long)(int)uVar10 + 0x139] = cVar7;
              cVar6 = cVar7;
            }
          }
          pcVar14 = *(code **)(*param_1 + 0x40);
          cVar7 = cVar5;
          if (pcVar14 != do_get) goto LAB_00377da4;
LAB_00377a98:
          uVar13 = param_3 & 0xffffffff00000000;
          this = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
          *param_7 = 0;
          local_38 = local_38 & 0xffffffff00000000;
          if (this[0x38] == (ctype)0x0) {
            ctype<char>::_M_widen_init((ctype<char> *)this);
            cVar5 = (ctype)0x25;
            if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
              cVar5 = (ctype)(**(code **)(*(long *)this + 0x30))(this,0x25);
            }
          }
          else {
            cVar5 = this[0x5e];
          }
          local_8 = cVar5;
          if (cVar7 == (ctype)0x0) {
            local_6 = (ctype)0x0;
            local_7 = cVar6;
          }
          else {
            local_5 = 0;
            local_7 = cVar7;
            local_6 = cVar6;
          }
          auVar20 = _M_extract_via_format
                              (param_1,param_2,param_3 & 0xffffffff00000000 | uVar19,param_4,
                               local_38 | uVar18,param_6,param_7,param_8,&local_8);
          param_2 = auVar20._0_8_;
          uVar19 = auVar20._8_8_ & 0xffffffff;
          if (param_2 == (long *)0x0) {
LAB_00378118:
            param_2 = (long *)0x0;
            bVar17 = true;
            if (param_4 != (long *)0x0) goto LAB_00377b34;
LAB_00377b48:
            *param_7 = *param_7 | 2;
          }
          else {
            if (auVar20._8_4_ == -1) {
              if ((byte *)param_2[2] < (byte *)param_2[3]) {
                uVar19 = (ulong)*(byte *)param_2[2];
              }
              else {
                uVar10 = (**(code **)(*param_2 + 0x48))();
                if (uVar10 == 0xffffffff) goto LAB_00378118;
                uVar19 = (ulong)uVar10;
              }
            }
            bVar17 = false;
            if (param_4 != (long *)0x0) {
LAB_00377b34:
              bVar2 = false;
              if (((int)uVar18 == -1) && ((ulong)param_4[3] <= (ulong)param_4[2])) {
                iVar9 = (**(code **)(*param_4 + 0x48))(param_4);
                bVar2 = iVar9 == -1;
              }
              if (bVar2 == bVar17) goto LAB_00377b48;
            }
          }
        }
        param_9 = pcVar16 + 1;
        param_3 = uVar13 & 0xffffffff00000000;
        goto LAB_00377b78;
      }
LAB_00378090:
      *param_7 = 4;
      goto LAB_00377b8c;
    }
    if (*(code **)(*(long *)pcVar11 + 0x40) != ctype<char>::do_narrow) {
      cVar5 = (ctype)(**(code **)(*(long *)pcVar11 + 0x40))(pcVar11,cVar5,0);
    }
    if (cVar5 != (ctype)0x0) {
      pcVar11[(long)(int)uVar10 + 0x139] = cVar5;
      cVar6 = cVar5;
      goto LAB_00377974;
    }
LAB_0037797c:
    lVar12 = *(long *)(pcVar11 + 0x30);
    if ((*(ushort *)(lVar12 + (ulong)(byte)*param_9 * 2) >> 0xd & 1) == 0) {
      if (param_2 == (long *)0x0) {
        cVar3 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,0xffffffff);
        cVar4 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,*param_9);
        if (cVar3 == cVar4) {
          param_9 = param_9 + 1;
          goto LAB_00377b78;
        }
LAB_00378054:
        cVar3 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,0xffffffff);
        cVar4 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,*param_9);
        if (cVar3 != cVar4) {
          param_2 = (long *)0x0;
          goto LAB_00378090;
        }
      }
      else {
        if ((int)uVar19 != -1) {
LAB_00377c90:
          uVar10 = (uint)uVar19 & 0xff;
          cVar3 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,uVar10);
          cVar4 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,*param_9);
          if (cVar3 != cVar4) {
            uVar13 = (ulong)uVar10;
            if ((uint)uVar19 == 0xffffffff) {
              if ((byte *)param_2[2] < (byte *)param_2[3]) {
                uVar13 = (ulong)*(byte *)param_2[2];
                uVar19 = uVar13;
              }
              else {
                uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
                uVar19 = (ulong)uVar10;
                if (uVar10 == 0xffffffff) goto LAB_00378054;
                uVar13 = (ulong)(uVar10 & 0xff);
              }
            }
            cVar3 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,uVar13);
            cVar4 = (**(code **)(*(long *)pcVar11 + 0x10))(pcVar11,*param_9);
            if (cVar3 != cVar4) goto LAB_00378090;
          }
          if ((ulong)param_2[2] < (ulong)param_2[3]) {
            param_2[2] = param_2[2] + 1;
          }
          else {
            (**(code **)(*param_2 + 0x50))(param_2);
          }
          uVar19 = 0xffffffff;
          param_9 = param_9 + 1;
          goto LAB_00377b78;
        }
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar19 = (ulong)*(byte *)param_2[2];
          goto LAB_00377c90;
        }
        uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
        uVar19 = (ulong)uVar10;
        if (uVar10 != 0xffffffff) goto LAB_00377c90;
        cVar3 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,0xffffffff);
        cVar4 = (**(code **)(*(long *)pcVar11 + 0x20))(pcVar11,*param_9);
        if (cVar3 != cVar4) goto LAB_00378054;
      }
      param_2 = (long *)0x0;
      param_9 = param_9 + 1;
    }
    else {
      pcVar16 = param_9 + 1;
      if (param_10 == pcVar16) {
        param_9 = param_10;
      }
      else {
        uVar1 = *(ushort *)(lVar12 + (ulong)(byte)param_9[1] * 2);
        while (param_9 = pcVar16, (uVar1 >> 0xd & 1) != 0) {
          pcVar16 = pcVar16 + 1;
          param_9 = pcVar16;
          if (param_10 == pcVar16) break;
          uVar1 = *(ushort *)(lVar12 + (ulong)(byte)*pcVar16 * 2);
        }
      }
LAB_003779c8:
      if (param_2 != (long *)0x0) {
        if ((int)uVar19 == -1) {
          if ((byte *)param_2[2] < (byte *)param_2[3]) {
            uVar19 = (ulong)*(byte *)param_2[2];
          }
          else {
            uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar19 = (ulong)uVar10;
            if (uVar10 == 0xffffffff) goto LAB_00377e90;
          }
          if (param_4 != (long *)0x0) {
            iVar15 = 0;
            iVar8 = 0;
            iVar9 = 0;
            if ((int)uVar18 != -1) goto LAB_003779e8;
            goto LAB_00377bd8;
          }
        }
        else {
          iVar15 = 0;
          if (param_4 != (long *)0x0) goto LAB_003779dc;
        }
LAB_003779fc:
        if ((*(ushort *)(*(long *)(pcVar11 + 0x30) + (uVar19 & 0xff) * 2) >> 0xd & 1) == 0)
        goto LAB_00377b78;
        if ((ulong)param_2[2] < (ulong)param_2[3]) {
          uVar19 = 0xffffffff;
          param_2[2] = param_2[2] + 1;
        }
        else {
          uVar19 = 0xffffffff;
          (**(code **)(*param_2 + 0x50))(param_2);
        }
        goto LAB_003779c8;
      }
LAB_00377e90:
      iVar15 = 1;
      param_2 = (long *)0x0;
      if (param_4 != (long *)0x0) {
LAB_003779dc:
        do {
          iVar8 = 0;
          iVar9 = iVar15;
          if ((int)uVar18 == -1) {
LAB_00377bd8:
            iVar15 = iVar9;
            if ((byte *)param_4[2] < (byte *)param_4[3]) {
              uVar18 = (ulong)*(byte *)param_4[2];
            }
            else {
              uVar10 = (**(code **)(*param_4 + 0x48))(param_4);
              uVar18 = (ulong)uVar10;
              if (uVar10 == 0xffffffff) {
                iVar8 = 1;
                param_4 = (long *)0x0;
                goto LAB_003779e8;
              }
            }
            iVar8 = 0;
          }
LAB_003779e8:
          if (iVar8 == iVar15) goto LAB_00377b78;
          if (param_2 != (long *)0x0) {
            if ((int)uVar19 != -1) goto LAB_003779fc;
            if ((byte *)param_2[2] < (byte *)param_2[3]) {
              uVar19 = (ulong)*(byte *)param_2[2];
              goto LAB_003779fc;
            }
            uVar10 = (**(code **)(*param_2 + 0x48))(param_2);
            uVar19 = (ulong)uVar10;
            if (uVar10 != 0xffffffff) goto LAB_003779fc;
          }
          if ((*(ushort *)(*(long *)(pcVar11 + 0x30) + 0x1fe) >> 0xd & 1) == 0) break;
          iVar15 = 1;
          param_2 = (long *)0x0;
          if (param_4 == (long *)0x0) break;
        } while( true );
      }
      param_2 = (long *)0x0;
    }
LAB_00377b78:
    if ((param_10 == param_9) || (*param_7 != 0)) goto LAB_00377b8c;
  } while( true );
}

