// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_007be6f4
// address: 0x7be6f4
// body: available
// range: 0x7be6f4-0x7beb3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7bea24 to 0x7be330 FUN_007be330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007be6f4(long *param_1,long *param_2,long param_3,long param_4,undefined1 param_5)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  size_t sVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  
  lVar5 = (((long)param_2 - (long)param_1 >> 3) + 1) / 2;
  plVar1 = param_1 + lVar5;
  lVar8 = lVar5 * 8 >> 3;
  if (param_4 < lVar5) {
    FUN_007be6f4(param_1,plVar1);
    FUN_007be6f4(plVar1,param_2,param_3,param_4,param_5);
    lVar5 = (long)param_2 - (long)plVar1 >> 3;
  }
  else {
    plVar2 = param_1;
    while (plVar3 = plVar2, 0x37 < (long)plVar1 - (long)plVar3) {
      plVar9 = plVar3 + 1;
      do {
        lVar10 = *plVar9;
        if (*(uint *)(lVar10 + 0x28) < *(uint *)(*plVar3 + 0x28)) {
          sVar7 = (long)plVar9 - (long)plVar3;
          if ((long)sVar7 >> 3 == 0) {
            *plVar3 = lVar10;
          }
          else {
            memmove((void *)((long)plVar9 + (8 - sVar7)),plVar3,sVar7);
            *plVar3 = lVar10;
          }
        }
        else {
          lVar6 = plVar9[-1];
          plVar2 = plVar9;
          if (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28)) {
            do {
              plVar4 = plVar2 + -1;
              *plVar2 = lVar6;
              lVar6 = plVar2[-2];
              plVar2 = plVar4;
            } while (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28));
          }
          else {
            plVar4 = plVar9;
          }
          *plVar4 = lVar10;
        }
        plVar9 = plVar9 + 1;
        plVar2 = plVar3 + 7;
      } while (plVar3 + 7 != plVar9);
    }
    plVar2 = plVar3;
    if (plVar1 != plVar3) {
      while (plVar2 = plVar2 + 1, plVar1 != plVar2) {
        lVar10 = *plVar2;
        if (*(uint *)(lVar10 + 0x28) < *(uint *)(*plVar3 + 0x28)) {
          sVar7 = (long)plVar2 - (long)plVar3;
          if ((long)sVar7 >> 3 == 0) {
            *plVar3 = lVar10;
          }
          else {
            memmove((void *)((long)plVar2 + (8 - sVar7)),plVar3,sVar7);
            *plVar3 = lVar10;
          }
        }
        else {
          lVar6 = plVar2[-1];
          plVar9 = plVar2;
          if (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28)) {
            do {
              plVar4 = plVar9 + -1;
              *plVar9 = lVar6;
              lVar6 = plVar9[-2];
              plVar9 = plVar4;
            } while (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28));
          }
          else {
            plVar4 = plVar2;
          }
          *plVar4 = lVar10;
        }
      }
    }
    lVar10 = 7;
    if (7 < lVar8) {
      do {
        lVar6 = lVar10 * 2;
        FUN_007b8b3c(param_1,plVar1,param_3,lVar10);
        lVar10 = lVar10 * 4;
        FUN_007b8b3c(param_3,param_3 + lVar5 * 8,param_1,lVar6);
      } while (lVar10 < lVar8);
    }
    lVar5 = (long)param_2 - (long)plVar1 >> 3;
    plVar2 = plVar1;
    while (plVar3 = plVar2, 0x37 < (long)param_2 - (long)plVar3) {
      plVar9 = plVar3 + 1;
      do {
        lVar10 = *plVar9;
        if (*(uint *)(lVar10 + 0x28) < *(uint *)(*plVar3 + 0x28)) {
          sVar7 = (long)plVar9 - (long)plVar3;
          if ((long)sVar7 >> 3 == 0) {
            *plVar3 = lVar10;
          }
          else {
            memmove((void *)((long)plVar9 + (8 - sVar7)),plVar3,sVar7);
            *plVar3 = lVar10;
          }
        }
        else {
          lVar6 = plVar9[-1];
          plVar2 = plVar9;
          if (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28)) {
            do {
              plVar4 = plVar2 + -1;
              *plVar2 = lVar6;
              lVar6 = plVar2[-2];
              plVar2 = plVar4;
            } while (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28));
          }
          else {
            plVar4 = plVar9;
          }
          *plVar4 = lVar10;
        }
        plVar9 = plVar9 + 1;
        plVar2 = plVar3 + 7;
      } while (plVar3 + 7 != plVar9);
    }
    plVar2 = plVar3;
    if (param_2 != plVar3) {
      while (plVar2 = plVar2 + 1, param_2 != plVar2) {
        lVar10 = *plVar2;
        if (*(uint *)(lVar10 + 0x28) < *(uint *)(*plVar3 + 0x28)) {
          sVar7 = (long)plVar2 - (long)plVar3;
          if ((long)sVar7 >> 3 == 0) {
            *plVar3 = lVar10;
          }
          else {
            memmove((void *)((long)plVar2 + (8 - sVar7)),plVar3,sVar7);
            *plVar3 = lVar10;
          }
        }
        else {
          lVar6 = plVar2[-1];
          plVar9 = plVar2;
          if (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28)) {
            do {
              plVar4 = plVar9 + -1;
              *plVar9 = lVar6;
              lVar6 = plVar9[-2];
              plVar9 = plVar4;
            } while (*(uint *)(lVar10 + 0x28) < *(uint *)(lVar6 + 0x28));
          }
          else {
            plVar4 = plVar2;
          }
          *plVar4 = lVar10;
        }
      }
    }
    lVar10 = 7;
    if (7 < lVar5) {
      do {
        lVar6 = lVar10 * 2;
        FUN_007b8b3c(plVar1,param_2,param_3,lVar10);
        lVar10 = lVar10 * 4;
        FUN_007b8b3c(param_3,param_3 + ((long)param_2 - (long)plVar1),plVar1,lVar6);
      } while (lVar10 < lVar5);
    }
  }
  FUN_007be330(param_1,plVar1,param_2,lVar8,lVar5,param_3,param_4,param_5);
  return;
}

