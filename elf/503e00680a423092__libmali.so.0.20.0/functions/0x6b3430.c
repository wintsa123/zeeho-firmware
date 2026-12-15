// 功能：构造 vector 对象。
// rea decompile_all
// name: std::vector<bool,std::allocator<bool>>::vector
// address: 0x6b3430
// body: available
// range: 0x6b3430-0x6b35cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* std::vector<bool, std::allocator<bool> >::vector(unsigned long, bool const&, std::allocator<bool>
   const&) */

void std::vector<bool,std::allocator<bool>>::vector(ulong param_1,bool *param_2,allocator *param_3)

{
  long *plVar1;
  bool *pbVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  
  uVar6 = (ulong)(param_2 + 0x3f) >> 6;
  *(undefined8 *)param_1 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  plVar3 = operator_new(uVar6 * 8);
  *(undefined4 *)(param_1 + 8) = 0;
  pbVar2 = param_2 + 0x3f;
  if (-1 < (long)param_2) {
    pbVar2 = param_2;
  }
  plVar1 = plVar3 + uVar6;
  *(long **)param_1 = plVar3;
  lVar5 = (long)param_2 % 0x40;
  *(long **)(param_1 + 0x20) = plVar1;
  plVar9 = plVar3 + ((long)pbVar2 >> 6);
  if (lVar5 < 0) {
    lVar5 = lVar5 + 0x40;
    plVar9 = plVar9 + -1;
  }
  *(long **)(param_1 + 0x10) = plVar9;
  *(int *)(param_1 + 0x18) = (int)lVar5;
  if (plVar1 == plVar3) {
    return;
  }
  plVar9 = plVar3 + 1;
  uVar4 = (ulong)plVar3 >> 3 & 1;
  lVar5 = (long)(int)-(uint)(byte)*param_3;
  uVar7 = (ulong)((long)plVar1 - (long)plVar9) >> 3;
  uVar6 = uVar7 + 1;
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  if (uVar6 < 7) {
    uVar4 = uVar6;
LAB_006b34f4:
    *plVar3 = lVar5;
    if (uVar4 != 1) {
      plVar3[1] = lVar5;
      plVar9 = plVar3 + 2;
      if (uVar4 != 2) {
        plVar3[2] = lVar5;
        plVar9 = plVar3 + 3;
        if (uVar4 != 3) {
          plVar3[3] = lVar5;
          plVar9 = plVar3 + 4;
          if (uVar4 != 4) {
            plVar3[4] = lVar5;
            plVar9 = plVar3 + 5;
            if (uVar4 == 6) {
              plVar3[5] = lVar5;
              plVar9 = plVar3 + 6;
            }
          }
        }
      }
    }
    if (uVar6 == uVar4) {
      return;
    }
    if (uVar7 == uVar4) goto LAB_006b3594;
  }
  else {
    if (uVar4 != 0) goto LAB_006b34f4;
    plVar9 = plVar3;
    if (uVar7 == 0) goto LAB_006b3594;
  }
  uVar8 = ((uVar6 - uVar4) - 2 >> 1) + 1;
  uVar7 = 0;
  plVar3 = plVar3 + uVar4;
  do {
    plVar3[1] = lVar5;
    *plVar3 = lVar5;
    uVar7 = uVar7 + 1;
    plVar3 = plVar3 + 2;
  } while (uVar7 < uVar8);
  plVar9 = plVar9 + uVar8 * 2;
  if (uVar6 - uVar4 == uVar8 * 2) {
    return;
  }
LAB_006b3594:
  *plVar9 = lVar5;
  return;
}

