// 功能：功能未能确认；函数体调用了 FUN_00e9919c、FUN_00fda17c。
// rea decompile_all
// name: FUN_00c225a8
// address: 0xc225a8
// body: available
// range: 0xc225a8-0xc226bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00c225a8(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar4 = FUN_00e9919c(*param_2,param_3);
  if (*(byte *)(lVar4 + 0x10) < 0x11) {
    if (*(byte *)(lVar4 + 0x10) == 0xd) {
      uVar1 = *(uint *)(lVar4 + 0x20);
      if (uVar1 < 0x41) {
        bVar2 = *(ulong *)(lVar4 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f);
      }
      else {
        uVar3 = FUN_00fda17c(lVar4 + 0x18);
        bVar2 = uVar1 == uVar3;
      }
      if (bVar2) {
        return param_2;
      }
    }
    if (*(byte *)(param_2 + 2) < 0x11) {
      puVar7 = (undefined8 *)FUN_00e9b2bc(param_2,lVar4);
      puVar6 = (undefined8 *)FUN_00d82e4c(puVar7,*(undefined8 *)(param_1 + 0x60),0);
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = puVar7;
      }
      return puVar6;
    }
  }
  local_8 = 1;
  local_7 = 1;
  uVar5 = FUN_00ed403c(0x1b,param_2,lVar4,auStack_18,0);
  puVar6 = (undefined8 *)FUN_00c224a0(param_1,uVar5,param_4);
  return puVar6;
}

