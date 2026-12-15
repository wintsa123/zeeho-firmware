// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00325780
// address: 0x325780
// body: available
// range: 0x325780-0x3258eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00325780(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auStack_10 [16];
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 != (uVar1 & *(uint *)(param_2 + 0x434))) {
    return;
  }
  uVar2 = *(uint *)(param_1 + 0x50);
  if (uVar2 == 0) {
LAB_003258c4:
    FUN_003352c0(param_2 + 200,uVar1);
    return;
  }
  uVar6 = 0;
  if (uVar2 != 0) {
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x58) + uVar6 * 0x30 + 0x10);
      if (((*(int *)(param_1 + 0xc) == 0xff0000) &&
          (cVar4 = FUN_00335f00(param_2 + 200,uVar6), cVar4 != '\0')) &&
         ((uint)uVar6 < *(uint *)(param_2 + 0x2b8))) {
        lVar7 = *(long *)(*(long *)(param_2 + 0x2c0) + uVar6 * 0x30 + 0x10);
      }
      if (lVar7 == 0) {
        return;
      }
      if (*(uint *)(param_1 + 0xc) != (*(uint *)(param_1 + 0xc) & *(uint *)(param_2 + 0x2d8b4))) {
        return;
      }
      if ((*(uint *)(lVar7 + 0x188) & 0xf) == 0) {
        return;
      }
      lVar5 = FUN_00324a00(param_2,param_1,uVar6,auStack_10,0);
      if (lVar5 == 0) {
        return;
      }
      uVar1 = (uint)uVar6 + 1;
      uVar6 = (ulong)uVar1;
      cVar4 = FUN_00393000(lVar7,0xf,lVar5);
      if (cVar4 == '\0') {
        return;
      }
      if (uVar2 <= uVar1) {
        uVar1 = *(uint *)(param_1 + 0xc);
        goto LAB_003258c4;
      }
    } while (uVar1 < *(uint *)(param_1 + 0x50));
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x325890);
  (*pcVar3)();
}

