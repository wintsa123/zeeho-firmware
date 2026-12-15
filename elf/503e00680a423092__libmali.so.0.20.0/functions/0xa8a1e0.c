// 功能：功能未能确认；函数体调用了 FUN_005e2acc、FUN_00a8a0bc。
// rea decompile_all
// name: FUN_00a8a1e0
// address: 0xa8a1e0
// body: available
// range: 0xa8a1e0-0xa8a32b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8a1e0(long param_1,long param_2,char param_3)

{
  ulong uVar1;
  long lVar2;
  short *psVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_2 + 8);
  if (param_3 == '\0') {
    FUN_005e2acc(&local_8);
    puVar4 = *(ulong **)(param_2 + 0x70);
    puVar5 = puVar4 + (ulong)*(uint *)(param_2 + 0x78) * 2;
    if (puVar4 != puVar5) {
      do {
        if ((((*puVar4 >> 1 & 3) == 0) && (uVar1 = *puVar4 & 0xfffffffffffffff8, 0 < (int)puVar4[1])
            ) && (*(uint *)(uVar1 + 0x28) < 2)) {
          lVar2 = *(long *)(uVar1 + 8);
          psVar3 = *(short **)(lVar2 + 0x18);
          if ((*psVar3 == 0xf) || (((uint)*(undefined8 *)(psVar3 + 4) >> 0xb & 1) != 0)) {
            FUN_00a8a0bc(*(undefined8 *)(param_1 + 0x80),lVar2,local_8);
          }
        }
        puVar4 = puVar4 + 2;
      } while (puVar5 != puVar4);
      return;
    }
  }
  else {
    puVar5 = *(ulong **)(param_2 + 0x20);
    puVar4 = puVar5 + (ulong)*(uint *)(param_2 + 0x28) * 2;
    for (; puVar5 != puVar4; puVar5 = puVar5 + 2) {
      while ((((*puVar5 >> 1 & 3) == 0 && (uVar1 = *puVar5 & 0xfffffffffffffff8, 0 < (int)puVar5[1])
              ) && (*(uint *)(uVar1 + 0x78) < 2))) {
        lVar2 = *(long *)(uVar1 + 8);
        psVar3 = *(short **)(lVar2 + 0x18);
        if ((*psVar3 != 0xf) && (((uint)*(undefined8 *)(psVar3 + 4) >> 0xb & 1) == 0)) break;
        puVar5 = puVar5 + 2;
        FUN_00a8a0bc(*(undefined8 *)(param_1 + 0x80),lVar2,local_8);
        if (puVar4 == puVar5) {
          return;
        }
      }
    }
  }
  return;
}

