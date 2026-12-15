// 功能：功能未能确认；函数体调用了 FUN_00a8f644、FUN_00a910c8。
// rea decompile_all
// name: FUN_00a910c8
// address: 0xa910c8
// body: available
// range: 0xa910c8-0xa91817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xa9137c to 0xa90a9c FUN_00a90a9c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa9169c to 0xa8f644 FUN_00a8f644 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a910c8(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  
  if (param_2 - param_1 < 0x78) {
    FUN_00a8f644();
    return;
  }
  uVar11 = (param_2 - param_1 >> 4) * 8;
  lVar1 = param_1 + uVar11;
  if (uVar11 < 0x78) {
    FUN_00a8f644(param_1,lVar1);
  }
  else {
    uVar3 = ((long)uVar11 >> 4) * 8;
    lVar2 = param_1 + uVar3;
    if (uVar3 < 0x78) {
      FUN_00a8f644(param_1,lVar2);
    }
    else {
      uVar4 = ((long)uVar3 >> 4) * 8;
      lVar13 = param_1 + uVar4;
      if (uVar4 < 0x78) {
        FUN_00a8f644(param_1,lVar13);
      }
      else {
        lVar12 = ((long)uVar4 >> 4) * 8;
        lVar9 = param_1 + lVar12;
        FUN_00a910c8(param_1,lVar9);
        FUN_00a910c8(lVar9,lVar13,param_3);
        FUN_00a90a9c(param_1,lVar9,lVar13,lVar12 >> 3,lVar13 - lVar9 >> 3,param_3);
      }
      lVar9 = lVar2 - lVar13;
      if (lVar9 < 0x78) {
        FUN_00a8f644(lVar13,lVar2,param_3);
      }
      else {
        lVar5 = (lVar9 >> 4) * 8;
        lVar12 = lVar13 + lVar5;
        FUN_00a910c8(lVar13,lVar12,param_3);
        FUN_00a910c8(lVar12,lVar2,param_3);
        FUN_00a90a9c(lVar13,lVar12,lVar2,lVar5 >> 3,lVar2 - lVar12 >> 3,param_3);
      }
      FUN_00a90a9c(param_1,lVar13,lVar2,(long)uVar4 >> 3,lVar9 >> 3,param_3);
    }
    lVar13 = lVar1 - lVar2;
    if (lVar13 < 0x78) {
      FUN_00a8f644(lVar2,lVar1,param_3);
    }
    else {
      uVar4 = (lVar13 >> 4) * 8;
      lVar9 = lVar2 + uVar4;
      if (uVar4 < 0x78) {
        FUN_00a8f644(lVar2,lVar9,param_3);
      }
      else {
        lVar5 = ((long)uVar4 >> 4) * 8;
        lVar12 = lVar2 + lVar5;
        FUN_00a910c8(lVar2,lVar12,param_3);
        FUN_00a910c8(lVar12,lVar9,param_3);
        FUN_00a90a9c(lVar2,lVar12,lVar9,lVar5 >> 3,lVar9 - lVar12 >> 3,param_3);
      }
      lVar12 = lVar1 - lVar9;
      if (lVar12 < 0x78) {
        FUN_00a8f644(lVar9,lVar1,param_3);
      }
      else {
        lVar6 = (lVar12 >> 4) * 8;
        lVar5 = lVar9 + lVar6;
        FUN_00a910c8(lVar9,lVar5,param_3);
        FUN_00a910c8(lVar5,lVar1,param_3);
        FUN_00a90a9c(lVar9,lVar5,lVar1,lVar6 >> 3,lVar1 - lVar5 >> 3,param_3);
      }
      FUN_00a90a9c(lVar2,lVar9,lVar1,(long)uVar4 >> 3,lVar12 >> 3,param_3);
    }
    FUN_00a90a9c(param_1,lVar2,lVar1,(long)uVar3 >> 3,lVar13 >> 3,param_3);
  }
  lVar2 = param_2 - lVar1;
  if (lVar2 < 0x78) {
    FUN_00a8f644(lVar1,param_2,param_3);
    goto LAB_00a9134c;
  }
  uVar3 = (lVar2 >> 4) * 8;
  lVar13 = lVar1 + uVar3;
  if (uVar3 < 0x78) {
    lVar9 = param_2 - lVar13;
    FUN_00a8f644(lVar1,lVar13,param_3);
    if (0x77 < lVar9) goto LAB_00a914ac;
LAB_00a9170c:
    FUN_00a8f644(lVar13,param_2,param_3);
  }
  else {
    uVar4 = ((long)uVar3 >> 4) * 8;
    lVar12 = lVar1 + uVar4;
    if (uVar4 < 0x78) {
      FUN_00a8f644(lVar1,lVar12,param_3);
    }
    else {
      lVar5 = ((long)uVar4 >> 4) * 8;
      lVar9 = lVar1 + lVar5;
      FUN_00a910c8(lVar1,lVar9,param_3);
      FUN_00a910c8(lVar9,lVar12,param_3);
      FUN_00a90a9c(lVar1,lVar9,lVar12,lVar5 >> 3,lVar12 - lVar9 >> 3,param_3);
    }
    lVar5 = lVar13 - lVar12;
    if (lVar5 < 0x78) {
      FUN_00a8f644(lVar12,lVar13,param_3);
    }
    else {
      lVar6 = (lVar5 >> 4) * 8;
      lVar9 = lVar12 + lVar6;
      FUN_00a910c8(lVar12,lVar9,param_3);
      FUN_00a910c8(lVar9,lVar13,param_3);
      FUN_00a90a9c(lVar12,lVar9,lVar13,lVar6 >> 3,lVar13 - lVar9 >> 3,param_3);
    }
    lVar9 = param_2 - lVar13;
    FUN_00a90a9c(lVar1,lVar12,lVar13,(long)uVar4 >> 3,lVar5 >> 3,param_3);
    if (lVar9 < 0x78) goto LAB_00a9170c;
LAB_00a914ac:
    uVar4 = (lVar9 >> 4) * 8;
    lVar12 = lVar13 + uVar4;
    if (uVar4 < 0x78) {
      FUN_00a8f644(lVar13,lVar12,param_3);
    }
    else {
      uVar10 = ((long)uVar4 >> 4) * 8;
      lVar5 = lVar13 + uVar10;
      if (uVar10 < 0x78) {
        FUN_00a8f644(lVar13,lVar5,param_3);
      }
      else {
        lVar7 = ((long)uVar10 >> 4) * 8;
        lVar6 = lVar13 + lVar7;
        FUN_00a910c8(lVar13,lVar6,param_3);
        FUN_00a910c8(lVar6,lVar5,param_3);
        FUN_00a90a9c(lVar13,lVar6,lVar5,lVar7 >> 3,lVar5 - lVar6 >> 3,param_3);
      }
      lVar6 = lVar12 - lVar5;
      if (lVar6 < 0x78) {
        FUN_00a8f644(lVar5,lVar12,param_3);
      }
      else {
        lVar8 = (lVar6 >> 4) * 8;
        lVar7 = lVar5 + lVar8;
        FUN_00a910c8(lVar5,lVar7,param_3);
        FUN_00a910c8(lVar7,lVar12,param_3);
        FUN_00a90a9c(lVar5,lVar7,lVar12,lVar8 >> 3,lVar12 - lVar7 >> 3,param_3);
      }
      FUN_00a90a9c(lVar13,lVar5,lVar12,(long)uVar10 >> 3,lVar6 >> 3,param_3);
    }
    lVar5 = param_2 - lVar12;
    if (lVar5 < 0x78) {
      FUN_00a8f644(lVar12,param_2,param_3);
    }
    else {
      lVar7 = (lVar5 >> 4) * 8;
      lVar6 = lVar12 + lVar7;
      FUN_00a910c8(lVar12,lVar6,param_3);
      FUN_00a910c8(lVar6,param_2,param_3);
      FUN_00a90a9c(lVar12,lVar6,param_2,lVar7 >> 3,param_2 - lVar6 >> 3,param_3);
    }
    FUN_00a90a9c(lVar13,lVar12,param_2,(long)uVar4 >> 3,lVar5 >> 3,param_3);
  }
  FUN_00a90a9c(lVar1,lVar13,param_2,(long)uVar3 >> 3,lVar9 >> 3,param_3);
LAB_00a9134c:
  FUN_00a90a9c(param_1,lVar1,param_2,(long)uVar11 >> 3,lVar2 >> 3,param_3);
  return;
}

