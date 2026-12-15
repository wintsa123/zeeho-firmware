// 功能：功能未能确认；函数体调用了 FUN_004b7e40。
// rea decompile_all
// name: FUN_004bb760
// address: 0x4bb760
// body: available
// range: 0x4bb760-0x4bb98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4bb890 to 0x4b7e40 FUN_004b7e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004bb760(uint *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = *param_1;
  uVar7 = uVar3 & 0x7fffffff;
  if (uVar7 < 0x7f800001) {
    uVar6 = param_1[1];
    uVar4 = param_1[2];
    uVar1 = uVar6 & 0x7fffffff;
    if (uVar1 < 0x7f800001) {
      if ((uVar4 & 0x7fffffff) < 0x7f800001) {
        uVar5 = param_1[3];
        if ((uVar5 & 0x7fffffff) < 0x7f800001) {
          if (uVar7 == 0x7f800000) {
            *(uint *)param_2 = uVar3 & 0x80000000 | 0x3f800000;
          }
          else {
            if ((uVar1 != 0x7f800000 && (uVar4 & 0x7fffffff) != 0x7f800000) &&
               ((uVar5 & 0x7fffffff) != 0x7f800000)) {
              FUN_004b7e40();
              return;
            }
            *(uint *)param_2 = uVar3 & 0x80000000;
          }
          uVar7 = param_1[1] & 0x80000000;
          uVar3 = uVar7 | 0x3f800000;
          if ((param_1[1] & 0x7fffffff) != 0x7f800000) {
            uVar3 = uVar7;
          }
          *(uint *)((long)param_2 + 4) = uVar3;
          uVar7 = param_1[2] & 0x80000000;
          uVar3 = uVar7 | 0x3f800000;
          if ((param_1[2] & 0x7fffffff) != 0x7f800000) {
            uVar3 = uVar7;
          }
          *(uint *)(param_2 + 1) = uVar3;
          uVar7 = param_1[3] & 0x80000000;
          if ((param_1[3] & 0x7fffffff) == 0x7f800000) {
            *(uint *)((long)param_2 + 0xc) = uVar7 | 0x3f800000;
            return;
          }
          *(uint *)((long)param_2 + 0xc) = uVar7;
          return;
        }
        goto LAB_004bb7f0;
      }
      uVar2 = param_1[3];
      uVar3 = uVar2 & 0x7fffffff;
      uVar7 = uVar1;
    }
    else {
      uVar2 = param_1[3];
      uVar3 = uVar2 & 0x7fffffff;
      uVar7 = uVar1;
      if ((uVar4 & 0x7fffffff) < 0x7f800001) goto LAB_004bb830;
    }
LAB_004bb7a4:
    uVar5 = uVar4;
    if ((0x7f800000 < uVar3) &&
       (uVar5 = uVar2,
       (((int)(uVar2 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar2 | 0x400000)) <
       (((int)(uVar4 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar4 | 0x400000)))) {
      uVar5 = uVar4;
    }
    if (uVar7 < 0x7f800001) {
      if (0x7f800000 < (uVar5 & 0x7fffffff)) {
LAB_004bb7f0:
        param_2[1] = CONCAT44(uVar5,uVar5) | 0x40000000400000;
        *param_2 = CONCAT44(uVar5,uVar5) | 0x40000000400000;
        return;
      }
      goto LAB_004bb840;
    }
    uVar2 = uVar5;
  }
  else {
    uVar4 = param_1[1];
    uVar6 = uVar3;
    if ((0x7f800000 < (uVar4 & 0x7fffffff)) &&
       ((((int)(uVar3 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar3 | 0x400000)) <=
        (((int)(uVar4 | 0x400000) >> 0x1f | 0x80000000U) ^ (uVar4 | 0x400000)))) {
      uVar6 = uVar4;
      uVar7 = uVar4 & 0x7fffffff;
    }
    uVar4 = param_1[2];
    uVar2 = param_1[3];
    uVar3 = uVar2 & 0x7fffffff;
    if (0x7f800000 < (uVar4 & 0x7fffffff)) goto LAB_004bb7a4;
LAB_004bb830:
    uVar5 = uVar6 | 0x400000;
    if (uVar3 < 0x7f800001) goto LAB_004bb840;
  }
  uVar6 = uVar6 | 0x400000;
  uVar5 = uVar2 | 0x400000;
  if ((((int)uVar5 >> 0x1f | 0x80000000U) ^ uVar5) < (((int)uVar6 >> 0x1f | 0x80000000U) ^ uVar6)) {
    uVar5 = uVar6;
  }
LAB_004bb840:
  param_2[1] = CONCAT44(uVar5,uVar5);
  *param_2 = CONCAT44(uVar5,uVar5);
  return;
}

