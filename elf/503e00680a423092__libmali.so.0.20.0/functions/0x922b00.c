// 功能：功能未能确认；函数体调用了 FUN_00b2b05c。
// rea decompile_all
// name: FUN_00922b00
// address: 0x922b00
// body: available
// range: 0x922b00-0x922c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00922b00(long *param_1,long param_2,ulong param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_18 [8];
  byte local_10;
  
  lVar7 = (param_3 & 0xffffffff) * 0x28;
  lVar6 = *(long *)(*(long *)(*(long *)(param_2 + 0x20) + lVar7) + 0x28);
  lVar5 = (ulong)*(uint *)(*(long *)(param_2 + 0x20) + lVar7 + 8) * 0x10;
  bVar1 = *(byte *)(lVar6 + lVar5);
  FUN_00b2b05c(auStack_18,*param_1,*(undefined8 *)(param_1[1] + 0x30),bVar1,
               *(undefined8 *)(lVar6 + lVar5 + 8));
  if (((bVar1 != local_10) || (bVar1 == 0)) ||
     (*(long *)(*param_1 + ((long)(int)(uint)bVar1 + 0xe) * 8) == 0)) {
    return 0;
  }
  uVar2 = *(ushort *)(*(long *)(*(long *)(param_2 + 0x20) + lVar7) + 0x18);
  if (uVar2 == 0x71) {
    return 1;
  }
  uVar4 = (uint)uVar2;
  if (uVar2 < 0x72) {
    if (uVar4 == 0xb) {
      return 1;
    }
    if (uVar2 < 0xc) {
      if (uVar4 == 8) {
        return 1;
      }
      goto LAB_00922bf0;
    }
    uVar4 = uVar4 - 0x2f;
  }
  else {
    if (uVar4 == 0xac) {
      return 1;
    }
    if (uVar4 < 0xad) {
      if (uVar4 == 0x94) {
        return 1;
      }
      if (uVar2 == 0x96) {
        return 1;
      }
      goto LAB_00922bf0;
    }
    uVar4 = uVar4 - 0xb0;
  }
  if (uVar4 < 2) {
    return 1;
  }
LAB_00922bf0:
  sVar3 = *(short *)(param_2 + 0x18);
  if (((sVar3 == 0xb) || (sVar3 == 0x30)) || (sVar3 == 8)) {
    return 1;
  }
  return 0;
}

