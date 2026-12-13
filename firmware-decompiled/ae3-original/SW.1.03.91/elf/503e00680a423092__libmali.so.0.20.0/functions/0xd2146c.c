// 功能：功能未能确认；函数体调用了 FUN_00fda17c、FUN_00e42f98。
// rea decompile_all
// name: FUN_00d2146c
// address: 0xd2146c
// body: available
// range: 0xd2146c-0xd215b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d2146c(long param_1,long param_2,ulong param_3,ulong param_4,char param_5)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  
  uVar4 = (ulong)*(uint *)(param_2 + 0x14) & 0xfffffff;
  lVar8 = *(long *)(param_2 + (param_3 & 0xffffffff) * 0x18 + uVar4 * -0x18);
  lVar9 = *(long *)(param_2 + (param_4 & 0xffffffff) * 0x18 + uVar4 * -0x18);
  if (lVar8 == lVar9) {
    return true;
  }
  if (*(char *)(lVar8 + 0x10) == '\r') {
    uVar1 = *(uint *)(lVar8 + 0x20);
    if (uVar1 < 0x41) {
      bVar2 = *(ulong *)(lVar8 + 0x18) == 0xffffffffffffffffU >> ((ulong)(0x40 - uVar1) & 0x3f);
    }
    else {
      uVar3 = FUN_00fda17c(lVar8 + 0x18);
      bVar2 = uVar1 == uVar3;
    }
    if (bVar2 != false) {
      return bVar2;
    }
    if (*(char *)(param_1 + 8) == '\0') {
      if (param_5 == '\0') {
        if (*(char *)(lVar9 + 0x10) == '\r') {
          if (uVar1 < 0x41) {
            puVar7 = *(undefined8 **)(lVar8 + 0x18);
          }
          else {
            puVar7 = (undefined8 *)**(undefined8 **)(lVar8 + 0x18);
          }
          puVar5 = *(undefined8 **)(lVar9 + 0x18);
          if (0x40 < *(uint *)(lVar9 + 0x20)) {
            puVar5 = (undefined8 *)*puVar5;
          }
          return puVar5 <= puVar7;
        }
      }
      else {
        uVar4 = FUN_00e42f98(lVar9,8);
        if (uVar4 != 0) {
          puVar6 = *(ulong **)(lVar8 + 0x18);
          if (0x40 < *(uint *)(lVar8 + 0x20)) {
            puVar6 = (ulong *)*puVar6;
          }
          return uVar4 <= puVar6;
        }
      }
    }
  }
  return false;
}

