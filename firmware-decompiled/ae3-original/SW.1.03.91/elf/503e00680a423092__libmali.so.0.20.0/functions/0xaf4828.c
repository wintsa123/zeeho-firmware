// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00af4828
// address: 0xaf4828
// body: available
// range: 0xaf4828-0xaf4947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xaf493c to 0x9ff72c FUN_009ff72c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00af4828(long param_1,long param_2,long param_3)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  uint *puVar6;
  ulong uVar7;
  
  if (*(long *)(param_2 + 0x68) == 0) {
    FUN_009ff72c(param_2,param_3);
    return;
  }
  uVar7 = *(ulong *)(param_3 + 8);
  uVar4 = uVar7 & 0xfffffffffffffff8;
  if (uVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xaf4918);
    (*pcVar2)();
  }
  lVar5 = *(long *)(uVar4 + 0x10);
  puVar6 = *(uint **)(lVar5 + 0x28);
  uVar4 = FUN_00a5a2a0(lVar5);
  puVar1 = puVar6 + (uVar4 & 0xffffffff) * 8;
  if (puVar6 == puVar1) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    do {
      while (*(uint *)(param_2 + 0x70) != puVar6[1]) {
        puVar6 = puVar6 + 8;
        if (puVar1 == puVar6) goto LAB_00af48c4;
      }
      uVar4 = (ulong)(*puVar6 >> 8) & 0xfff;
      if ((int)uVar4 == 0) {
        uVar3 = FUN_00a811e8(*(undefined8 *)(param_1 + 0x20));
        break;
      }
      puVar6 = puVar6 + 8;
      uVar3 = uVar3 | *(uint *)(*(long *)(*(long *)(param_1 + 0x38) + 0xe8) + uVar4 * 4);
    } while (puVar1 != puVar6);
  }
LAB_00af48c4:
  lVar5 = *(long *)(param_2 + 0x68);
  do {
    if (lVar5 == 0) {
      return;
    }
    while ((uVar3 & *(uint *)(lVar5 + 0x70)) == 0) {
      lVar5 = *(long *)(lVar5 + 0x68);
      if (lVar5 == 0) {
        return;
      }
    }
    FUN_009ffc48(lVar5,uVar7,*(long *)(param_1 + 0x10) + 0xb0);
    lVar5 = *(long *)(lVar5 + 0x68);
  } while( true );
}

