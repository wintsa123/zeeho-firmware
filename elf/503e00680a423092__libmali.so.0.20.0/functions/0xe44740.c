// 功能：功能未能确认；检查 local_8 与掩码 0xfffffffffffffff8 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00e44740
// address: 0xe44740
// body: available
// range: 0xe44740-0xe44893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_00e44740(long param_1)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  ushort uVar7;
  ulong local_8;
  
  bVar3 = *(byte *)(param_1 + 0x10);
  if ((bVar3 - 0x37 & 0xfb) < 2) {
    uVar4 = *(ushort *)(param_1 + 0x12) & 1 ^ 1;
  }
  else {
    cVar2 = FUN_00bfdff4();
    if (cVar2 == '\0') {
      if ((bVar3 & 0xfd) == 0x20) {
        uVar4 = *(byte *)(param_1 + 0x12) & 1;
      }
      else {
        uVar4 = 0;
        if ((1 < (byte)(bVar3 - 0x1e)) && (bVar3 != 0x19)) {
          local_8 = 0;
          local_8 = FUN_00e44710(param_1);
          if ((local_8 & 0xfffffffffffffff8) == 0) {
            uVar4 = 1;
          }
          else {
            bVar3 = FUN_00e44618(&local_8);
            uVar7 = (ushort)bVar3;
            uVar4 = uVar7;
            if ((((bVar3 != 0) && (cVar2 = FUN_00e43840(&local_8), cVar2 == '\0')) &&
                (cVar2 = FUN_00e44658(&local_8), cVar2 == '\0')) &&
               (((uVar4 = 0, *(char *)(param_1 + 0x10) == 'O' &&
                 (lVar6 = *(long *)(param_1 + -0x18), lVar6 != 0)) &&
                (*(char *)(lVar6 + 0x10) == '\0')))) {
              if (*(int *)(lVar6 + 0x24) == 4) {
                return uVar7;
              }
              uVar4 = (ushort)(*(int *)(lVar6 + 0x24) == 0xc3);
            }
          }
        }
      }
    }
    else {
      lVar6 = *(long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 + 0x48);
      uVar1 = *(uint *)(lVar6 + 0x20);
      if (uVar1 < 0x41) {
        uVar4 = (ushort)(*(long *)(lVar6 + 0x18) == 0);
      }
      else {
        uVar5 = FUN_00fd9f6c(lVar6 + 0x18);
        uVar4 = (ushort)(uVar1 == uVar5);
      }
    }
  }
  return uVar4;
}

