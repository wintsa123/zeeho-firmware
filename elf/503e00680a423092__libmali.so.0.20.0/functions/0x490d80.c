// 功能：功能未能确认；函数体调用了 FUN_004cff20、FUN_004cff40。
// rea decompile_all
// name: FUN_00490d80
// address: 0x490d80
// body: available
// range: 0x490d80-0x490ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00490d80(long param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  long local_18 [3];
  
  local_18[0] = 0;
  local_18[1] = 0;
  cVar3 = FUN_004cff20();
  if (cVar3 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x48);
    bVar2 = (uVar1 & 0xfffffffd) == 0x25;
    cVar3 = bVar2 || (uVar1 == 0x15b || uVar1 == 0x140);
    if (!bVar2 && (uVar1 != 0x15b && uVar1 != 0x140)) {
      cVar3 = FUN_004cff40(param_1);
      if (cVar3 == '\0') {
        cVar4 = FUN_004cb5a0(param_1);
        cVar3 = '\0';
        if (cVar4 != '\0') {
          lVar6 = FUN_004c8ea0(param_1,0);
          iVar5 = FUN_0050b4c0(*(undefined4 *)(lVar6 + 0x44));
          if (iVar5 == 2) {
            uVar7 = FUN_004c8ea0(param_1,0);
            FUN_00490be0(uVar7,local_18,local_18 + 1,local_18 + 2);
            if ((local_18[0] != 0) && (*(int *)(local_18[0] + 0x48) == 0x40)) {
              local_18[2] = local_18[2] + *(long *)(*(long *)(local_18[0] + 0x98) + 0x28);
            }
            cVar3 = local_18[2] == -1 || (local_18[2] - 0x60U < 3 || local_18[2] - 100U < 4);
          }
        }
      }
      else {
        lVar6 = FUN_004c8ea0(param_1,2);
        cVar3 = *(int *)(lVar6 + 0x48) == 0x152;
      }
    }
  }
  return cVar3;
}

