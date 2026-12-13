// 功能：功能未能确认；可见对 egl_color_buffer_get_format、egl_color_buffer_retain 的调用。
// rea decompile_all
// name: FUN_00306300
// address: 0x306300
// body: available
// range: 0x306300-0x306473 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00306300(long param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong local_30;
  undefined1 auStack_28 [6];
  char local_22;
  int local_20;
  char local_1a;
  int local_18;
  char local_12;
  int local_10;
  char local_a;
  int local_8;
  
  local_30 = egl_color_buffer_get_format();
  cVar5 = FUN_003947c0(&local_30);
  if (cVar5 != '\0') {
    return 0;
  }
  FUN_00394ce0(&local_30,auStack_28);
  if (local_20 == 3) {
    if (local_22 != '\b') {
      return 0;
    }
  }
  else if (local_22 != '\0') {
    return 0;
  }
  if (local_18 == 3) {
    if (local_1a != '\b') {
      return 0;
    }
  }
  else if (local_1a != '\0') {
    return 0;
  }
  if (local_10 == 3) {
    if (local_12 != '\b') {
      return 0;
    }
  }
  else if (local_12 != '\0') {
    return 0;
  }
  if (local_8 == 3) {
    if (local_a != '\b') {
      return 0;
    }
  }
  else if (local_a != '\0') {
    return 0;
  }
  uVar3 = (uint)local_30 & 0x2fffff | (uint)param_2 << 0x14;
  if (((uint)local_30 & 0x3fffff) != uVar3) {
    puVar7 = *(undefined8 **)(param_1 + 0x240);
    local_30 = (ulong)uVar3 | local_30 & 0xffffffffffc00000;
    *(ulong *)(param_1 + 0x20) = local_30;
    lVar6 = FUN_00305320(param_1);
    *(long *)(param_1 + 0x240) = lVar6;
    if (lVar6 == 0) {
      *(ulong *)(param_1 + 0x20) = local_30;
      *(undefined8 **)(param_1 + 0x240) = puVar7;
      return 2;
    }
    egl_color_buffer_retain(param_1);
    if (puVar7 != (undefined8 *)0x0) {
      piVar1 = (int *)(puVar7 + 1);
      do {
        iVar2 = *piVar1;
        cVar5 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar2 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar2 + -1 == 0) {
        DataMemoryBarrier(3,3);
        (*(code *)*puVar7)(puVar7);
      }
    }
  }
  return 0;
}

