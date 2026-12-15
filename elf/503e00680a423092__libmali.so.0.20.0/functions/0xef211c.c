// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: FUN_00ef211c
// address: 0xef211c
// body: available
// range: 0xef211c-0xef22b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ef211c(long param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  undefined1 *local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined1 auStack_c0 [192];
  
  param_1 = param_1 + 0x10;
  auVar7 = FUN_00ef13dc(param_1);
  uVar4 = FUN_00ef13ac(param_1);
  local_d0 = auStack_c0;
  local_c8 = 0;
  local_c4 = 8;
  FUN_00ef1fb4(&local_d0,auVar7._0_8_,auVar7._8_8_,uVar4);
  puVar2 = local_d0;
  uVar5 = (ulong)local_c8 * 0x18;
  puVar6 = local_d0 + uVar5;
  if (local_d0 != puVar6) {
    FUN_00eeeafc(local_d0,puVar6,(0x3f - LZCOUNT(((long)uVar5 >> 3) * -0x5555555555555555)) * 2,0);
    if (uVar5 < 0x198) {
      FUN_00eee948(puVar2,puVar6);
    }
    else {
      puVar1 = puVar2 + 0x180;
      FUN_00eee948(puVar2,puVar1);
      for (; puVar6 != puVar1; puVar1 = puVar1 + 0x18) {
        FUN_00eee1f8(puVar1);
      }
    }
  }
  FUN_00ef17e0(param_1);
  puVar2 = local_d0 + (ulong)local_c8 * 0x18;
  for (puVar6 = local_d0; puVar6 != puVar2; puVar6 = puVar6 + 0x18) {
    while( true ) {
      pbVar3 = (byte *)(*(ulong *)(puVar6 + 8) & 0xfffffffffffffffc);
      if ((((pbVar3 != (byte *)0x0) && (((uint)*(ulong *)(puVar6 + 8) >> 1 & 1) != 0)) &&
          (*pbVar3 - 4 < 0x1b)) && (((pbVar3[1] & 0x7f) == 2 || (*(int *)(pbVar3 + 0xc) != 0))))
      break;
      puVar6 = puVar6 + 0x18;
      if (puVar2 == puVar6) goto LAB_00ef2264;
    }
    FUN_00ef23d8(pbVar3);
  }
LAB_00ef2264:
  if (local_d0 != auStack_c0) {
    free(local_d0);
  }
  return;
}

