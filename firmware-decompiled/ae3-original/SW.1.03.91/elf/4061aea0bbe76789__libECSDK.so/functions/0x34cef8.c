// 功能：功能未能确认；可见对 _Unwind_GetLanguageSpecificData、_Unwind_GetIPInfo 的调用。
// rea decompile_all
// name: __gxx_personality_v0
// address: 0x34cef8
// body: available
// range: 0x34cef8-0x34d47b inclusive
// range: 0x34d480-0x34d4a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34d480 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x34d494 to 0x1ef620 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gxx_personality_v0(int param_1,uint param_2,long param_3,ulong *param_4,undefined8 param_5)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong *puVar12;
  pointer_____offset_0x10___ *ppuVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long *unaff_x26;
  ulong uVar17;
  byte *pbVar18;
  ulong local_78;
  uint local_54;
  ulong *local_50;
  long local_48;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  byte *local_10;
  char local_8;
  char local_7;
  
  local_54 = 0;
  local_50 = (ulong *)0x0;
  if (param_1 != 1) {
    return 3;
  }
  uVar8 = param_3 + 0xb8b1aabcbcd4d500;
  if (param_2 == 6 && uVar8 < 2) {
    unaff_x26 = (long *)param_4[-2];
    puVar12 = param_4;
    if (unaff_x26 == (long *)0x0) goto LAB_0034cf6c;
  }
  else {
    local_78 = _Unwind_GetLanguageSpecificData(param_5);
    if (local_78 == 0) {
      return 8;
    }
    pbVar6 = (byte *)FUN_0034cdf0(param_5,local_78,&local_30);
    local_20 = 0;
    if (local_8 != -1) {
      local_20 = FUN_0034cd90(local_8,param_5);
    }
    lVar15 = _Unwind_GetIPInfo(param_5,&local_54);
    puVar12 = (ulong *)(ulong)local_54;
    uVar16 = lVar15 - (ulong)(local_54 == 0);
    if (pbVar6 < local_10) {
      unaff_x26 = &local_38;
      do {
        cVar5 = local_7;
        uVar9 = 0;
        if (local_7 != -1) {
          uVar9 = FUN_0034cd90(local_7,0);
        }
        uVar9 = FUN_0034cae0(cVar5,uVar9,pbVar6,&local_48);
        cVar5 = local_7;
        uVar10 = 0;
        if (local_7 != -1) {
          uVar10 = FUN_0034cd90(local_7,0);
        }
        uVar9 = FUN_0034cae0(cVar5,uVar10,uVar9,&local_40);
        cVar5 = local_7;
        uVar10 = 0;
        if (local_7 != -1) {
          uVar10 = FUN_0034cd90(local_7,0);
        }
        pbVar7 = (byte *)FUN_0034cae0(cVar5,uVar10,uVar9,unaff_x26);
        uVar17 = 0;
        uVar11 = 0;
        do {
          pbVar6 = pbVar7 + 1;
          bVar2 = *pbVar7;
          puVar12 = (ulong *)(ulong)bVar2;
          uVar14 = uVar11 & 0x3f;
          uVar11 = (ulong)((int)uVar11 + 7);
          uVar17 = uVar17 | ((ulong)puVar12 & 0x7f) << uVar14;
          pbVar7 = pbVar6;
        } while ((char)bVar2 < '\0');
        if (uVar16 < (ulong)(local_30 + local_48)) break;
        if (uVar16 < (ulong)(local_30 + local_48 + local_40)) {
          if (local_38 == 0) {
            return 8;
          }
          unaff_x26 = (long *)(local_38 + local_28);
          if (uVar17 == 0) {
            if (unaff_x26 == (long *)0x0) {
              return 8;
            }
            goto LAB_0034d3c8;
          }
          pbVar6 = local_10 + (uVar17 - 1);
          if (unaff_x26 == (long *)0x0) {
            return 8;
          }
          if (pbVar6 == (byte *)0x0) goto LAB_0034d3c8;
          if ((param_2 >> 3 & 1) == 0) {
            ppuVar13 = &__cxxabiv1::__foreign_exception::typeinfo;
            if (uVar8 < 2) {
              local_50 = param_4 + 4;
              if ((*param_4 & 1) != 0) {
                local_50 = (ulong *)param_4[-10];
              }
              ppuVar13 = (pointer_____offset_0x10___ *)local_50[-0xe];
            }
          }
          else {
            ppuVar13 = &__cxxabiv1::__forced_unwind::typeinfo;
          }
          bVar4 = false;
          goto LAB_0034d270;
        }
      } while (pbVar6 < local_10);
    }
    if ((param_2 & 1) != 0) {
      uVar17 = 0;
      unaff_x26 = (long *)0x0;
      pbVar6 = (byte *)0x0;
LAB_0034d17c:
      if (uVar8 < 2) {
        *(int *)((long)param_4 + -0x24) = (int)uVar17;
        param_4[-4] = (ulong)pbVar6;
        param_4[-3] = local_78;
        param_4[-2] = (ulong)unaff_x26;
        param_4[-1] = (ulong)local_50;
        return 6;
      }
      return 6;
    }
    if ((param_2 >> 3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
    if (1 < uVar8) {
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
LAB_0034cf6c:
    __cxa_call_terminate(param_4);
  }
  local_78 = puVar12[-3];
  uVar17 = (ulong)*(uint *)((long)puVar12 + -0x24);
LAB_0034cf84:
  lVar15 = (long)(int)uVar17;
  if ((int)uVar17 < 0) {
    FUN_0034cdf0(param_5,local_78,&local_30);
    if (local_8 == -1) {
      local_20 = 0;
      param_4[-2] = 0;
    }
    else {
      local_20 = FUN_0034cd90(local_8,param_5);
      if (local_8 == -1) {
        param_4[-2] = 0;
      }
      else {
        uVar8 = FUN_0034cd90(local_8,param_5);
        param_4[-2] = uVar8;
      }
    }
  }
LAB_0034cf90:
  _Unwind_SetGR(param_5,0,param_4);
  _Unwind_SetGR(param_5,1,lVar15);
  _Unwind_SetIP(param_5,unaff_x26);
  return 7;
LAB_0034d270:
  uVar11 = 0;
  uVar16 = 0;
  pbVar7 = pbVar6;
  do {
    pbVar18 = pbVar7 + 1;
    bVar2 = *pbVar7;
    uVar17 = uVar16 & 0x3f;
    uVar1 = (int)uVar16 + 7;
    uVar16 = (ulong)uVar1;
    uVar11 = uVar11 | ((ulong)bVar2 & 0x7f) << uVar17;
    pbVar7 = pbVar18;
  } while ((char)bVar2 < '\0');
  uVar17 = uVar11;
  if ((uVar1 < 0x40) && (uVar17 = uVar11 | -(1L << (uVar16 & 0x3f)), (bVar2 & 0x40) == 0)) {
    uVar17 = uVar11;
  }
  uVar11 = 0;
  uVar16 = 0;
  do {
    bVar2 = *pbVar7;
    uVar14 = uVar16 & 0x3f;
    uVar1 = (int)uVar16 + 7;
    uVar16 = (ulong)uVar1;
    uVar11 = uVar11 | ((ulong)bVar2 & 0x7f) << uVar14;
    pbVar7 = pbVar7 + 1;
  } while ((char)bVar2 < '\0');
  uVar14 = uVar11;
  if ((uVar1 < 0x40) && (uVar14 = uVar11 | -(1L << (uVar16 & 0x3f)), (bVar2 & 0x40) == 0)) {
    uVar14 = uVar11;
  }
  if (uVar17 == 0) {
    bVar4 = true;
  }
  else if ((long)uVar17 < 1) {
    if (((param_2 & 8) == 0 && uVar8 < 2) && ppuVar13 != (pointer_____offset_0x10___ *)0x0) {
      cVar5 = FUN_0034ccf8(&local_30,ppuVar13,local_50,uVar17);
      if (cVar5 != '\x01') goto LAB_0034d394;
    }
    else {
      uVar11 = 0;
      uVar16 = 0;
      pbVar7 = (byte *)(local_18 + ~uVar17);
      do {
        bVar2 = *pbVar7;
        uVar3 = uVar16 & 0x3f;
        uVar16 = (ulong)((int)uVar16 + 7);
        uVar11 = uVar11 | ((ulong)bVar2 & 0x7f) << uVar3;
        pbVar7 = pbVar7 + 1;
      } while ((char)bVar2 < '\0');
      if (uVar11 == 0) {
LAB_0034d394:
        if ((param_2 & 1) != 0) goto LAB_0034d17c;
        if (((param_2 & 8) == 0) && (uVar8 < 2)) goto LAB_0034cf84;
        if (-1 < (int)uVar17) goto LAB_0034d3e0;
                    /* try { // try from 0034d454 to 0034d457 has its CatchHandler @ 0034d47c */
        std::unexpected();
        goto LAB_0034cf84;
      }
    }
  }
  else {
    lVar15 = FUN_0034cc28(&local_30,uVar17);
    if ((lVar15 == 0) ||
       ((ppuVar13 != (pointer_____offset_0x10___ *)0x0 &&
        (cVar5 = FUN_0034ca58(lVar15,ppuVar13,&local_50), cVar5 != '\0')))) goto LAB_0034d394;
  }
  if (uVar14 == 0) goto LAB_0034d1a0;
  pbVar6 = pbVar18 + uVar14;
  goto LAB_0034d270;
LAB_0034d1a0:
  if (!bVar4) {
    return 8;
  }
LAB_0034d3c8:
  if ((param_2 & 1) != 0) {
    return 8;
  }
  lVar15 = 0;
  if (((param_2 >> 3 & 1) == 0) && (uVar17 = 0, 1 < uVar8)) {
LAB_0034d3e0:
    lVar15 = (long)(int)uVar17;
  }
  goto LAB_0034cf90;
}

