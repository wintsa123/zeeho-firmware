// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ae11d4
// address: 0xae11d4
// body: available
// range: 0xae11d4-0xae12d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae11d4(undefined8 param_1)

{
  ulong *puVar1;
  undefined8 *__ptr;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  undefined8 *local_50;
  uint local_48;
  uint local_44;
  undefined8 local_40 [8];
  
  uVar2 = 1;
  local_44 = 8;
  local_40[0] = param_1;
  local_48 = 1;
  __ptr = local_40;
  local_50 = local_40;
  do {
    uVar3 = uVar2 & 0xffffffff;
    uVar2 = uVar3 - 1;
    lVar4 = __ptr[uVar3 - 1];
    local_48 = (uint)uVar2;
    puVar5 = *(ulong **)(lVar4 + 0x20);
    puVar1 = puVar5 + (ulong)*(uint *)(lVar4 + 0x28) * 2;
    *(byte *)(lVar4 + 0x104) = *(byte *)(lVar4 + 0x104) & 0xfd;
    if (puVar5 != puVar1) {
      do {
        while( true ) {
          uVar3 = *puVar5;
          puVar5 = puVar5 + 2;
          if ((*(byte *)((uVar3 & 0xfffffffffffffff8) + 0x104) >> 1 & 1) == 0) break;
          if (local_44 <= (uint)uVar2) {
            FUN_00ffe354(&local_50,local_40,0,8);
            uVar2 = (ulong)local_48;
          }
          local_50[uVar2 & 0xffffffff] = uVar3 & 0xfffffffffffffff8;
          uVar2 = (ulong)local_48 + 1;
          local_48 = (uint)uVar2;
          if (puVar1 == puVar5) goto LAB_00ae1294;
        }
      } while (puVar1 != puVar5);
LAB_00ae1294:
      __ptr = local_50;
    }
    if ((int)uVar2 == 0) {
      if (__ptr != local_40) {
        free(__ptr);
      }
      return;
    }
  } while( true );
}

