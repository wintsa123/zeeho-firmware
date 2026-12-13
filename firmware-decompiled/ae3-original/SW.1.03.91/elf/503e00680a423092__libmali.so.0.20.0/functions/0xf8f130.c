// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00f8f130
// address: 0xf8f130
// body: available
// range: 0xf8f130-0xf8f2a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * FUN_00f8f130(long *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  local_18[0] = (ulong *)&DAT_013099b8;
  local_7 = 1;
  local_8 = 3;
  puVar3 = (ulong *)FUN_00f712d0(param_1[1],local_18,1,1);
  if (*(code **)(*param_1 + 0xb0) != FUN_00f8ecdc) {
    (**(code **)(*param_1 + 0xb0))(param_1,puVar3,0);
    return puVar3;
  }
  local_18[0] = puVar3;
  FUN_00f949b4();
  FUN_00f65654(param_1[0x20],puVar3,0);
  if (*(uint *)(param_1 + 0xe) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xf8f1c0);
    (*pcVar1)();
  }
  if ((((*(ulong **)
          (*(long *)(param_1[0xd] + (ulong)*(uint *)(param_1 + 0xe) * 0x20 + -0x20) + 0x68) !=
         (ulong *)param_1[0x21]) && (uVar4 = *(ulong *)param_1[0x21], uVar4 != 0)) &&
      (*(char *)(uVar4 + 0x10) == '\x01')) &&
     ((*(int *)(param_1[0x20] + 0x1d8) == 0 || ((*(byte *)(param_1[0x20] + 0x1dc) & 1) == 0)))) {
    *puVar3 = uVar4 | *puVar3 & 7;
    puVar3[3] = (ulong)*(uint *)(uVar4 + 0x48);
    *(byte *)((long)puVar3 + 9) =
         *(byte *)((long)puVar3 + 9) & 0xf0 | *(byte *)((long)puVar3 + 9) & 3 | 4;
    return puVar3;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  if (*(uint *)((long)param_1 + 0x124) <= uVar2) {
    FUN_00ffe354(param_1 + 0x23,param_1 + 0x25,0,8);
    uVar2 = *(uint *)(param_1 + 0x24);
  }
  *(ulong **)(param_1[0x23] + (ulong)uVar2 * 8) = local_18[0];
  *(int *)(param_1 + 0x24) = (int)param_1[0x24] + 1;
  return puVar3;
}

