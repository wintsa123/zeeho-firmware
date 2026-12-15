// 功能：功能未能确认；函数体调用了 FUN_00c24534、FUN_007a21f8。
// rea decompile_all
// name: FUN_00223090
// address: 0x223090
// body: available
// range: 0x223090-0x2231e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00223090(long *param_1,undefined1 param_2)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  undefined1 uStack_8;
  undefined1 auStack_7 [2];
  undefined1 auStack_5 [5];
  
  cVar4 = FUN_00c24534(&uStack_8,param_1);
  if ((cVar4 == '\0') && (bVar3 = *(byte *)(param_1 + 2), bVar3 != 0xd)) {
    if (0x10 < bVar3 || *(char *)(*param_1 + 8) != '\x10') {
      if (bVar3 < 0x18) {
        return 0;
      }
      if (((byte)(bVar3 + 0xb4) < 2) ||
         (((uVar5 = (uint)bVar3, uVar5 - 0x24 < 0x12 && ((uVar5 & 0xfffffffd) == 0x24)) &&
          ((*(byte *)(param_1[-6] + 0x10) < 0x11 || (*(byte *)(param_1[-3] + 0x10) < 0x11)))))) {
        return param_2;
      }
      if (uVar5 != 0x50) {
        return 0;
      }
      uVar6 = FUN_007a21f8(param_1,1);
      cVar4 = FUN_00c24534(auStack_7,uVar6);
      if (cVar4 == '\0') {
        return 0;
      }
      uVar6 = FUN_007a21f8(param_1,2);
      cVar4 = FUN_00c24534(auStack_5,uVar6);
      uVar1 = 0;
      if (cVar4 != '\0') {
        uVar1 = param_2;
      }
      return uVar1;
    }
    iVar2 = *(int *)(*param_1 + 0x20);
    iVar8 = 0;
    while (iVar2 != iVar8) {
      lVar7 = FUN_00e98888(param_1,iVar8);
      if (lVar7 == 0) {
        return 0;
      }
      iVar8 = iVar8 + 1;
      if ((*(byte *)(lVar7 + 0x10) & 0xfb) != 9) {
        return 0;
      }
    }
  }
  return 1;
}

