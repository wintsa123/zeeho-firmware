// 功能：功能未能确认；函数体调用了 FUN_00732434、FUN_00732ba0。
// rea decompile_all
// name: FUN_00732ba0
// address: 0x732ba0
// body: available
// range: 0x732ba0-0x73332b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x732e50 to 0x732944 FUN_00732944 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x7331c4 to 0x732434 FUN_00732434 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00732ba0(long param_1,long param_2,undefined4 param_3)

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
  
  if (param_2 - param_1 < 0x78) {
    FUN_00732434();
    return;
  }
  uVar10 = (param_2 - param_1 >> 4) * 8;
  lVar1 = param_1 + uVar10;
  if (uVar10 < 0x78) {
    FUN_00732434(param_1,lVar1);
  }
  else {
    uVar3 = ((long)uVar10 >> 4) * 8;
    lVar2 = param_1 + uVar3;
    if (uVar3 < 0x78) {
      lVar12 = lVar1 - lVar2;
      FUN_00732434(param_1,lVar2);
      if (0x77 < lVar12) goto LAB_00732cec;
LAB_0073320c:
      FUN_00732434(lVar2,lVar1);
    }
    else {
      uVar4 = ((long)uVar3 >> 4) * 8;
      lVar13 = param_1 + uVar4;
      if (uVar4 < 0x78) {
        FUN_00732434(param_1,lVar13);
      }
      else {
        lVar11 = ((long)uVar4 >> 4) * 8;
        lVar12 = param_1 + lVar11;
        FUN_00732ba0(param_1,lVar12);
        FUN_00732ba0(lVar12,lVar13,param_3);
        FUN_00732944(param_1,lVar12,lVar13,lVar11 >> 3,lVar13 - lVar12 >> 3,param_3);
      }
      lVar11 = lVar2 - lVar13;
      if (lVar11 < 0x78) {
        FUN_00732434(lVar13,lVar2);
      }
      else {
        lVar5 = (lVar11 >> 4) * 8;
        lVar12 = lVar13 + lVar5;
        FUN_00732ba0(lVar13,lVar12,param_3);
        FUN_00732ba0(lVar12,lVar2,param_3);
        FUN_00732944(lVar13,lVar12,lVar2,lVar5 >> 3,lVar2 - lVar12 >> 3,param_3);
      }
      lVar12 = lVar1 - lVar2;
      FUN_00732944(param_1,lVar13,lVar2,(long)uVar4 >> 3,lVar11 >> 3,param_3);
      if (lVar12 < 0x78) goto LAB_0073320c;
LAB_00732cec:
      uVar4 = (lVar12 >> 4) * 8;
      lVar13 = lVar2 + uVar4;
      if (uVar4 < 0x78) {
        FUN_00732434(lVar2,lVar13);
      }
      else {
        lVar5 = ((long)uVar4 >> 4) * 8;
        lVar11 = lVar2 + lVar5;
        FUN_00732ba0(lVar2,lVar11,param_3);
        FUN_00732ba0(lVar11,lVar13,param_3);
        FUN_00732944(lVar2,lVar11,lVar13,lVar5 >> 3,lVar13 - lVar11 >> 3,param_3);
      }
      lVar11 = lVar1 - lVar13;
      if (lVar11 < 0x78) {
        FUN_00732434(lVar13,lVar1);
      }
      else {
        lVar6 = (lVar11 >> 4) * 8;
        lVar5 = lVar13 + lVar6;
        FUN_00732ba0(lVar13,lVar5,param_3);
        FUN_00732ba0(lVar5,lVar1,param_3);
        FUN_00732944(lVar13,lVar5,lVar1,lVar6 >> 3,lVar1 - lVar5 >> 3,param_3);
      }
      FUN_00732944(lVar2,lVar13,lVar1,(long)uVar4 >> 3,lVar11 >> 3,param_3);
    }
    FUN_00732944(param_1,lVar2,lVar1,(long)uVar3 >> 3,lVar12 >> 3,param_3);
  }
  lVar2 = param_2 - lVar1;
  if (lVar2 < 0x78) {
    FUN_00732434(lVar1,param_2);
    goto LAB_00732e20;
  }
  uVar3 = (lVar2 >> 4) * 8;
  lVar12 = lVar1 + uVar3;
  if (uVar3 < 0x78) {
    lVar13 = param_2 - lVar12;
    FUN_00732434(lVar1,lVar12);
    if (0x77 < lVar13) goto LAB_00732f80;
LAB_00733240:
    FUN_00732434(lVar12,param_2);
  }
  else {
    uVar4 = ((long)uVar3 >> 4) * 8;
    lVar11 = lVar1 + uVar4;
    if (uVar4 < 0x78) {
      FUN_00732434(lVar1,lVar11);
    }
    else {
      lVar5 = ((long)uVar4 >> 4) * 8;
      lVar13 = lVar1 + lVar5;
      FUN_00732ba0(lVar1,lVar13,param_3);
      FUN_00732ba0(lVar13,lVar11,param_3);
      FUN_00732944(lVar1,lVar13,lVar11,lVar5 >> 3,lVar11 - lVar13 >> 3,param_3);
    }
    lVar5 = lVar12 - lVar11;
    if (lVar5 < 0x78) {
      FUN_00732434(lVar11,lVar12);
    }
    else {
      lVar6 = (lVar5 >> 4) * 8;
      lVar13 = lVar11 + lVar6;
      FUN_00732ba0(lVar11,lVar13,param_3);
      FUN_00732ba0(lVar13,lVar12,param_3);
      FUN_00732944(lVar11,lVar13,lVar12,lVar6 >> 3,lVar12 - lVar13 >> 3,param_3);
    }
    lVar13 = param_2 - lVar12;
    FUN_00732944(lVar1,lVar11,lVar12,(long)uVar4 >> 3,lVar5 >> 3,param_3);
    if (lVar13 < 0x78) goto LAB_00733240;
LAB_00732f80:
    uVar4 = (lVar13 >> 4) * 8;
    lVar11 = lVar12 + uVar4;
    if (uVar4 < 0x78) {
      FUN_00732434(lVar12,lVar11);
    }
    else {
      uVar9 = ((long)uVar4 >> 4) * 8;
      lVar5 = lVar12 + uVar9;
      if (uVar9 < 0x78) {
        FUN_00732434(lVar12,lVar5);
      }
      else {
        lVar7 = ((long)uVar9 >> 4) * 8;
        lVar6 = lVar12 + lVar7;
        FUN_00732ba0(lVar12,lVar6,param_3);
        FUN_00732ba0(lVar6,lVar5,param_3);
        FUN_00732944(lVar12,lVar6,lVar5,lVar7 >> 3,lVar5 - lVar6 >> 3,param_3);
      }
      lVar6 = lVar11 - lVar5;
      if (lVar6 < 0x78) {
        FUN_00732434(lVar5,lVar11);
      }
      else {
        lVar8 = (lVar6 >> 4) * 8;
        lVar7 = lVar5 + lVar8;
        FUN_00732ba0(lVar5,lVar7,param_3);
        FUN_00732ba0(lVar7,lVar11,param_3);
        FUN_00732944(lVar5,lVar7,lVar11,lVar8 >> 3,lVar11 - lVar7 >> 3,param_3);
      }
      FUN_00732944(lVar12,lVar5,lVar11,(long)uVar9 >> 3,lVar6 >> 3,param_3);
    }
    lVar5 = param_2 - lVar11;
    if (lVar5 < 0x78) {
      FUN_00732434(lVar11,param_2);
    }
    else {
      uVar9 = (lVar5 >> 4) * 8;
      lVar6 = lVar11 + uVar9;
      if (uVar9 < 0x78) {
        FUN_00732434(lVar11,lVar6);
      }
      else {
        lVar8 = ((long)uVar9 >> 4) * 8;
        lVar7 = lVar11 + lVar8;
        FUN_00732ba0(lVar11,lVar7,param_3);
        FUN_00732ba0(lVar7,lVar6,param_3);
        FUN_00732944(lVar11,lVar7,lVar6,lVar8 >> 3,lVar6 - lVar7 >> 3,param_3);
      }
      FUN_00732ba0(lVar6,param_2,param_3);
      FUN_00732944(lVar11,lVar6,param_2,(long)uVar9 >> 3,param_2 - lVar6 >> 3,param_3);
    }
    FUN_00732944(lVar12,lVar11,param_2,(long)uVar4 >> 3,lVar5 >> 3,param_3);
  }
  FUN_00732944(lVar1,lVar12,param_2,(long)uVar3 >> 3,lVar13 >> 3,param_3);
LAB_00732e20:
  FUN_00732944(param_1,lVar1,param_2,(long)uVar10 >> 3,lVar2 >> 3,param_3);
  return;
}

