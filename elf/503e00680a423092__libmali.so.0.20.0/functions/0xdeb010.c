// 功能：功能未能确认；函数体调用了 FUN_00deaed8、FUN_00de7158。
// rea decompile_all
// name: FUN_00deb010
// address: 0xdeb010
// body: available
// range: 0xdeb010-0xdeb187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00deb010(long param_1,undefined8 param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 ******local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_10 = 1;
  local_18 = &local_18;
  local_8 = param_2;
  lVar2 = FUN_00deaed8(param_1,&local_18);
  local_8 = *param_3;
  lVar1 = param_1 + 8;
  local_10 = 1;
  local_18 = &local_18;
  lVar3 = FUN_00deaed8(param_1,&local_18);
  if (lVar2 == lVar1) {
    plVar5 = (long *)0x0;
    if (lVar3 == lVar2) {
      return (long *)0x0;
    }
LAB_00deb084:
    if ((*(ulong *)(lVar3 + 0x28) & 1) == 0) {
      plVar6 = *(long **)(lVar3 + 0x20);
      plVar4 = plVar6;
      if ((plVar6[1] & 1U) == 0) {
        plVar7 = (long *)*plVar6;
        if ((plVar7[1] & 1U) == 0) {
          plVar4 = (long *)*plVar7;
          if ((plVar4[1] & 1U) == 0) {
            plVar4 = (long *)FUN_00de7158();
            *plVar7 = (long)plVar4;
          }
          *plVar6 = (long)plVar4;
          *(long **)(lVar3 + 0x20) = plVar4;
        }
        else {
          *(long **)(lVar3 + 0x20) = plVar7;
          plVar4 = plVar7;
        }
      }
    }
    else {
      plVar4 = (long *)(lVar3 + 0x20);
    }
  }
  else {
    if ((*(ulong *)(lVar2 + 0x28) & 1) != 0) {
      plVar5 = (long *)(lVar2 + 0x20);
LAB_00deb07c:
      if (lVar3 == lVar1) {
        plVar4 = (long *)0x0;
        goto LAB_00deb098;
      }
      goto LAB_00deb084;
    }
    plVar4 = *(long **)(lVar2 + 0x20);
    plVar5 = plVar4;
    if ((plVar4[1] & 1U) != 0) goto LAB_00deb07c;
    plVar6 = (long *)*plVar4;
    if ((plVar6[1] & 1U) == 0) {
      plVar5 = (long *)*plVar6;
      if ((plVar5[1] & 1U) == 0) {
        plVar5 = (long *)FUN_00de7158();
        *plVar6 = (long)plVar5;
      }
      *plVar4 = (long)plVar5;
    }
    else {
      plVar5 = plVar6;
    }
    *(long **)(lVar2 + 0x20) = plVar5;
    if (lVar3 != lVar1) goto LAB_00deb084;
    plVar4 = (long *)0x0;
  }
  if (plVar5 == plVar4) {
    return plVar5;
  }
LAB_00deb098:
  *(ulong *)(*plVar5 + 8) = (ulong)plVar4 | *(ulong *)(*plVar5 + 8) & 1;
  *plVar5 = *plVar4;
  *plVar4 = (long)plVar5;
  plVar4[1] = plVar4[1] & 0xfffffffffffffffe;
  return plVar5;
}

