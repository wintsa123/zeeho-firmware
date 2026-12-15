// 功能：功能未能确认；函数体调用了 FUN_00b87138、FUN_00b874d4。
// rea decompile_all
// name: FUN_00b874d4
// address: 0xb874d4
// body: available
// range: 0xb874d4-0xb87e07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xb87c3c to 0xb87138 FUN_00b87138 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b874d4(long param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long local_28;
  long local_20;
  
  if (param_2 - param_1 < 0x2d0) {
    FUN_00b87138();
    return;
  }
  uVar7 = ((param_2 - param_1 >> 4) * -0x5555555555555555 >> 1) * 0x30;
  lVar1 = param_1 + uVar7;
  if (uVar7 < 0x2d0) {
    FUN_00b87138(param_1,lVar1);
  }
  else {
    uVar9 = (((long)uVar7 >> 4) * -0x5555555555555555 >> 1) * 0x30;
    lVar8 = param_1 + uVar9;
    if (uVar9 < 0x2d0) {
      lVar11 = lVar1 - lVar8;
      FUN_00b87138(param_1,lVar8);
      if (0x2cf < lVar11) goto LAB_00b876a4;
LAB_00b87c90:
      FUN_00b87138(lVar8,lVar1);
      lVar12 = (lVar11 >> 4) * -0x5555555555555555;
    }
    else {
      uVar10 = (((long)uVar9 >> 4) * -0x5555555555555555 >> 1) * 0x30;
      lVar12 = param_1 + uVar10;
      if (uVar10 < 0x2d0) {
        FUN_00b87138(param_1,lVar12);
      }
      else {
        lVar3 = (((long)uVar10 >> 4) * -0x5555555555555555 >> 1) * 0x30;
        lVar11 = param_1 + lVar3;
        FUN_00b874d4(param_1,lVar11);
        FUN_00b874d4(lVar11,lVar12,param_3);
        FUN_00b86c48(param_1,lVar11,lVar12,(lVar3 >> 4) * -0x5555555555555555,
                     (lVar12 - lVar11 >> 4) * -0x5555555555555555,param_3);
      }
      lVar3 = lVar8 - lVar12 >> 4;
      if (lVar8 - lVar12 < 0x2d0) {
        FUN_00b87138(lVar12,lVar8);
      }
      else {
        lVar4 = (lVar3 * -0x5555555555555555 >> 1) * 0x30;
        lVar11 = lVar12 + lVar4;
        FUN_00b874d4(lVar12,lVar11,param_3);
        FUN_00b874d4(lVar11,lVar8,param_3);
        FUN_00b86c48(lVar12,lVar11,lVar8,(lVar4 >> 4) * -0x5555555555555555,
                     (lVar8 - lVar11 >> 4) * -0x5555555555555555,param_3);
      }
      lVar11 = lVar1 - lVar8;
      FUN_00b86c48(param_1,lVar12,lVar8,((long)uVar10 >> 4) * -0x5555555555555555,
                   lVar3 * -0x5555555555555555,param_3);
      if (lVar11 < 0x2d0) goto LAB_00b87c90;
LAB_00b876a4:
      lVar12 = (lVar11 >> 4) * -0x5555555555555555;
      uVar10 = (lVar12 >> 1) * 0x30;
      lVar11 = lVar8 + uVar10;
      if (uVar10 < 0x2d0) {
        FUN_00b87138(lVar8,lVar11);
      }
      else {
        lVar4 = (((long)uVar10 >> 4) * -0x5555555555555555 >> 1) * 0x30;
        lVar3 = lVar8 + lVar4;
        FUN_00b874d4(lVar8,lVar3,param_3);
        FUN_00b874d4(lVar3,lVar11,param_3);
        FUN_00b86c48(lVar8,lVar3,lVar11,(lVar4 >> 4) * -0x5555555555555555,
                     (lVar11 - lVar3 >> 4) * -0x5555555555555555,param_3);
      }
      lVar3 = lVar1 - lVar11 >> 4;
      if (lVar1 - lVar11 < 0x2d0) {
        FUN_00b87138(lVar11,lVar1);
      }
      else {
        lVar5 = (lVar3 * -0x5555555555555555 >> 1) * 0x30;
        lVar4 = lVar11 + lVar5;
        FUN_00b874d4(lVar11,lVar4,param_3);
        FUN_00b874d4(lVar4,lVar1,param_3);
        FUN_00b86c48(lVar11,lVar4,lVar1,(lVar5 >> 4) * -0x5555555555555555,
                     (lVar1 - lVar4 >> 4) * -0x5555555555555555,param_3);
      }
      FUN_00b86c48(lVar8,lVar11,lVar1,((long)uVar10 >> 4) * -0x5555555555555555,
                   lVar3 * -0x5555555555555555,param_3);
    }
    FUN_00b86c48(param_1,lVar8,lVar1,((long)uVar9 >> 4) * -0x5555555555555555,lVar12,param_3);
  }
  lVar8 = param_2 - lVar1 >> 4;
  if (param_2 - lVar1 < 0x2d0) {
    FUN_00b87138(lVar1,param_2);
    goto LAB_00b8783c;
  }
  uVar9 = (lVar8 * -0x5555555555555555 >> 1) * 0x30;
  lVar11 = lVar1 + uVar9;
  if (uVar9 < 0x2d0) {
    lVar12 = param_2 - lVar11;
    FUN_00b87138(lVar1,lVar11);
    if (0x2cf < lVar12) goto LAB_00b87a30;
LAB_00b87cd8:
    FUN_00b87138(lVar11,param_2);
    lVar3 = (lVar12 >> 4) * -0x5555555555555555;
  }
  else {
    uVar10 = (((long)uVar9 >> 4) * -0x5555555555555555 >> 1) * 0x30;
    lVar3 = lVar1 + uVar10;
    if (uVar10 < 0x2d0) {
      FUN_00b87138(lVar1,lVar3);
    }
    else {
      lVar4 = (((long)uVar10 >> 4) * -0x5555555555555555 >> 1) * 0x30;
      lVar12 = lVar1 + lVar4;
      FUN_00b874d4(lVar1,lVar12,param_3);
      FUN_00b874d4(lVar12,lVar3,param_3);
      FUN_00b86c48(lVar1,lVar12,lVar3,(lVar4 >> 4) * -0x5555555555555555,
                   (lVar3 - lVar12 >> 4) * -0x5555555555555555,param_3);
    }
    lVar4 = lVar11 - lVar3 >> 4;
    if (lVar11 - lVar3 < 0x2d0) {
      FUN_00b87138(lVar3,lVar11);
    }
    else {
      lVar5 = (lVar4 * -0x5555555555555555 >> 1) * 0x30;
      lVar12 = lVar3 + lVar5;
      FUN_00b874d4(lVar3,lVar12,param_3);
      FUN_00b874d4(lVar12,lVar11,param_3);
      FUN_00b86c48(lVar3,lVar12,lVar11,(lVar5 >> 4) * -0x5555555555555555,
                   (lVar11 - lVar12 >> 4) * -0x5555555555555555,param_3);
    }
    lVar12 = param_2 - lVar11;
    FUN_00b86c48(lVar1,lVar3,lVar11,((long)uVar10 >> 4) * -0x5555555555555555,
                 lVar4 * -0x5555555555555555,param_3);
    if (lVar12 < 0x2d0) goto LAB_00b87cd8;
LAB_00b87a30:
    lVar3 = (lVar12 >> 4) * -0x5555555555555555;
    uVar10 = (lVar3 >> 1) * 0x30;
    lVar12 = lVar11 + uVar10;
    if (uVar10 < 0x2d0) {
      FUN_00b87138(lVar11,lVar12);
    }
    else {
      uVar2 = (((long)uVar10 >> 4) * -0x5555555555555555 >> 1) * 0x30;
      lVar4 = lVar11 + uVar2;
      if (uVar2 < 0x2d0) {
        FUN_00b87138(lVar11,lVar4);
      }
      else {
        lVar6 = (((long)uVar2 >> 4) * -0x5555555555555555 >> 1) * 0x30;
        lVar5 = lVar11 + lVar6;
        FUN_00b874d4(lVar11,lVar5,param_3);
        FUN_00b874d4(lVar5,lVar4,param_3);
        FUN_00b86c48(lVar11,lVar5,lVar4,(lVar6 >> 4) * -0x5555555555555555,
                     (lVar4 - lVar5 >> 4) * -0x5555555555555555,param_3);
      }
      local_20 = ((long)uVar2 >> 4) * -0x5555555555555555;
      FUN_00b874d4(lVar4,lVar12,param_3);
      FUN_00b86c48(lVar11,lVar4,lVar12,local_20,(lVar12 - lVar4 >> 4) * -0x5555555555555555,param_3)
      ;
    }
    local_28 = ((long)uVar10 >> 4) * -0x5555555555555555;
    lVar4 = param_2 - lVar12 >> 4;
    if (param_2 - lVar12 < 0x2d0) {
      FUN_00b87138(lVar12,param_2);
    }
    else {
      lVar6 = (lVar4 * -0x5555555555555555 >> 1) * 0x30;
      lVar5 = lVar12 + lVar6;
      FUN_00b874d4(lVar12,lVar5,param_3);
      FUN_00b874d4(lVar5,param_2,param_3);
      FUN_00b86c48(lVar12,lVar5,param_2,(lVar6 >> 4) * -0x5555555555555555,
                   (param_2 - lVar5 >> 4) * -0x5555555555555555,param_3);
    }
    FUN_00b86c48(lVar11,lVar12,param_2,local_28,lVar4 * -0x5555555555555555,param_3);
  }
  FUN_00b86c48(lVar1,lVar11,param_2,((long)uVar9 >> 4) * -0x5555555555555555,lVar3,param_3);
LAB_00b8783c:
  FUN_00b86c48(param_1,lVar1,param_2,((long)uVar7 >> 4) * -0x5555555555555555,
               lVar8 * -0x5555555555555555,param_3);
  return;
}

