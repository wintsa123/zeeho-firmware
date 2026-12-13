// 功能：功能未能确认；可见返回表达式 puVar5 == puVar3。
// rea decompile_all
// name: FUN_0070b938
// address: 0x70b938
// body: available
// range: 0x70b938-0x70badf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0070b938(long param_1,uint param_2,uint param_3,byte param_4)

{
  long lVar1;
  ulong uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint local_4;
  
  uVar4 = (ulong)*(uint *)(param_1 + 0x14);
  lVar6 = *(long *)(param_1 + (uVar4 & 0xfffffff) * -0x18 + 0x48);
  if (*(char *)(lVar6 + 0x10) == '\r') {
    if (*(uint *)(lVar6 + 0x20) < 0x41) {
      uVar2 = *(ulong *)(lVar6 + 0x18);
    }
    else {
      uVar2 = **(ulong **)(lVar6 + 0x18);
    }
    if (param_2 < uVar2) {
      return false;
    }
    local_4 = 0;
  }
  else {
    local_4 = 0;
    lVar1 = FUN_0070b4b4(lVar6,0x57e,&local_4);
    if ((lVar1 == 0) && (lVar6 = FUN_0070b4b4(lVar6,0x573,&local_4), lVar6 == 0)) {
      return false;
    }
    if (param_2 < local_4) {
      return false;
    }
    uVar4 = (ulong)*(uint *)(param_1 + 0x14);
    lVar6 = 0;
  }
  lVar1 = *(long *)(param_1 + (uVar4 & 0xfffffff) * -0x18 + 0x60);
  if (*(char *)(lVar1 + 0x10) == '\r') {
    if (*(uint *)(lVar1 + 0x20) < 0x41) {
      uVar4 = *(ulong *)(lVar1 + 0x18);
    }
    else {
      uVar4 = **(ulong **)(lVar1 + 0x18);
    }
    if ((uVar4 <= param_3) && (local_4 <= param_3)) {
      if ((param_4 & lVar6 != 0) == 0) {
        return true;
      }
      if (*(uint *)(lVar6 + 0x20) < 0x41) {
        puVar5 = *(undefined8 **)(lVar6 + 0x18);
      }
      else {
        puVar5 = (undefined8 *)**(undefined8 **)(lVar6 + 0x18);
      }
      puVar3 = *(undefined8 **)(lVar1 + 0x18);
      if (0x40 < *(uint *)(lVar1 + 0x20)) {
        puVar3 = (undefined8 *)*puVar3;
      }
      return puVar5 == puVar3;
    }
  }
  else {
    lVar6 = FUN_0070b4b4(lVar1,0x572,&local_4);
    if (((lVar6 != 0) || (lVar6 = FUN_0070b4b4(lVar1,0x573,&local_4), lVar6 != 0)) &&
       (local_4 <= param_3)) {
      return true;
    }
  }
  return false;
}

