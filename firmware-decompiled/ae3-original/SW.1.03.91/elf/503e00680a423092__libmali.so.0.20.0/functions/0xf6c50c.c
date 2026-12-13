// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00f6c50c
// address: 0xf6c50c
// body: available
// range: 0xf6c50c-0xf6c7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f6c50c(long param_1,long param_2,byte param_3)

{
  long *plVar1;
  ushort uVar2;
  allocator aaStack_8 [8];
  
  if (*(long *)(param_1 + 0x20) != 0) {
    switch(*(undefined4 *)(*(long *)(param_1 + 0x20) + 0x298)) {
    case 0:
      plVar1 = (long *)FUN_00f9add8(0x20,param_2,param_1);
      *(byte *)(plVar1 + 1) = *(byte *)(plVar1 + 1) & 0xc0 | param_3 & 1;
      *(undefined2 *)((long)plVar1 + 0xc) = 0;
      *(undefined4 *)(plVar1 + 2) = 0;
      plVar1[3] = 0;
      uVar2 = *(ushort *)(plVar1 + 1) & 0xfe00 | *(ushort *)(plVar1 + 1) & 0x3f | 0xc0;
      goto LAB_00f6c574;
    case 1:
      plVar1 = (long *)FUN_00f9add8(0x28,param_2,param_1);
      *(byte *)(plVar1 + 1) = *(byte *)(plVar1 + 1) & 0xc0 | param_3 & 1;
      *(undefined2 *)((long)plVar1 + 0xc) = 0;
      *plVar1 = (ulong)(param_2 != 0) << 2;
      *(ushort *)(plVar1 + 1) =
           *(ushort *)(plVar1 + 1) & 0xfe00 | *(ushort *)(plVar1 + 1) & 0x3f | 0x80;
      *(undefined4 *)(plVar1 + 2) = 0;
      plVar1[3] = 0;
      *(byte *)((long)plVar1 + 9) = *(byte *)((long)plVar1 + 9) & 0xf1;
      *(uint *)(plVar1 + 1) = *(uint *)(plVar1 + 1) & 0xfffe0fff;
      if (param_2 != 0) {
        plVar1[-1] = param_2;
      }
      plVar1[4] = 0;
      return plVar1;
    case 2:
      plVar1 = (long *)FUN_00f9add8(0x28,param_2,param_1);
      *(byte *)(plVar1 + 1) = *(byte *)(plVar1 + 1) & 0xc0 | param_3 & 1;
      *(undefined2 *)((long)plVar1 + 0xc) = 0;
      *plVar1 = (ulong)(param_2 != 0) << 2;
      *(ushort *)(plVar1 + 1) =
           *(ushort *)(plVar1 + 1) & 0xfe00 | *(ushort *)(plVar1 + 1) & 0x3f | 0x40;
      *(undefined4 *)(plVar1 + 2) = 0;
      plVar1[3] = 0;
      *(byte *)((long)plVar1 + 9) = *(byte *)((long)plVar1 + 9) & 0xf1;
      *(uint *)(plVar1 + 1) = *(uint *)(plVar1 + 1) & 0xfffe0fff;
      if (param_2 != 0) {
        plVar1[-1] = param_2;
      }
      *(undefined2 *)(plVar1 + 4) = 0;
      return plVar1;
    case 3:
      plVar1 = (long *)FUN_00f9add8(0x50,param_2,param_1);
      *(undefined2 *)((long)plVar1 + 0xc) = 0;
      *(byte *)(plVar1 + 1) = *(byte *)(plVar1 + 1) & 0xc0 | param_3 & 1;
      *(undefined4 *)(plVar1 + 2) = 0;
      *plVar1 = (ulong)(param_2 != 0) << 2;
      *(ushort *)(plVar1 + 1) =
           *(ushort *)(plVar1 + 1) & 0xfe00 | *(ushort *)(plVar1 + 1) & 0x3f | 0x100;
      plVar1[3] = 0;
      *(byte *)((long)plVar1 + 9) = *(byte *)((long)plVar1 + 9) & 0xf1;
      *(uint *)(plVar1 + 1) = *(uint *)(plVar1 + 1) & 0xfffe0fff;
      if (param_2 != 0) {
        plVar1[-1] = param_2;
      }
      *(undefined4 *)(plVar1 + 4) = 1;
      *(undefined1 *)((long)plVar1 + 0x24) = 0;
      *(undefined1 *)((long)plVar1 + 0x25) = 0;
      *(undefined1 *)((long)plVar1 + 0x26) = 0;
      std::string::string((string *)(plVar1 + 5),"env",aaStack_8);
      plVar1[6] = 0;
      *(undefined1 *)((long)plVar1 + 0x3a) = 0;
      *(undefined1 *)((long)plVar1 + 0x44) = 0;
      plVar1[9] = 0;
      return plVar1;
    }
  }
  plVar1 = (long *)FUN_00f9add8(0x20,param_2,param_1);
  *(undefined2 *)((long)plVar1 + 0xc) = 0;
  *(byte *)(plVar1 + 1) = *(byte *)(plVar1 + 1) & 0xc0 | param_3 & 1;
  *(undefined4 *)(plVar1 + 2) = 0;
  plVar1[3] = 0;
  uVar2 = *(ushort *)(plVar1 + 1) & 0xfe3f;
LAB_00f6c574:
  *(ushort *)(plVar1 + 1) = uVar2;
  *plVar1 = (ulong)(param_2 != 0) << 2;
  *(byte *)((long)plVar1 + 9) = *(byte *)((long)plVar1 + 9) & 0xf1;
  *(uint *)(plVar1 + 1) = *(uint *)(plVar1 + 1) & 0xfffe0fff;
  if (param_2 != 0) {
    plVar1[-1] = param_2;
  }
  return plVar1;
}

