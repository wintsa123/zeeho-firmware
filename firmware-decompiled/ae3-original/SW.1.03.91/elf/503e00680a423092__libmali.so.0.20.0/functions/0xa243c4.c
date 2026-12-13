// 功能：功能未能确认；检查 uVar1 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00a243c4
// address: 0xa243c4
// body: available
// range: 0xa243c4-0xa244eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00a243c4(long param_1)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  ulong *puVar4;
  ulong *puVar5;
  
  puVar5 = *(ulong **)(param_1 + 0x20);
  puVar4 = (ulong *)(param_1 + 0x18U);
LAB_00a243d8:
  do {
    if (puVar4 == puVar5) goto LAB_00a24448;
    puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    if ((puVar4 == (ulong *)0x0) || (((uint)*puVar4 >> 2 & 1) == 0)) {
      uVar1 = *(ushort *)((long)puVar4 + 0x36);
      while ((uVar1 >> 2 & 1) != 0) {
        puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
        uVar1 = *(ushort *)((long)puVar4 + 0x36);
      }
      if ((uVar1 & 0xc) == 0) goto LAB_00a244bc;
LAB_00a24414:
      cVar2 = FUN_00a59d64(puVar4,0x80,1);
      if (cVar2 != '\0') goto LAB_00a243d8;
    }
    else {
      if (((*(ushort *)((long)puVar4 + 0x36) & 0xc) != 0) &&
         ((*(ushort *)((long)puVar4 + 0x36) & 4) == 0)) goto LAB_00a24414;
LAB_00a244bc:
      if ((*(ulong *)(puVar4[3] + 8) >> 7 & 1) != 0) goto LAB_00a243d8;
    }
    if (1 < (ushort)(*(short *)puVar4[3] - 0xcU)) {
      puVar5 = puVar4;
LAB_00a24448:
      while( true ) {
        if ((ulong *)(param_1 + 0x18U) == puVar5) {
          return puVar5;
        }
        if (((*(ushort *)((long)puVar5 + 0x36) & 0xc) == 0) ||
           ((*(ushort *)((long)puVar5 + 0x36) & 4) != 0)) {
          uVar3 = (uint)(*(ulong *)(puVar5[3] + 8) >> 7) & 1;
        }
        else {
          uVar3 = FUN_00a59d64(puVar5,0x80,1);
          uVar3 = uVar3 & 0xff;
        }
        if (uVar3 != 0) break;
        if (((uint)*puVar5 >> 2 & 1) == 0) {
          while ((*(ushort *)((long)puVar5 + 0x36) >> 3 & 1) != 0) {
            puVar5 = (ulong *)puVar5[1];
          }
        }
        puVar5 = (ulong *)puVar5[1];
      }
      return puVar5;
    }
  } while( true );
}

