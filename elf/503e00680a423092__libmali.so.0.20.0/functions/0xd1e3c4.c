// 功能：功能未能确认；可见返回表达式 puVar6 != puVar1。
// rea decompile_all
// name: FUN_00d1e3c4
// address: 0xd1e3c4
// body: available
// range: 0xd1e3c4-0xd1e587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00d1e3c4(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  char cVar4;
  long lVar5;
  undefined8 *puVar6;
  
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    puVar6 = (undefined8 *)(param_1 + uVar3 * -0x18);
  }
  else {
    puVar6 = *(undefined8 **)(param_1 + -8);
    uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  }
  puVar1 = puVar6 + uVar3 * 3;
  lVar5 = ((long)(uVar3 * 0x18) >> 3) * -0x5555555555555555 >> 2;
  if (lVar5 != 0) {
    if (5 < (byte)(*(char *)(*(long *)*puVar6 + 8) - 1U)) {
      puVar2 = puVar6 + lVar5 * 0xc;
      do {
        if ((byte)(*(char *)(*(long *)puVar6[3] + 8) - 1U) < 6) {
          return puVar1 != puVar6 + 3;
        }
        if ((byte)(*(char *)(*(long *)puVar6[6] + 8) - 1U) < 6) {
          return puVar1 != puVar6 + 6;
        }
        if ((byte)(*(char *)(*(long *)puVar6[9] + 8) - 1U) < 6) {
          puVar6 = puVar6 + 9;
          break;
        }
        puVar6 = puVar6 + 0xc;
        if (puVar2 == puVar6) goto LAB_00d1e50c;
      } while (5 < (byte)(*(char *)(*(long *)*puVar6 + 8) - 1U));
    }
    goto LAB_00d1e4a8;
  }
LAB_00d1e50c:
  lVar5 = ((long)puVar1 - (long)puVar6 >> 3) * -0x5555555555555555;
  if (lVar5 == 2) {
LAB_00d1e554:
    cVar4 = FUN_00d1e270(puVar6);
    if (cVar4 != '\0') goto LAB_00d1e4a8;
    puVar6 = puVar6 + 3;
  }
  else {
    if (lVar5 == 3) {
      cVar4 = FUN_00d1e270(puVar6);
      if (cVar4 != '\0') {
        return puVar6 != puVar1;
      }
      puVar6 = puVar6 + 3;
      goto LAB_00d1e554;
    }
    if (lVar5 != 1) {
      return false;
    }
  }
  cVar4 = FUN_00d1e270(puVar6);
  if (cVar4 == '\0') {
    return false;
  }
LAB_00d1e4a8:
  return puVar1 != puVar6;
}

