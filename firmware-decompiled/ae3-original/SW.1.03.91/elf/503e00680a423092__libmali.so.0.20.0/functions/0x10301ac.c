// 功能：功能未能确认；可见对 _Unwind_GetLanguageSpecificData、_Unwind_GetIPInfo 的调用。
// rea decompile_all
// name: __gxx_personality_v0
// address: 0x10301ac
// body: available
// range: 0x10301ac-0x103060f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1030470 to 0x1031278 std::terminate (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x103060c to 0x1031278 std::terminate (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gxx_personality_v0(int param_1,uint param_2,long param_3,ulong *param_4,undefined8 param_5)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  byte bVar4;
  int iVar5;
  long lVar6;
  byte *pbVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  byte *pbVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  ulong uVar16;
  undefined **ppuVar17;
  ulong uVar18;
  int local_54;
  ulong *local_50;
  long local_48;
  int local_40;
  undefined4 uStack_3c;
  long local_38;
  long local_30;
  long local_28;
  undefined8 local_20;
  long local_18;
  byte *local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  local_50 = (ulong *)0x0;
  local_54 = 0;
  if (param_1 != 1) {
    return 3;
  }
  bVar1 = 1 < param_3 + 0xb8b1aabcbcd4d500U;
  if ((param_2 == 6) <= bVar1) {
    uVar18 = _Unwind_GetLanguageSpecificData(param_5);
    if (uVar18 == 0) {
      return 8;
    }
    pbVar7 = (byte *)FUN_010300a8(param_5,uVar18,&local_30);
    local_20 = FUN_0103002c(local_8,param_5);
    lVar8 = _Unwind_GetIPInfo(param_5,&local_54);
    uVar16 = lVar8 - (ulong)(local_54 == 0);
    if (pbVar7 < local_10) {
      do {
        uVar3 = local_7;
        uVar9 = FUN_0103002c(local_7,0);
        uVar9 = FUN_0102fe10(uVar3,uVar9,pbVar7,&local_48);
        uVar3 = local_7;
        uVar10 = FUN_0103002c(local_7,0);
        uVar9 = FUN_0102fe10(uVar3,uVar10,uVar9,&local_40);
        uVar3 = local_7;
        uVar10 = FUN_0103002c(local_7,0);
        pbVar11 = (byte *)FUN_0102fe10(uVar3,uVar10,uVar9,&local_38);
        uVar13 = 0;
        uVar12 = 0;
        do {
          pbVar7 = pbVar11 + 1;
          bVar4 = *pbVar11;
          uVar14 = uVar12 & 0x3f;
          uVar12 = (ulong)((int)uVar12 + 7);
          uVar13 = uVar13 | ((ulong)bVar4 & 0x7f) << uVar14;
          pbVar11 = pbVar7;
        } while ((char)bVar4 < '\0');
        if (uVar16 < (ulong)(local_48 + local_30)) break;
        if (uVar16 < (ulong)(local_48 + local_30 + CONCAT44(uStack_3c,local_40))) {
          if (local_38 == 0) {
            return 8;
          }
          uVar16 = local_38 + local_28;
          if (uVar13 == 0) {
            if (uVar16 == 0) {
              return 8;
            }
          }
          else {
            pbVar7 = local_10 + (uVar13 - 1);
            if (uVar16 == 0) {
              return 8;
            }
            if (pbVar7 != (byte *)0x0) {
              if ((param_2 >> 3 & 1) == 0) {
                if (bVar1) {
                  ppuVar17 = &__cxxabiv1::__foreign_exception::typeinfo;
                }
                else {
                  local_50 = param_4 + 4;
                  if ((*param_4 & 1) != 0) {
                    local_50 = (ulong *)param_4[-10];
                  }
                  ppuVar17 = (undefined **)local_50[-0xe];
                }
              }
              else {
                ppuVar17 = &__cxxabiv1::__forced_unwind::typeinfo;
              }
              bVar2 = false;
              goto LAB_01030508;
            }
          }
          iVar5 = 2;
          goto LAB_0103043c;
        }
      } while (pbVar7 < local_10);
    }
    uVar16 = 0;
    iVar5 = 1;
LAB_0103043c:
    pbVar7 = (byte *)0x0;
    iVar15 = 0;
    goto joined_r0x010302cc;
  }
  uVar16 = param_4[-2];
  iVar15 = *(int *)((long)param_4 + -0x24);
  uVar18 = param_4[-3];
  if (uVar16 == 0) {
    if ((param_2 >> 3 & 1) != 0) goto LAB_01030470;
LAB_0103025c:
    __cxa_call_terminate(param_4);
  }
  if ((param_2 >> 3 & 1) == 0) {
LAB_010302e0:
    if (iVar15 < 0) {
      FUN_010300a8(param_5,uVar18,&local_30);
      local_20 = FUN_0103002c(local_8,param_5);
      uVar18 = FUN_0103002c(local_8,param_5);
      param_4[-2] = uVar18;
    }
    goto LAB_0103026c;
  }
  goto LAB_01030268;
LAB_01030508:
  lVar8 = FUN_0102fd54(pbVar7,&local_40);
  FUN_0102fd54(lVar8,&local_38);
  uVar12 = CONCAT44(uStack_3c,local_40);
  if (uVar12 != 0) {
    if ((long)uVar12 < 1) {
      if (bVar1 < (ppuVar17 != (undefined **)0x0 && (param_2 & 8) == 0)) {
        bVar4 = FUN_0102ff9c(&local_30,ppuVar17,local_50,uVar12);
        bVar4 = bVar4 ^ 1;
      }
      else {
        uVar14 = 0;
        uVar13 = 0;
        pbVar11 = (byte *)(local_18 + ~uVar12);
        do {
          bVar4 = *pbVar11;
          uVar12 = uVar13 & 0x3f;
          uVar13 = (ulong)((int)uVar13 + 7);
          uVar14 = uVar14 | ((ulong)bVar4 & 0x7f) << uVar12;
          pbVar11 = pbVar11 + 1;
        } while ((char)bVar4 < '\0');
        bVar4 = uVar14 == 0;
      }
joined_r0x010302c0:
      if (bVar4 == 0) goto LAB_0103058c;
    }
    else {
      lVar6 = FUN_0102ff20(&local_30);
      if (lVar6 != 0) {
        if (ppuVar17 == (undefined **)0x0) goto LAB_0103058c;
        bVar4 = FUN_0102fd94(lVar6,ppuVar17,&local_50);
        goto joined_r0x010302c0;
      }
    }
    iVar5 = 3;
    iVar15 = local_40;
    goto joined_r0x010302cc;
  }
  bVar2 = true;
LAB_0103058c:
  if (local_38 == 0) goto LAB_010305d0;
  pbVar7 = (byte *)(lVar8 + local_38);
  goto LAB_01030508;
LAB_010305d0:
  if (!bVar2) {
    return 8;
  }
  iVar5 = 2;
  iVar15 = 0;
joined_r0x010302cc:
  if ((param_2 & 1) != 0) {
    if (iVar5 == 2) {
      return 8;
    }
    if (bVar1) {
      return 6;
    }
    *(int *)((long)param_4 + -0x24) = iVar15;
    param_4[-4] = (ulong)pbVar7;
    param_4[-3] = uVar18;
    param_4[-1] = (ulong)local_50;
    param_4[-2] = uVar16;
    return 6;
  }
  if (((param_2 >> 3 & 1) == 0) && (!bVar1)) {
    if (iVar5 == 1) goto LAB_0103025c;
    goto LAB_010302e0;
  }
  if (iVar5 == 1) {
LAB_01030470:
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
LAB_01030268:
  if (iVar15 < 0) {
                    /* try { // try from 01030604 to 01030607 has its CatchHandler @ 01030608 */
    std::unexpected();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 01030604 with catch @ 01030608
                        */
    __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
LAB_0103026c:
  _Unwind_SetGR(param_5,0,param_4);
  _Unwind_SetGR(param_5,1,(long)iVar15);
  _Unwind_SetIP(param_5,uVar16);
  return 7;
}

