// 功能：功能未能确认；通过 *plVar5 + 0xa8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f32584
// address: 0xf32584
// body: available
// range: 0xf32584-0xf32777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00f32584(long *param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  int *local_20;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  uVar4 = FUN_00f4ff44(*param_1 + 0x28);
  lVar8 = *param_1;
  if (*(char *)(lVar8 + 0x2c5) == '\0') {
    plVar5 = *(long **)(lVar8 + 0xc0);
    if ((*(uint *)(plVar5 + 0xe) == 0) ||
       (*(long *)(plVar5[0xd] + (ulong)*(uint *)(plVar5 + 0xe) * 0x20 + -0x20) == 0)) {
      (**(code **)(*plVar5 + 0xa8))(plVar5,0);
      FUN_00f50040(lVar8);
      uVar6 = FUN_00f4ff4c();
      local_18[0] = "expected section directive before assembly directive";
      local_7 = 1;
      local_8 = 3;
      cVar2 = FUN_00f5035c(lVar8,uVar6,local_18,0,0);
      if (cVar2 != '\0') {
        return 1;
      }
      lVar8 = *param_1;
    }
  }
  local_18[0] = (char *)0x0;
  cVar2 = FUN_00f32208(lVar8,&local_20,local_18);
  if (cVar2 != '\0') {
    return 1;
  }
  if (*local_20 != 1) {
    FUN_00f95854(*(undefined8 *)(*param_1 + 0xc0),local_20,*(undefined4 *)param_1[1],uVar4);
    return 0;
  }
  uVar7 = *(ulong *)(local_20 + 4);
  uVar1 = *(int *)param_1[1] * 8;
  if (((uVar1 < 0x40) &&
      (0xffffffffffffffffU >> ((ulong)(*(int *)param_1[1] * -8 + 0x40) & 0x3f) < uVar7)) &&
     ((lVar8 = 1L << ((ulong)(uVar1 - 1) & 0x3f), (long)uVar7 < -lVar8 || (lVar8 + -1 < (long)uVar7)
      ))) {
    local_18[0] = "out of range literal value";
    local_7 = 1;
    local_8 = 3;
    uVar3 = FUN_00f5035c(*param_1,uVar4,local_18,0,0);
    return uVar3;
  }
  (**(code **)(**(long **)(*param_1 + 0xc0) + 0x1a8))(*(long **)(*param_1 + 0xc0));
  return 0;
}

