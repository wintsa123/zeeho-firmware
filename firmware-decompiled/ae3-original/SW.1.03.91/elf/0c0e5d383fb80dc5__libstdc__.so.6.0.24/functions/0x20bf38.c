// 功能：功能未能确认；可见对 _M_widen_init、_M_extract_via_format 的调用。
// rea decompile_all
// name: std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
// address: 0x20bf38
// body: available
// range: 0x20bf38-0x20c6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> >
   >::get(std::istreambuf_iterator<char, std::char_traits<char> >, std::istreambuf_iterator<char,
   std::char_traits<char> >, std::ios_base&, std::_Ios_Iostate&, tm*, char const*, char const*)
   const */

undefined1  [16]
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::get
          (undefined8 param_1,long *param_2,undefined8 param_3,long *param_4,ulong param_5,
          long param_6,uint *param_7,undefined8 param_8,ctype *param_9,ctype *param_10)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  ctype cVar6;
  char cVar7;
  char cVar8;
  ctype cVar9;
  ctype cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ctype *pcVar17;
  ctype *this;
  ulong uVar18;
  bool bVar19;
  long lVar20;
  ctype *pcVar21;
  long *plVar22;
  ulong uVar23;
  undefined1 auVar24 [12];
  long *local_20;
  uint local_18;
  undefined4 uStack_14;
  ctype local_8;
  ctype local_7;
  ctype local_6;
  undefined1 local_5;
  
  local_18 = (uint)param_3;
  uStack_14 = (undefined4)((ulong)param_3 >> 0x20);
  local_20 = param_2;
  pcVar17 = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
  *param_7 = 0;
  if (param_9 != param_10) {
    uVar23 = param_5 & 0xffffffff;
    do {
      if (local_20 == (long *)0x0) {
LAB_0020c5c0:
        if (param_4 == (long *)0x0) goto LAB_0020c2d4;
        iVar14 = 1;
LAB_0020bfcc:
        iVar11 = 0;
        if ((int)uVar23 == -1) {
          if ((byte *)param_4[2] < (byte *)param_4[3]) {
            uVar23 = (ulong)*(byte *)param_4[2];
          }
          else {
            uVar15 = (**(code **)(*param_4 + 0x48))(param_4);
            uVar23 = (ulong)uVar15;
            if (uVar15 == 0xffffffff) {
              iVar11 = 1;
              param_4 = (long *)0x0;
              goto LAB_0020bfd8;
            }
          }
          if (iVar14 == 0) goto LAB_0020c2d4;
        }
        else {
LAB_0020bfd8:
          if (iVar11 == iVar14) {
LAB_0020c2d4:
            *param_7 = 6;
            auVar3._8_4_ = local_18;
            auVar3._0_8_ = local_20;
            auVar3._12_4_ = uStack_14;
            return auVar3;
          }
        }
      }
      else {
        if (local_18 == 0xffffffff) {
          if ((byte *)local_20[2] < (byte *)local_20[3]) {
            uVar15 = (uint)*(byte *)local_20[2];
          }
          else {
            uVar15 = (**(code **)(*local_20 + 0x48))();
            if (uVar15 == 0xffffffff) {
              local_20 = (long *)0x0;
              goto LAB_0020c5c0;
            }
          }
          local_18 = uVar15;
        }
        iVar14 = 0;
        if (param_4 != (long *)0x0) goto LAB_0020bfcc;
      }
      cVar6 = *param_9;
      uVar15 = (uint)(byte)cVar6;
      cVar10 = pcVar17[(long)(int)uVar15 + 0x139];
      if (pcVar17[(long)(int)uVar15 + 0x139] == (ctype)0x0) {
        if (*(code **)(*(long *)pcVar17 + 0x40) != ctype<char>::do_narrow) {
          cVar6 = (ctype)(**(code **)(*(long *)pcVar17 + 0x40))(pcVar17,cVar6,0);
        }
        if (cVar6 != (ctype)0x0) {
          pcVar17[(long)(int)uVar15 + 0x139] = cVar6;
          cVar10 = cVar6;
          goto LAB_0020bff4;
        }
LAB_0020bffc:
        lVar20 = *(long *)(pcVar17 + 0x30);
        if ((*(ushort *)(lVar20 + (ulong)(byte)*param_9 * 2) >> 0xd & 1) != 0) {
          pcVar21 = param_9 + 1;
          plVar22 = local_20;
          if (param_10 == pcVar21) {
            param_9 = param_10;
          }
          else {
            uVar1 = *(ushort *)(lVar20 + (ulong)(byte)param_9[1] * 2);
            while (param_9 = pcVar21, (uVar1 >> 0xd & 1) != 0) {
              pcVar21 = pcVar21 + 1;
              param_9 = pcVar21;
              if (param_10 == pcVar21) break;
              uVar1 = *(ushort *)(lVar20 + (ulong)(byte)*pcVar21 * 2);
            }
          }
LAB_0020c048:
          do {
            if (plVar22 == (long *)0x0) goto LAB_0020c26c;
            if (local_18 == 0xffffffff) {
              if ((byte *)plVar22[2] < (byte *)plVar22[3]) {
                uVar15 = (uint)*(byte *)plVar22[2];
              }
              else {
                uVar15 = (**(code **)(*plVar22 + 0x48))();
                if (uVar15 == 0xffffffff) {
                  local_20 = (long *)0x0;
                  goto LAB_0020c26c;
                }
              }
              iVar14 = 0;
              local_18 = uVar15;
              if (param_4 == (long *)0x0) goto LAB_0020c074;
              iVar12 = 0;
              iVar11 = 0;
              if ((int)uVar23 != -1) goto LAB_0020c06c;
              goto LAB_0020c228;
            }
            iVar14 = 0;
            if (param_4 != (long *)0x0) {
              do {
                iVar12 = 0;
                iVar11 = iVar14;
                if ((int)uVar23 == -1) {
LAB_0020c228:
                  iVar14 = iVar11;
                  if ((byte *)param_4[2] < (byte *)param_4[3]) {
                    uVar23 = (ulong)*(byte *)param_4[2];
                  }
                  else {
                    uVar15 = (**(code **)(*param_4 + 0x48))(param_4);
                    uVar23 = (ulong)uVar15;
                    if (uVar15 == 0xffffffff) {
                      iVar12 = 1;
                      param_4 = (long *)0x0;
                      goto LAB_0020c06c;
                    }
                  }
                  iVar12 = 0;
                }
LAB_0020c06c:
                if (iVar12 == iVar14) goto LAB_0020c1c8;
LAB_0020c074:
                if (local_20 == (long *)0x0) {
LAB_0020c574:
                  if ((*(ushort *)(*(long *)(pcVar17 + 0x30) + 0x1fe) >> 0xd & 1) == 0)
                  goto LAB_0020c1c8;
                  plVar22 = local_20;
                  goto LAB_0020c048;
                }
                plVar22 = local_20;
                if (local_18 != 0xffffffff) break;
                if ((byte *)local_20[2] < (byte *)local_20[3]) {
                  uVar18 = (ulong)*(byte *)local_20[2];
                }
                else {
                  uVar18 = (**(code **)(*local_20 + 0x48))();
                  if ((int)uVar18 == -1) {
                    local_20 = (long *)0x0;
                    goto LAB_0020c574;
                  }
                }
                local_18 = (uint)uVar18;
                if ((*(ushort *)(*(long *)(pcVar17 + 0x30) + (uVar18 & 0xff) * 2) >> 0xd & 1) == 0)
                goto LAB_0020c1c8;
                plVar22 = local_20;
                if (local_20 != (long *)0x0) goto LAB_0020c098;
LAB_0020c26c:
                iVar14 = 1;
                if (param_4 == (long *)0x0) goto LAB_0020c1c8;
              } while( true );
            }
            if ((*(ushort *)(*(long *)(pcVar17 + 0x30) + ((ulong)local_18 & 0xff) * 2) >> 0xd & 1)
                == 0) goto LAB_0020c1c8;
LAB_0020c098:
            if ((ulong)plVar22[2] < (ulong)plVar22[3]) {
              plVar22[2] = plVar22[2] + 1;
            }
            else {
              (**(code **)(*plVar22 + 0x50))();
              plVar22 = local_20;
            }
            local_18 = 0xffffffff;
          } while( true );
        }
        if (local_20 == (long *)0x0) {
          uVar15 = 0xff;
        }
        else if (local_18 == 0xffffffff) {
          if ((byte *)local_20[2] < (byte *)local_20[3]) {
            uVar16 = (uint)*(byte *)local_20[2];
          }
          else {
            uVar16 = (**(code **)(*local_20 + 0x48))();
            if (uVar16 == 0xffffffff) {
              uVar15 = 0xff;
              local_20 = (long *)0x0;
              goto LAB_0020c330;
            }
          }
          uVar15 = uVar16 & 0xff;
          local_18 = uVar16;
        }
        else {
          uVar15 = local_18 & 0xff;
        }
LAB_0020c330:
        cVar7 = (**(code **)(*(long *)pcVar17 + 0x20))(pcVar17,uVar15);
        cVar8 = (**(code **)(*(long *)pcVar17 + 0x20))(pcVar17,*param_9);
        if (cVar7 != cVar8) {
          uVar13 = FUN_001debe0(&local_20);
          cVar7 = (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17,uVar13);
          cVar8 = (**(code **)(*(long *)pcVar17 + 0x10))(pcVar17,*param_9);
          if (cVar7 != cVar8) {
LAB_0020c60c:
            *param_7 = 4;
            auVar4._8_4_ = local_18;
            auVar4._0_8_ = local_20;
            auVar4._12_4_ = uStack_14;
            return auVar4;
          }
        }
        if (local_20 != (long *)0x0) {
          if ((ulong)local_20[2] < (ulong)local_20[3]) {
            local_20[2] = local_20[2] + 1;
          }
          else {
            (**(code **)(*local_20 + 0x50))();
          }
          local_18 = 0xffffffff;
        }
        param_9 = param_9 + 1;
      }
      else {
LAB_0020bff4:
        if (cVar10 != (ctype)0x25) goto LAB_0020bffc;
        pcVar21 = param_9 + 1;
        if (param_10 == pcVar21) goto LAB_0020c60c;
        cVar6 = param_9[1];
        cVar10 = pcVar17[(long)(int)(uint)(byte)cVar6 + 0x139];
        if (cVar10 == (ctype)0x0) {
          cVar10 = cVar6;
          if (*(code **)(*(long *)pcVar17 + 0x40) != ctype<char>::do_narrow) {
            cVar10 = (ctype)(**(code **)(*(long *)pcVar17 + 0x40))(pcVar17,(uint)(byte)cVar6,0);
          }
          if (cVar10 != (ctype)0x0) {
            pcVar17[(long)(int)(uint)(byte)cVar6 + 0x139] = cVar10;
            cVar6 = cVar10;
            if (!(cVar10 != (ctype)0x45 && cVar10 != (ctype)0x4f)) goto LAB_0020c0e8;
          }
LAB_0020c428:
          cVar6 = (ctype)0x0;
        }
        else {
          cVar6 = cVar10;
          if (!(cVar10 == (ctype)0x45 || cVar10 == (ctype)0x4f)) goto LAB_0020c428;
LAB_0020c0e8:
          pcVar21 = param_9 + 2;
          if (param_10 == pcVar21) goto LAB_0020c60c;
          cVar9 = param_9[2];
          uVar15 = (uint)(byte)cVar9;
          cVar10 = pcVar17[(long)(int)uVar15 + 0x139];
          if (pcVar17[(long)(int)uVar15 + 0x139] == (ctype)0x0) {
            if (*(code **)(*(long *)pcVar17 + 0x40) != ctype<char>::do_narrow) {
              cVar9 = (ctype)(**(code **)(*(long *)pcVar17 + 0x40))(pcVar17,cVar9,0);
            }
            cVar10 = (ctype)0x0;
            if (cVar9 != (ctype)0x0) {
              pcVar17[(long)(int)uVar15 + 0x139] = cVar9;
              cVar10 = cVar9;
            }
          }
        }
        uVar13 = uStack_14;
        uVar15 = local_18;
        plVar22 = local_20;
        param_5 = param_5 & 0xffffffff00000000;
        this = use_facet<std::ctype<char>>((locale *)(param_6 + 0xd0));
        *param_7 = 0;
        if (this[0x38] == (ctype)0x0) {
          ctype<char>::_M_widen_init((ctype<char> *)this);
          cVar9 = (ctype)0x25;
          if (*(code **)(*(long *)this + 0x30) != ctype<char>::do_widen) {
            cVar9 = (ctype)(**(code **)(*(long *)this + 0x30))(this,0x25);
          }
        }
        else {
          cVar9 = this[0x5e];
        }
        local_8 = cVar9;
        if (cVar6 == (ctype)0x0) {
          local_6 = (ctype)0x0;
          local_7 = cVar10;
        }
        else {
          local_5 = 0;
          local_7 = cVar6;
          local_6 = cVar10;
        }
        auVar24 = _M_extract_via_format
                            (param_1,plVar22,CONCAT44(uVar13,uVar15),param_4,param_5 | uVar23,
                             param_6,param_7,param_8,&local_8);
        uVar15 = auVar24._8_4_;
        plVar22 = auVar24._0_8_;
        if (plVar22 == (long *)0x0) {
LAB_0020c694:
          plVar22 = (long *)0x0;
          bVar19 = true;
          if (param_4 != (long *)0x0) goto LAB_0020c19c;
LAB_0020c1b0:
          *param_7 = *param_7 | 2;
        }
        else {
          if (uVar15 == 0xffffffff) {
            if ((byte *)plVar22[2] < (byte *)plVar22[3]) {
              uVar15 = (uint)*(byte *)plVar22[2];
            }
            else {
              uVar16 = (**(code **)(*plVar22 + 0x48))();
              if (uVar16 == 0xffffffff) goto LAB_0020c694;
              uVar15 = uVar16;
            }
          }
          bVar19 = false;
          if (param_4 != (long *)0x0) {
LAB_0020c19c:
            bVar5 = false;
            if (((int)uVar23 == -1) && ((ulong)param_4[3] <= (ulong)param_4[2])) {
              iVar14 = (**(code **)(*param_4 + 0x48))(param_4);
              bVar5 = iVar14 == -1;
            }
            if (bVar5 == bVar19) goto LAB_0020c1b0;
          }
        }
        param_9 = pcVar21 + 1;
        local_20 = plVar22;
        local_18 = uVar15;
      }
LAB_0020c1c8:
    } while ((param_10 != param_9) && (*param_7 == 0));
  }
  auVar2._8_4_ = local_18;
  auVar2._0_8_ = local_20;
  auVar2._12_4_ = uStack_14;
  return auVar2;
}

