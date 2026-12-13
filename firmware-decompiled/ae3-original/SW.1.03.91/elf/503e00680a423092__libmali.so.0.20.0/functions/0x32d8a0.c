// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0032d8a0
// address: 0x32d8a0
// body: available
// range: 0x32d8a0-0x32d9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032d8a0(undefined8 *param_1,char param_2)

{
  long *plVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  uint local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined4 local_1dc;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  
  uVar6 = 0;
  lVar7 = 0;
  uVar2 = *(uint *)((long)param_1 + 0x2d9fc);
  if (uVar2 != 0) {
    while( true ) {
      uVar6 = uVar6 + 1;
      plVar1 = (long *)(param_1[0x5b40] + lVar7);
      lVar7 = lVar7 + 0x18;
      bVar4 = *plVar1 != 0;
      if ((uVar6 < uVar2) <= bVar4) break;
      if (uVar2 == uVar6) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x32d900);
        (*pcVar3)();
      }
    }
    if (bVar4) goto LAB_0032d914;
  }
  if ((param_2 == '\0') && (*(int *)(param_1 + 0x5b16) == 0)) {
    return 0;
  }
LAB_0032d914:
  local_118 = 0;
  local_1dc = 0xfffffffe;
  local_114 = 0;
  local_1ec = ~*(uint *)((long)param_1 + 0x28fcc) & 0x1ffffff;
  local_110 = 0;
  local_10c = 0;
  local_108 = 0;
  local_1f0 = 0;
  local_200 = 0;
  local_1fc = 0;
  local_1f8 = 0xffff;
  local_1f4 = 0xffff;
  local_1e8 = 0;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1df = 0;
  if ((*(int *)((long)param_1 + 0xdc) == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    return 3;
  }
  iVar5 = FUN_0032d360(param_1,&local_200);
  if ((iVar5 == 0) && (iVar5 = FUN_003250a0(param_1,&local_200), iVar5 == 0)) {
    iVar5 = 0;
    *(undefined4 *)(param_1 + 6) = 1;
  }
  else {
    FUN_0033ea60(*param_1,0,param_1[3]);
  }
  return iVar5;
}

