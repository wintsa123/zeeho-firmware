// 功能：功能未能确认；可见将 0xf7 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_004018a0
// address: 0x4018a0
// body: available
// range: 0x4018a0-0x401a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_004018a0(long param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined1 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar3 = *(uint *)(param_1 + 0x40);
  if (uVar3 == 0xf7) {
    uVar3 = *(uint *)(param_1 + 0x28);
    if (uVar3 == 0xf7) {
      uVar3 = FUN_00400840(param_1,param_1 + 0x30);
      *(uint *)(param_1 + 0x28) = uVar3;
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      uVar7 = *(undefined8 *)(param_1 + 0x38);
    }
    else {
      uVar6 = *(undefined8 *)(param_1 + 0x30);
      uVar7 = *(undefined8 *)(param_1 + 0x38);
    }
  }
  else {
    uVar6 = *(undefined8 *)(param_1 + 0x48);
    uVar7 = *(undefined8 *)(param_1 + 0x50);
  }
  cVar2 = FUN_0041f140(*(undefined8 *)(*(long *)(param_1 + 0x10) + 0x80),uVar3);
  if (cVar2 == '\0') {
    iVar1 = *(int *)(*(long *)(param_1 + 0x88) + (ulong)uVar3 * 0x1c);
    if (((iVar1 == 9) || (uVar3 == 0x57 || (iVar1 - 5U < 3 || iVar1 == 3))) ||
       ((uVar5 = 0, uVar3 == 0x35 &&
        ((lVar4 = FUN_00514060(*(undefined8 *)(param_1 + 0x60),uVar6,uVar7), lVar4 != 0 &&
         ((*(byte *)(lVar4 + 0x139) & 0xf) == 7)))))) {
      uVar5 = 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) == 0xf7) {
      if (*(int *)(param_1 + 0x28) == 0xf7) {
        FUN_00400840(param_1,0);
      }
      else {
        *(undefined4 *)(param_1 + 0x28) = 0xf7;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x40) = 0xf7;
    }
    lVar4 = FUN_00513ce0(**(undefined8 **)(param_1 + 0x18),uVar6,uVar7);
    if (lVar4 != 0) {
      FUN_00512fc0(*(undefined8 *)(param_1 + 0x18),0xe,*(undefined4 *)(param_1 + 0xd4),
                   "Keyword \'%s\' is reserved\n");
      return 0;
    }
    uVar5 = 0;
    FUN_00512fa0(*(undefined8 *)(param_1 + 0x18));
  }
  return uVar5;
}

