// 功能：功能未能确认；函数体调用了 FUN_0050c3c0、FUN_004d0c00。
// rea decompile_all
// name: FUN_004d3e00
// address: 0x4d3e00
// body: available
// range: 0x4d3e00-0x4d3f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004d3e00(long param_1,long param_2)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  
  lVar7 = *(long *)(*(long *)(param_2 + 0x50) + 0x30);
  if (param_1 == param_2) {
    return;
  }
  FUN_0050c3c0(*(undefined8 *)(lVar7 + 0xc0),param_1,param_2,0);
  FUN_004d0c00(param_1);
  FUN_004d0c00(param_2);
  lVar3 = *(long *)(param_2 + 0x28);
  if (lVar3 == 0) {
    lVar3 = *(long *)(param_2 + 0x38);
    lVar2 = 0;
    uVar6 = 0xffffffffffffffff;
    if (lVar3 != 0) goto LAB_004d3e8c;
  }
  else {
    lVar2 = 0;
    uVar6 = 0xffffffffffffffff;
    do {
      lVar5 = *(long *)(lVar3 + 0x10);
      if ((((*(int *)(lVar5 + 0x48) != 0x48) && (*(int *)(lVar5 + 0x48) != 0x13f)) &&
          (*(long *)(lVar5 + 0x50) == *(long *)(param_2 + 0x50))) &&
         (*(ulong *)(lVar5 + 0x78) < uVar6)) {
        lVar2 = lVar5;
        uVar6 = *(ulong *)(lVar5 + 0x78);
      }
      lVar3 = *(long *)(lVar3 + 0x20);
    } while (lVar3 != 0);
    lVar3 = *(long *)(param_2 + 0x38);
    if (lVar3 != 0) {
LAB_004d3e8c:
      do {
        while ((lVar5 = *(long *)(lVar3 + 0x10),
               *(long *)(lVar5 + 0x50) == *(long *)(param_2 + 0x50) &&
               (*(ulong *)(lVar5 + 0x78) < uVar6))) {
          lVar3 = *(long *)(lVar3 + 0x20);
          lVar2 = lVar5;
          uVar6 = *(ulong *)(lVar5 + 0x78);
          if (lVar3 == 0) goto LAB_004d3ec8;
        }
        lVar3 = *(long *)(lVar3 + 0x20);
      } while (lVar3 != 0);
    }
LAB_004d3ec8:
    if ((lVar2 != 0) && (*(ulong *)(lVar2 + 0x78) < *(ulong *)(param_2 + 0x78))) {
      FUN_004c8740(lVar2,param_2);
      cVar1 = FUN_004aebe0(*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x278),0x10);
      goto joined_r0x004d3ef0;
    }
  }
  cVar1 = FUN_004aebe0(*(undefined8 *)(*(long *)(lVar7 + 0x38) + 0x278),0x10);
joined_r0x004d3ef0:
  if (cVar1 != '\0') {
    for (lVar7 = *(long *)(**(long **)(lVar7 + 0xb8) + 0x38); lVar7 != 0;
        lVar7 = *(long *)(lVar7 + 0x18)) {
      for (plVar4 = *(long **)(lVar7 + 0x60); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
        while (plVar4[1] != param_1) {
          plVar4 = (long *)*plVar4;
          if (plVar4 == (long *)0x0) goto LAB_004d3f30;
        }
        plVar4[1] = param_2;
      }
LAB_004d3f30:
    }
  }
  return;
}

