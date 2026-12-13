// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_00bb8cc0
// address: 0xbb8cc0
// body: available
// range: 0xbb8cc0-0xbb9313 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb9110 to 0xbb8c34 FUN_00bb8c34 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbb923c to 0xbb8ba4 FUN_00bb8ba4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb8cc0(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,undefined1 param_8)

{
  uint uVar1;
  long *plVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  
  if ((param_4 <= param_7) && (param_4 <= param_5)) {
    lVar11 = FUN_00bb8c34(param_1,param_2,param_6);
    while( true ) {
      if (param_6 == lVar11) {
        return;
      }
      if (param_3 == param_2) break;
      lVar12 = **(long **)(param_2 + 0x90);
      lVar14 = **(long **)(param_6 + 0x90);
      if (lVar12 == lVar14) {
        uVar4 = FUN_00fd9598(*(long **)(param_2 + 0x90) + 3,*(long **)(param_6 + 0x90) + 3);
        uVar1 = (uint)(uVar4 >> 0x1f) & 1;
      }
      else {
        uVar1 = (uint)(*(uint *)(lVar12 + 8) >> 8 < *(uint *)(lVar14 + 8) >> 8);
      }
      if (uVar1 == 0) {
        FUN_00bb30d0(param_1,param_6);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_6 + 0x90);
        *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_6 + 0x98);
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_6 + 0xa0);
        param_6 = param_6 + 0xa8;
        lVar14 = param_2;
      }
      else {
        lVar14 = param_2 + 0xa8;
        FUN_00bb30d0(param_1,param_2);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
        *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
        *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
      }
      param_1 = param_1 + 0xa8;
      param_2 = lVar14;
    }
    FUN_00bb8c34(param_6,lVar11,param_1);
    return;
  }
  if (param_5 <= param_7) {
    lVar11 = FUN_00bb8c34(param_2,param_3,param_6);
    if (param_2 != param_1) {
      if (param_6 == lVar11) {
        return;
      }
      lVar5 = lVar11 + -0xa8;
      lVar12 = param_2 + -0xa8;
      plVar10 = *(long **)(param_2 + -0x18);
      param_3 = param_3 + -0xa8;
      plVar2 = *(long **)(lVar11 + -0x18);
      lVar11 = *plVar10;
      lVar14 = *plVar2;
      if (lVar14 == lVar11) goto LAB_00bb91c4;
LAB_00bb915c:
      lVar13 = lVar12;
      lVar6 = lVar5;
      if (*(uint *)(lVar11 + 8) >> 8 <= *(uint *)(lVar14 + 8) >> 8) goto LAB_00bb91e0;
      while( true ) {
        FUN_00bb30d0(param_3,lVar13);
        lVar12 = lVar13 + -0xa8;
        *(undefined8 *)(param_3 + 0x90) = *(undefined8 *)(lVar13 + 0x90);
        *(undefined8 *)(param_3 + 0x98) = *(undefined8 *)(lVar13 + 0x98);
        *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(lVar13 + 0xa0);
        if (lVar13 == param_1) break;
        while( true ) {
          param_3 = param_3 + -0xa8;
          plVar2 = *(long **)(lVar5 + 0x90);
          plVar10 = *(long **)(lVar12 + 0x90);
          lVar14 = *plVar2;
          lVar11 = *plVar10;
          if (lVar14 != lVar11) goto LAB_00bb915c;
LAB_00bb91c4:
          uVar4 = FUN_00fd9598(plVar2 + 3,plVar10 + 3);
          lVar13 = lVar12;
          lVar6 = lVar5;
          if ((uVar4 >> 0x1f & 1) != 0) break;
LAB_00bb91e0:
          FUN_00bb30d0(param_3,lVar6);
          lVar5 = lVar6 + -0xa8;
          *(undefined8 *)(param_3 + 0x90) = *(undefined8 *)(lVar6 + 0x90);
          *(undefined8 *)(param_3 + 0x98) = *(undefined8 *)(lVar6 + 0x98);
          *(undefined4 *)(param_3 + 0xa0) = *(undefined4 *)(lVar6 + 0xa0);
          if (param_6 == lVar6) {
            return;
          }
        }
      }
      lVar11 = lVar5 + 0xa8;
    }
    FUN_00bb8ba4(param_6,lVar11,param_3);
    return;
  }
  if (param_5 < param_4) {
    lVar13 = param_4 / 2;
    lVar12 = (param_3 - param_2 >> 3) * -0x30c30c30c30c30c3;
    lVar14 = param_1 + lVar13 * 0xa8;
    lVar11 = param_2;
joined_r0x00bb8d5c:
    if (0 < lVar12) {
      lVar6 = lVar12 >> 1;
      plVar10 = *(long **)(lVar14 + 0x90);
      lVar8 = lVar11 + lVar6 * 0xa8;
      lVar9 = *plVar10;
      plVar2 = *(long **)(lVar8 + 0x90);
      lVar5 = *plVar2;
      if (lVar5 == lVar9) goto LAB_00bb909c;
      do {
        uVar1 = (uint)(*(uint *)(lVar5 + 8) >> 8 < *(uint *)(lVar9 + 8) >> 8);
        lVar7 = lVar6;
        while( true ) {
          if (uVar1 != 0) {
            lVar11 = lVar8 + 0xa8;
            lVar12 = (lVar12 - lVar7) + -1;
            goto joined_r0x00bb8d5c;
          }
          if (lVar7 == 0) goto LAB_00bb8db4;
          lVar6 = lVar7 >> 1;
          lVar8 = lVar11 + lVar6 * 0xa8;
          plVar2 = *(long **)(lVar8 + 0x90);
          lVar5 = *plVar2;
          lVar12 = lVar7;
          if (lVar5 != lVar9) break;
LAB_00bb909c:
          uVar1 = FUN_00fd9598(plVar2 + 3,plVar10 + 3);
          uVar1 = uVar1 >> 0x1f;
          lVar7 = lVar6;
        }
      } while( true );
    }
LAB_00bb8db4:
    param_4 = param_4 - lVar13;
    lVar5 = (lVar11 - param_2 >> 3) * -0x30c30c30c30c30c3;
    if (lVar5 < param_4) goto LAB_00bb8ee0;
  }
  else {
    lVar5 = param_5 / 2;
    lVar12 = (param_2 - param_1 >> 3) * -0x30c30c30c30c30c3;
    lVar11 = param_2 + lVar5 * 0xa8;
    lVar14 = param_1;
joined_r0x00bb8e60:
    if (0 < lVar12) {
      lVar6 = lVar12 >> 1;
      plVar10 = *(long **)(lVar11 + 0x90);
      lVar8 = lVar14 + lVar6 * 0xa8;
      lVar9 = *plVar10;
      plVar2 = *(long **)(lVar8 + 0x90);
      lVar13 = *plVar2;
      if (lVar13 == lVar9) goto LAB_00bb9040;
      do {
        uVar1 = (uint)(*(uint *)(lVar9 + 8) >> 8 < *(uint *)(lVar13 + 8) >> 8);
        lVar7 = lVar6;
        while( true ) {
          if (uVar1 == 0) {
            lVar14 = lVar8 + 0xa8;
            lVar12 = (lVar12 - lVar7) + -1;
            goto joined_r0x00bb8e60;
          }
          if (lVar7 == 0) goto LAB_00bb8eb8;
          lVar6 = lVar7 >> 1;
          lVar8 = lVar14 + lVar6 * 0xa8;
          plVar2 = *(long **)(lVar8 + 0x90);
          lVar13 = *plVar2;
          lVar12 = lVar7;
          if (lVar13 != lVar9) break;
LAB_00bb9040:
          uVar1 = FUN_00fd9598(plVar10 + 3,plVar2 + 3);
          uVar1 = uVar1 >> 0x1f;
          lVar7 = lVar6;
        }
      } while( true );
    }
LAB_00bb8eb8:
    lVar12 = lVar14 - param_1 >> 3;
    lVar13 = lVar12 * -0x30c30c30c30c30c3;
    param_4 = param_4 + lVar12 * 0x30c30c30c30c30c3;
    if (lVar5 < param_4) {
LAB_00bb8ee0:
      if (lVar5 <= param_7) {
        lVar12 = lVar14;
        if (lVar5 != 0) {
          uVar3 = FUN_00bb8c34(param_2,lVar11,param_6);
          if (0 < (param_2 - lVar14 >> 3) * -0x30c30c30c30c30c3) {
            lVar6 = lVar11 + -0xa8;
            lVar12 = param_2;
            do {
              lVar8 = lVar6 + -0xa8;
              FUN_00bb30d0(lVar6,lVar12 + -0xa8);
              *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(lVar12 + -0x18);
              *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(lVar12 + -0x10);
              *(undefined4 *)(lVar6 + 0xa0) = *(undefined4 *)(lVar12 + -8);
              lVar6 = lVar8;
              lVar12 = lVar12 + -0xa8;
            } while (lVar8 != (lVar11 - (param_2 - lVar14)) + -0xa8);
          }
          lVar12 = FUN_00bb8c34(param_6,uVar3,lVar14);
        }
        goto LAB_00bb8ef0;
      }
    }
  }
  if (param_7 < param_4) {
    FUN_00bb6a28(lVar14,param_2,lVar11,0);
    lVar12 = lVar14 + (lVar11 - param_2);
  }
  else {
    lVar12 = lVar11;
    if (param_4 != 0) {
      uVar3 = FUN_00bb8c34(lVar14,param_2,param_6);
      FUN_00bb8c34(param_2,lVar11,lVar14);
      lVar12 = FUN_00bb8ba4(param_6,uVar3,lVar11);
    }
  }
LAB_00bb8ef0:
  FUN_00bb8cc0(param_1,lVar14,lVar12,lVar13,lVar5,param_6,param_7,param_8);
  FUN_00bb8cc0(lVar12,lVar11,param_3,param_4,param_5 - lVar5,param_6,param_7,param_8);
  return;
}

