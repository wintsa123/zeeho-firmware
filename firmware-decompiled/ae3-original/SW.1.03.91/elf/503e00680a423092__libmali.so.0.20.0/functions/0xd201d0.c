// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d201d0
// address: 0xd201d0
// body: available
// range: 0xd201d0-0xd2033f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00d201d0(undefined8 param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_30 [16];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar6 = param_2[((ulong)*(uint *)((long)param_2 + 0x14) & 0xfffffff) * -3];
  lVar5 = FUN_00e985c8(*param_2,0x7f,0);
  local_20 = 1;
  local_1f = 1;
  if (*(byte *)(lVar5 + 0x10) < 0x11) {
    if (*(byte *)(lVar5 + 0x10) == 0xd) {
      uVar1 = *(uint *)(lVar5 + 0x20);
      if (uVar1 < 0x41) {
        bVar3 = *(ulong *)(lVar5 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f);
      }
      else {
        uVar4 = FUN_00fda17c(lVar5 + 0x18);
        bVar3 = uVar1 == uVar4;
      }
      if (bVar3) {
        return lVar6;
      }
    }
    if (*(byte *)(lVar6 + 0x10) < 0x11) {
      lVar5 = FUN_00e9b2bc(lVar6,lVar5);
      return lVar5;
    }
  }
  local_8 = 1;
  local_7 = 1;
  lVar5 = FUN_00ed403c(0x1b,lVar6,lVar5,auStack_18,0);
  plVar7 = *(long **)(param_3 + 0x10);
  if (*(long *)(param_3 + 8) != 0) {
    FUN_00e7cee0(*(long *)(param_3 + 8) + 0x28,lVar5);
    if (lVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd20340);
      _DAT_00000008 = plVar7;
      (*pcVar2)();
    }
    lVar6 = *plVar7;
    *(long **)(lVar5 + 0x20) = plVar7;
    *(long *)(lVar5 + 0x18) = lVar6;
    *(long *)(lVar6 + 8) = lVar5 + 0x18;
    *plVar7 = lVar5 + 0x18;
  }
  FUN_00f115ec(lVar5,auStack_30,1);
  FUN_003b8320(param_3,lVar5);
  return lVar5;
}

