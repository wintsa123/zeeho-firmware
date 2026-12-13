// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_0067a1e8
// address: 0x67a1e8
// body: available
// range: 0x67a1e8-0x67a38b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067a1e8(long param_1)

{
  ulong *puVar1;
  uint *puVar2;
  code *pcVar3;
  ulong *puVar4;
  ulong uVar5;
  uint *puVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar4 = (ulong *)(*(ulong *)(*(long *)(param_1 + 8) + 0x18) & 0xfffffffffffffff8);
  if (puVar4 == (ulong *)0x0) {
LAB_0067a384:
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x67a38c);
    (*pcVar3)();
  }
  uVar5 = *puVar4;
  if ((((uint)uVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
    while (puVar4 = (ulong *)(uVar5 & 0xfffffffffffffff8),
          (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
      uVar5 = *puVar4;
    }
  }
  puVar1 = (ulong *)(*(long *)(param_1 + 8) + 0x18);
  if (puVar1 == puVar4) {
    return;
  }
  do {
    puVar2 = (uint *)puVar4[5] + (ulong)(uint)puVar4[6] * 8;
    puVar6 = (uint *)puVar4[5];
joined_r0x0067a26c:
    if (puVar6 != puVar2) {
      do {
        if ((char)*puVar6 == '\0') {
          if ((*puVar6 & 0x1000000) != 0) goto code_r0x0067a2e0;
          FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,*(undefined8 *)(param_1 + 0x20));
          FUN_006793b8(param_1 + 0x28,local_8,local_4);
          FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,*(undefined8 *)(param_1 + 0x48));
          FUN_006793b8(param_1 + 0x50,local_8,local_4);
        }
        puVar6 = puVar6 + 8;
        if (puVar2 == puVar6) break;
      } while( true );
    }
    puVar4 = (ulong *)(*puVar4 & 0xfffffffffffffff8);
    if (puVar4 == (ulong *)0x0) goto LAB_0067a384;
    uVar5 = *puVar4;
    if ((((uint)uVar5 >> 2 & 1) == 0) && ((*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0)) {
      while (puVar4 = (ulong *)(uVar5 & 0xfffffffffffffff8),
            (*(ushort *)((long)puVar4 + 0x36) >> 2 & 1) != 0) {
        uVar5 = *puVar4;
      }
    }
    if (puVar1 == puVar4) {
      return;
    }
  } while( true );
code_r0x0067a2e0:
  FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,*(undefined8 *)(param_1 + 0x20));
  FUN_00677c28(param_1 + 0x18,&local_8);
  FUN_00679938(&local_8,puVar6[1],*puVar6 >> 8 & 0xfff,*(undefined8 *)(param_1 + 0x48));
  FUN_00677c28(param_1 + 0x40,&local_8);
  puVar6 = puVar6 + 8;
  goto joined_r0x0067a26c;
}

