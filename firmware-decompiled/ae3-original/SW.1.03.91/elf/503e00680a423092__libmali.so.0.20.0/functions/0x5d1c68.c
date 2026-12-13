// 功能：功能未能确认；函数体调用了 FUN_005cf7f0、FUN_005d1c68。
// rea decompile_all
// name: FUN_005d1c68
// address: 0x5d1c68
// body: available
// range: 0x5d1c68-0x5d23f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x5d1f18 to 0x5d18c0 FUN_005d18c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x5d228c to 0x5cf7f0 FUN_005cf7f0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005d1c68(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  
  if (param_2 - param_1 < 0x3c0) {
    FUN_005cf7f0();
    return;
  }
  uVar10 = (param_2 - param_1 >> 7) * 0x40;
  lVar1 = param_1 + uVar10;
  if (uVar10 < 0x3c0) {
    FUN_005cf7f0(param_1,lVar1);
  }
  else {
    uVar3 = ((long)uVar10 >> 7) * 0x40;
    lVar2 = param_1 + uVar3;
    if (uVar3 < 0x3c0) {
      lVar12 = lVar1 - lVar2;
      FUN_005cf7f0(param_1,lVar2);
      if (0x3bf < lVar12) goto LAB_005d1db4;
LAB_005d22d4:
      FUN_005cf7f0(lVar2,lVar1);
    }
    else {
      uVar4 = ((long)uVar3 >> 7) * 0x40;
      lVar13 = param_1 + uVar4;
      if (uVar4 < 0x3c0) {
        FUN_005cf7f0(param_1,lVar13);
      }
      else {
        lVar11 = ((long)uVar4 >> 7) * 0x40;
        lVar12 = param_1 + lVar11;
        FUN_005d1c68(param_1,lVar12);
        FUN_005d1c68(lVar12,lVar13,param_3);
        FUN_005d18c0(param_1,lVar12,lVar13,lVar11 >> 6,lVar13 - lVar12 >> 6,param_3);
      }
      lVar11 = lVar2 - lVar13;
      if (lVar11 < 0x3c0) {
        FUN_005cf7f0(lVar13,lVar2);
      }
      else {
        lVar5 = (lVar11 >> 7) * 0x40;
        lVar12 = lVar13 + lVar5;
        FUN_005d1c68(lVar13,lVar12,param_3);
        FUN_005d1c68(lVar12,lVar2,param_3);
        FUN_005d18c0(lVar13,lVar12,lVar2,lVar5 >> 6,lVar2 - lVar12 >> 6,param_3);
      }
      lVar12 = lVar1 - lVar2;
      FUN_005d18c0(param_1,lVar13,lVar2,(long)uVar4 >> 6,lVar11 >> 6,param_3);
      if (lVar12 < 0x3c0) goto LAB_005d22d4;
LAB_005d1db4:
      uVar4 = (lVar12 >> 7) * 0x40;
      lVar13 = lVar2 + uVar4;
      if (uVar4 < 0x3c0) {
        FUN_005cf7f0(lVar2,lVar13);
      }
      else {
        lVar5 = ((long)uVar4 >> 7) * 0x40;
        lVar11 = lVar2 + lVar5;
        FUN_005d1c68(lVar2,lVar11,param_3);
        FUN_005d1c68(lVar11,lVar13,param_3);
        FUN_005d18c0(lVar2,lVar11,lVar13,lVar5 >> 6,lVar13 - lVar11 >> 6,param_3);
      }
      lVar11 = lVar1 - lVar13;
      if (lVar11 < 0x3c0) {
        FUN_005cf7f0(lVar13,lVar1);
      }
      else {
        lVar6 = (lVar11 >> 7) * 0x40;
        lVar5 = lVar13 + lVar6;
        FUN_005d1c68(lVar13,lVar5,param_3);
        FUN_005d1c68(lVar5,lVar1,param_3);
        FUN_005d18c0(lVar13,lVar5,lVar1,lVar6 >> 6,lVar1 - lVar5 >> 6,param_3);
      }
      FUN_005d18c0(lVar2,lVar13,lVar1,(long)uVar4 >> 6,lVar11 >> 6,param_3);
    }
    FUN_005d18c0(param_1,lVar2,lVar1,(long)uVar3 >> 6,lVar12 >> 6,param_3);
  }
  lVar2 = param_2 - lVar1;
  if (lVar2 < 0x3c0) {
    FUN_005cf7f0(lVar1,param_2);
    goto LAB_005d1ee8;
  }
  uVar3 = (lVar2 >> 7) * 0x40;
  lVar12 = lVar1 + uVar3;
  if (uVar3 < 0x3c0) {
    lVar13 = param_2 - lVar12;
    FUN_005cf7f0(lVar1,lVar12);
    if (0x3bf < lVar13) goto LAB_005d2048;
LAB_005d2308:
    FUN_005cf7f0(lVar12,param_2);
  }
  else {
    uVar4 = ((long)uVar3 >> 7) * 0x40;
    lVar11 = lVar1 + uVar4;
    if (uVar4 < 0x3c0) {
      FUN_005cf7f0(lVar1,lVar11);
    }
    else {
      lVar5 = ((long)uVar4 >> 7) * 0x40;
      lVar13 = lVar1 + lVar5;
      FUN_005d1c68(lVar1,lVar13,param_3);
      FUN_005d1c68(lVar13,lVar11,param_3);
      FUN_005d18c0(lVar1,lVar13,lVar11,lVar5 >> 6,lVar11 - lVar13 >> 6,param_3);
    }
    lVar5 = lVar12 - lVar11;
    if (lVar5 < 0x3c0) {
      FUN_005cf7f0(lVar11,lVar12);
    }
    else {
      lVar6 = (lVar5 >> 7) * 0x40;
      lVar13 = lVar11 + lVar6;
      FUN_005d1c68(lVar11,lVar13,param_3);
      FUN_005d1c68(lVar13,lVar12,param_3);
      FUN_005d18c0(lVar11,lVar13,lVar12,lVar6 >> 6,lVar12 - lVar13 >> 6,param_3);
    }
    lVar13 = param_2 - lVar12;
    FUN_005d18c0(lVar1,lVar11,lVar12,(long)uVar4 >> 6,lVar5 >> 6,param_3);
    if (lVar13 < 0x3c0) goto LAB_005d2308;
LAB_005d2048:
    uVar4 = (lVar13 >> 7) * 0x40;
    lVar11 = lVar12 + uVar4;
    if (uVar4 < 0x3c0) {
      FUN_005cf7f0(lVar12,lVar11);
    }
    else {
      uVar9 = ((long)uVar4 >> 7) * 0x40;
      lVar5 = lVar12 + uVar9;
      if (uVar9 < 0x3c0) {
        FUN_005cf7f0(lVar12,lVar5);
      }
      else {
        lVar7 = ((long)uVar9 >> 7) * 0x40;
        lVar6 = lVar12 + lVar7;
        FUN_005d1c68(lVar12,lVar6,param_3);
        FUN_005d1c68(lVar6,lVar5,param_3);
        FUN_005d18c0(lVar12,lVar6,lVar5,lVar7 >> 6,lVar5 - lVar6 >> 6,param_3);
      }
      lVar6 = lVar11 - lVar5;
      if (lVar6 < 0x3c0) {
        FUN_005cf7f0(lVar5,lVar11);
      }
      else {
        lVar8 = (lVar6 >> 7) * 0x40;
        lVar7 = lVar5 + lVar8;
        FUN_005d1c68(lVar5,lVar7,param_3);
        FUN_005d1c68(lVar7,lVar11,param_3);
        FUN_005d18c0(lVar5,lVar7,lVar11,lVar8 >> 6,lVar11 - lVar7 >> 6,param_3);
      }
      FUN_005d18c0(lVar12,lVar5,lVar11,(long)uVar9 >> 6,lVar6 >> 6,param_3);
    }
    lVar5 = param_2 - lVar11;
    if (lVar5 < 0x3c0) {
      FUN_005cf7f0(lVar11,param_2);
    }
    else {
      uVar9 = (lVar5 >> 7) * 0x40;
      lVar6 = lVar11 + uVar9;
      if (uVar9 < 0x3c0) {
        FUN_005cf7f0(lVar11,lVar6);
      }
      else {
        lVar8 = ((long)uVar9 >> 7) * 0x40;
        lVar7 = lVar11 + lVar8;
        FUN_005d1c68(lVar11,lVar7,param_3);
        FUN_005d1c68(lVar7,lVar6,param_3);
        FUN_005d18c0(lVar11,lVar7,lVar6,lVar8 >> 6,lVar6 - lVar7 >> 6,param_3);
      }
      FUN_005d1c68(lVar6,param_2,param_3);
      FUN_005d18c0(lVar11,lVar6,param_2,(long)uVar9 >> 6,param_2 - lVar6 >> 6,param_3);
    }
    FUN_005d18c0(lVar12,lVar11,param_2,(long)uVar4 >> 6,lVar5 >> 6,param_3);
  }
  FUN_005d18c0(lVar1,lVar12,param_2,(long)uVar3 >> 6,lVar13 >> 6,param_3);
LAB_005d1ee8:
  FUN_005d18c0(param_1,lVar1,param_2,(long)uVar10 >> 6,lVar2 >> 6,param_3);
  return;
}

