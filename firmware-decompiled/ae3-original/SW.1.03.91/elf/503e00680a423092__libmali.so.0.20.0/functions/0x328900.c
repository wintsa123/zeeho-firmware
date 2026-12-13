// 功能：功能未能确认；可见将 0 写入 DAT_00000010 的操作。
// rea decompile_all
// name: FUN_00328900
// address: 0x328900
// body: available
// range: 0x328900-0x328a27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x328a0c to 0x33cc00 FUN_0033cc00 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00328900(undefined8 *param_1)

{
  long lVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *__s;
  uint uVar5;
  long lVar6;
  
  __s = param_1 + 7;
  uVar4 = *(uint *)(param_1 + 0xb) >> 5;
  uVar2 = *(uint *)(param_1 + 0xb) & 0x1f;
  if (uVar4 != 0) {
    __s = memset(__s,0xff,(ulong)uVar4 << 2);
  }
  if (uVar2 != 0) {
    *(int *)((long)__s + (ulong)uVar4 * 4) = (1 << (ulong)uVar2) + -1;
  }
  *(undefined1 *)((long)param_1 + 0x2da2f) = 0;
  *(undefined1 *)(param_1 + 0x5b46) = 0;
  *(undefined1 *)((long)param_1 + 0x2da31) = 0;
  *(undefined4 *)(param_1 + 0x1336) = 0;
  if (*(char *)((long)param_1 + 0x2da2e) == '\0') {
    *(undefined4 *)(param_1 + 0x7d) = 0;
  }
  FUN_0034c280(param_1);
  FUN_0033f440(*param_1);
  uVar2 = *(uint *)((long)param_1 + 0x2d9fc);
  if (uVar2 != 0) {
    lVar6 = 0;
    uVar4 = uVar2;
    uVar5 = 0;
    while( true ) {
      if (uVar4 <= uVar5) {
        FUN_00341180(param_1 + 0x90,uVar5);
        FUN_0034e5e0();
        DAT_00000010 = 0;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1000,0x3289e4);
        (*pcVar3)();
      }
      lVar1 = param_1[0x5b40] + lVar6;
      lVar6 = lVar6 + 0x18;
      FUN_00341180(param_1 + 0x90,uVar5);
      FUN_0034e5e0();
      *(undefined1 *)(lVar1 + 0x10) = 0;
      *(undefined1 *)(lVar1 + 0x11) = 0;
      if (uVar5 + 1 == uVar2) break;
      uVar4 = *(uint *)((long)param_1 + 0x2d9fc);
      uVar5 = uVar5 + 1;
    }
  }
  *(undefined4 *)(param_1 + 0x89) = 0;
  *(undefined4 *)((long)param_1 + 0x444) = 0;
  *(undefined4 *)(param_1 + 0x5b3a) = 0;
  *(undefined4 *)((long)param_1 + 0x28fcc) = 0;
  FUN_0033cc00(param_1 + 0x81);
  return;
}

