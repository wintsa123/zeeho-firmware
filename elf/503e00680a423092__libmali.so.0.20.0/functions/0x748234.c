// 功能：功能未能确认；函数体调用了 FUN_00746b10、FUN_00748234。
// rea decompile_all
// name: FUN_00748234
// address: 0x748234
// body: available
// range: 0x748234-0x748b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7489ac to 0x746b10 FUN_00746b10 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00748234(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long local_30;
  
  if (param_2 - param_1 < 0x168) {
    FUN_00746b10();
    return;
  }
  uVar7 = ((param_2 - param_1 >> 3) * -0x5555555555555555 >> 1) * 0x18;
  lVar1 = param_1 + uVar7;
  if (uVar7 < 0x168) {
    FUN_00746b10(param_1,lVar1);
  }
  else {
    uVar8 = (((long)uVar7 >> 3) * -0x5555555555555555 >> 1) * 0x18;
    lVar9 = param_1 + uVar8;
    if (uVar8 < 0x168) {
      FUN_00746b10(param_1,lVar9);
      lVar11 = lVar1 - lVar9;
      if (0x167 < lVar11) goto LAB_0074847c;
LAB_00748a08:
      FUN_00746b10(lVar9,lVar1,param_3);
      lVar12 = (lVar11 >> 3) * -0x5555555555555555;
    }
    else {
      uVar10 = (((long)uVar8 >> 3) * -0x5555555555555555 >> 1) * 0x18;
      lVar12 = param_1 + uVar10;
      if (uVar10 < 0x168) {
        FUN_00746b10(param_1,lVar12);
      }
      else {
        lVar3 = (((long)uVar10 >> 3) * -0x5555555555555555 >> 1) * 0x18;
        lVar11 = param_1 + lVar3;
        FUN_00748234(param_1,lVar11);
        FUN_00748234(lVar11,lVar12,param_3);
        FUN_00748020(param_1,lVar11,lVar12,(lVar3 >> 3) * -0x5555555555555555,
                     (lVar12 - lVar11 >> 3) * -0x5555555555555555,param_3);
      }
      local_30 = ((long)uVar10 >> 3) * -0x5555555555555555;
      lVar3 = lVar9 - lVar12 >> 3;
      if (lVar9 - lVar12 < 0x168) {
        FUN_00746b10(lVar12,lVar9,param_3);
      }
      else {
        lVar2 = (lVar3 * -0x5555555555555555 >> 1) * 0x18;
        lVar11 = lVar12 + lVar2;
        FUN_00748234(lVar12,lVar11,param_3);
        lVar5 = lVar9 - lVar11 >> 3;
        if (lVar9 - lVar11 < 0x168) {
          FUN_00746b10(lVar11,lVar9,param_3);
        }
        else {
          lVar4 = (lVar5 * -0x5555555555555555 >> 1) * 0x18;
          lVar6 = lVar11 + lVar4;
          FUN_00748234(lVar11,lVar6,param_3);
          FUN_00748234(lVar6,lVar9,param_3);
          FUN_00748020(lVar11,lVar6,lVar9,(lVar4 >> 3) * -0x5555555555555555,
                       (lVar9 - lVar6 >> 3) * -0x5555555555555555,param_3);
        }
        FUN_00748020(lVar12,lVar11,lVar9,(lVar2 >> 3) * -0x5555555555555555,
                     lVar5 * -0x5555555555555555,param_3);
      }
      lVar11 = lVar1 - lVar9;
      FUN_00748020(param_1,lVar12,lVar9,local_30,lVar3 * -0x5555555555555555,param_3);
      if (lVar11 < 0x168) goto LAB_00748a08;
LAB_0074847c:
      lVar12 = (lVar11 >> 3) * -0x5555555555555555;
      uVar10 = (lVar12 >> 1) * 0x18;
      lVar11 = lVar9 + uVar10;
      if (uVar10 < 0x168) {
        FUN_00746b10(lVar9,lVar11,param_3);
      }
      else {
        lVar2 = (((long)uVar10 >> 3) * -0x5555555555555555 >> 1) * 0x18;
        lVar3 = lVar9 + lVar2;
        FUN_00748234(lVar9,lVar3,param_3);
        FUN_00748234(lVar3,lVar11,param_3);
        FUN_00748020(lVar9,lVar3,lVar11,(lVar2 >> 3) * -0x5555555555555555,
                     (lVar11 - lVar3 >> 3) * -0x5555555555555555,param_3);
      }
      lVar3 = lVar1 - lVar11 >> 3;
      if (lVar1 - lVar11 < 0x168) {
        FUN_00746b10(lVar11,lVar1,param_3);
      }
      else {
        lVar5 = (lVar3 * -0x5555555555555555 >> 1) * 0x18;
        lVar2 = lVar11 + lVar5;
        FUN_00748234(lVar11,lVar2,param_3);
        FUN_00748234(lVar2,lVar1,param_3);
        FUN_00748020(lVar11,lVar2,lVar1,(lVar5 >> 3) * -0x5555555555555555,
                     (lVar1 - lVar2 >> 3) * -0x5555555555555555,param_3);
      }
      FUN_00748020(lVar9,lVar11,lVar1,((long)uVar10 >> 3) * -0x5555555555555555,
                   lVar3 * -0x5555555555555555,param_3);
    }
    FUN_00748020(param_1,lVar9,lVar1,((long)uVar8 >> 3) * -0x5555555555555555,lVar12,param_3);
  }
  lVar9 = param_2 - lVar1 >> 3;
  if (param_2 - lVar1 < 0x168) {
    FUN_00746b10(lVar1,param_2,param_3);
    goto LAB_00748618;
  }
  uVar8 = (lVar9 * -0x5555555555555555 >> 1) * 0x18;
  lVar11 = lVar1 + uVar8;
  if (uVar8 < 0x168) {
    lVar12 = param_2 - lVar11;
    FUN_00746b10(lVar1,lVar11,param_3);
    if (0x167 < lVar12) goto LAB_0074880c;
LAB_00748a58:
    FUN_00746b10(lVar11,param_2,param_3);
    lVar3 = (lVar12 >> 3) * -0x5555555555555555;
  }
  else {
    uVar10 = (((long)uVar8 >> 3) * -0x5555555555555555 >> 1) * 0x18;
    lVar3 = lVar1 + uVar10;
    if (uVar10 < 0x168) {
      FUN_00746b10(lVar1,lVar3,param_3);
    }
    else {
      lVar2 = (((long)uVar10 >> 3) * -0x5555555555555555 >> 1) * 0x18;
      lVar12 = lVar1 + lVar2;
      FUN_00748234(lVar1,lVar12,param_3);
      FUN_00748234(lVar12,lVar3,param_3);
      FUN_00748020(lVar1,lVar12,lVar3,(lVar2 >> 3) * -0x5555555555555555,
                   (lVar3 - lVar12 >> 3) * -0x5555555555555555,param_3);
    }
    lVar2 = lVar11 - lVar3 >> 3;
    if (lVar11 - lVar3 < 0x168) {
      FUN_00746b10(lVar3,lVar11,param_3);
    }
    else {
      lVar5 = (lVar2 * -0x5555555555555555 >> 1) * 0x18;
      lVar12 = lVar3 + lVar5;
      FUN_00748234(lVar3,lVar12,param_3);
      FUN_00748234(lVar12,lVar11,param_3);
      FUN_00748020(lVar3,lVar12,lVar11,(lVar5 >> 3) * -0x5555555555555555,
                   (lVar11 - lVar12 >> 3) * -0x5555555555555555,param_3);
    }
    lVar12 = param_2 - lVar11;
    FUN_00748020(lVar1,lVar3,lVar11,((long)uVar10 >> 3) * -0x5555555555555555,
                 lVar2 * -0x5555555555555555,param_3);
    if (lVar12 < 0x168) goto LAB_00748a58;
LAB_0074880c:
    lVar3 = (lVar12 >> 3) * -0x5555555555555555;
    uVar10 = (lVar3 >> 1) * 0x18;
    lVar12 = lVar11 + uVar10;
    if (uVar10 < 0x168) {
      FUN_00746b10(lVar11,lVar12,param_3);
    }
    else {
      lVar5 = (((long)uVar10 >> 3) * -0x5555555555555555 >> 1) * 0x18;
      lVar2 = lVar11 + lVar5;
      FUN_00748234(lVar11,lVar2,param_3);
      FUN_00748234(lVar2,lVar12,param_3);
      FUN_00748020(lVar11,lVar2,lVar12,(lVar5 >> 3) * -0x5555555555555555,
                   (lVar12 - lVar2 >> 3) * -0x5555555555555555,param_3);
    }
    local_30 = ((long)uVar10 >> 3) * -0x5555555555555555;
    lVar2 = param_2 - lVar12 >> 3;
    if (param_2 - lVar12 < 0x168) {
      FUN_00746b10(lVar12,param_2,param_3);
    }
    else {
      lVar6 = (lVar2 * -0x5555555555555555 >> 1) * 0x18;
      lVar5 = lVar12 + lVar6;
      FUN_00748234(lVar12,lVar5,param_3);
      FUN_00748234(lVar5,param_2,param_3);
      FUN_00748020(lVar12,lVar5,param_2,(lVar6 >> 3) * -0x5555555555555555,
                   (param_2 - lVar5 >> 3) * -0x5555555555555555,param_3);
    }
    FUN_00748020(lVar11,lVar12,param_2,local_30,lVar2 * -0x5555555555555555,param_3);
  }
  FUN_00748020(lVar1,lVar11,param_2,((long)uVar8 >> 3) * -0x5555555555555555,lVar3,param_3);
LAB_00748618:
  FUN_00748020(param_1,lVar1,param_2,((long)uVar7 >> 3) * -0x5555555555555555,
               lVar9 * -0x5555555555555555,param_3);
  return;
}

