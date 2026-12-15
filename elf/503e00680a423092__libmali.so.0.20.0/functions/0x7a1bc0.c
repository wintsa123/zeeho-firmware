// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_007a1bc0
// address: 0x7a1bc0
// body: available
// range: 0x7a1bc0-0x7a1d2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007a1bc0(undefined8 param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined1 *local_50;
  uint local_48;
  undefined4 local_44;
  undefined1 local_40 [64];
  
  uVar2 = (param_3 << 3) >> 3;
  local_50 = local_40;
  local_48 = 0;
  local_44 = 8;
  if (uVar2 < 9) {
    uVar4 = 0;
    lVar6 = 0;
  }
  else {
    FUN_00ffe354(&local_50,local_50,uVar2,8);
    uVar4 = (ulong)local_48;
    lVar6 = uVar4 << 3;
  }
  puVar1 = (undefined8 *)(local_50 + lVar6);
  if (0 < (long)uVar2) {
    if ((param_2 < local_50 + lVar6 + 0x10 && puVar1 < param_2 + 2) || (uVar2 < 0xe)) {
      uVar4 = 0;
      do {
        puVar1[uVar4] = param_2[uVar4];
        uVar4 = uVar4 + 1;
      } while (uVar2 != uVar4);
    }
    else {
      uVar3 = (ulong)param_2 >> 3 & 1;
      uVar4 = uVar2;
      if (uVar3 < uVar2) {
        uVar4 = uVar3;
      }
      puVar8 = puVar1;
      puVar9 = param_2;
      if (uVar4 != 0) {
        puVar9 = param_2 + 1;
        puVar8 = puVar1 + 1;
        *puVar1 = *param_2;
      }
      uVar3 = ((uVar2 - uVar4) - 2 >> 1) + 1;
      lVar5 = 0;
      uVar7 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_2 + lVar5 + uVar4 * 8);
        uVar10 = *puVar1;
        uVar7 = uVar7 + 1;
        *(undefined8 *)((long)(local_50 + lVar5 + lVar6 + uVar4 * 8) + 8) = puVar1[1];
        *(undefined8 *)(local_50 + lVar5 + lVar6 + uVar4 * 8) = uVar10;
        lVar5 = lVar5 + 0x10;
      } while (uVar7 < uVar3);
      if (uVar2 - uVar4 != uVar3 * 2) {
        puVar8[uVar3 * 2] = puVar9[uVar3 * 2];
      }
    }
    uVar4 = (ulong)local_48;
  }
  local_48 = (uint)(uVar4 + uVar2);
  FUN_00e55cf8(param_1,local_50,uVar4 + uVar2 & 0xffffffff);
  if (local_50 != local_40) {
    free(local_50);
  }
  return;
}

