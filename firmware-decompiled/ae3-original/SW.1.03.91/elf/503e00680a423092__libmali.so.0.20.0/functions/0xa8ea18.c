// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00a8ea18
// address: 0xa8ea18
// body: available
// range: 0xa8ea18-0xa8eceb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a8ea18(undefined8 param_1,ushort param_2,long param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  long lVar4;
  code *pcVar5;
  bool bVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  uint uVar10;
  long local_20;
  void *local_18;
  ulong local_10;
  uint local_8;
  
  local_18 = (void *)0x0;
  uVar2 = *(uint *)(param_3 + 0x2c);
  local_10 = 0;
  local_8 = 0;
  local_20 = param_3;
  if (uVar2 == 0) {
    local_8 = 0;
    goto LAB_00a8ea4c;
  }
  uVar9 = (ulong)(uVar2 + 0x3f >> 6);
  pvVar7 = realloc((void *)0x0,uVar9 << 3);
  if (pvVar7 == (void *)0x0) {
    FUN_00fec3b8("Allocation failed",1);
  }
  uVar10 = local_8 + 0x3f >> 6;
  uVar8 = (ulong)uVar10;
  local_18 = pvVar7;
  local_10 = uVar9;
  if ((uVar8 < uVar9) && (uVar9 - uVar8 != 0)) {
    memset((void *)((long)pvVar7 + uVar8 * 8),0,(uVar9 - uVar8) * 8);
  }
  if ((local_8 & 0x3f) != 0) {
    uVar10 = uVar10 - 1;
    *(ulong *)((long)local_18 + (ulong)uVar10 * 8) =
         *(ulong *)((long)local_18 + (ulong)uVar10 * 8) &
         (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
  }
  if (local_10 == 0) {
    if (local_8 < uVar2) {
      uVar10 = local_8 + 0x3f >> 6;
LAB_00a8ec60:
      if ((local_8 & 0x3f) != 0) {
        *(ulong *)((long)local_18 + (ulong)(uVar10 - 1) * 8) =
             *(ulong *)((long)local_18 + (ulong)(uVar10 - 1) * 8) &
             (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
      }
    }
  }
  else {
    memset(local_18,0,local_10 << 3);
    if (local_8 < uVar2) {
      uVar10 = local_8 + 0x3f >> 6;
      uVar9 = (ulong)uVar10;
      if ((uVar9 < local_10) && (local_10 - uVar9 != 0)) {
        memset((void *)((long)local_18 + uVar9 * 8),0,(local_10 - uVar9) * 8);
      }
      goto LAB_00a8ec60;
    }
  }
  bVar6 = uVar2 < local_8;
  local_8 = uVar2;
  if (bVar6) {
    uVar2 = uVar2 + 0x3f >> 6;
    uVar9 = (ulong)uVar2;
    if ((uVar9 < local_10) && (local_10 - uVar9 != 0)) {
      memset((void *)((long)local_18 + uVar9 * 8),0,(local_10 - uVar9) * 8);
    }
    if ((local_8 & 0x3f) != 0) {
      uVar2 = uVar2 - 1;
      *(ulong *)((long)local_18 + (ulong)uVar2 * 8) =
           *(ulong *)((long)local_18 + (ulong)uVar2 * 8) &
           (-1L << (local_8 & 0x3f) ^ 0xffffffffffffffffU);
    }
  }
LAB_00a8ea4c:
  FUN_00b71180(&local_20,param_1);
  if (local_20 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1000,0xa8eb1c);
    (*pcVar5)();
  }
  uVar2 = *(uint *)(*(long *)(local_20 + 8) + (ulong)param_2 * 0x18 + 0x10);
  lVar4 = (ulong)(uVar2 >> 4) * 2;
  puVar1 = (ushort *)(*(long *)(local_20 + 0x38) + lVar4 + 2);
  uVar2 = (uint)*(ushort *)(*(long *)(local_20 + 0x38) + lVar4) + (uint)param_2 * (uVar2 & 0xf);
  uVar3 = (ushort)uVar2;
  if (puVar1 != (ushort *)0x0) {
    uVar9 = 1L << (uVar2 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar3 >> 6) * 8);
    while( true ) {
      if (uVar9 != 0) {
        free(local_18);
        return 1;
      }
      uVar2 = (uint)uVar3 + (uint)*puVar1;
      uVar3 = (ushort)uVar2;
      if ((*puVar1 == 0) || (puVar1 = puVar1 + 1, puVar1 == (ushort *)0x0)) break;
      uVar9 = 1L << (uVar2 & 0x3f) & *(ulong *)((long)local_18 + (ulong)(uVar3 >> 6) * 8);
    }
  }
  free(local_18);
  return 0;
}

