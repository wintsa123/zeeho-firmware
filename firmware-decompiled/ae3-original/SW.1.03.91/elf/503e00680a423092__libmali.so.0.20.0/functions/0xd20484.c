// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00d20484
// address: 0xd20484
// body: available
// range: 0xd20484-0xd205ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d20484(undefined8 param_1,long param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 local_8;
  
  lVar3 = *(long *)(param_2 + -0x18);
  if (lVar3 == 0) {
    lVar3 = 0;
  }
  else if (*(char *)(lVar3 + 0x10) != '\0') {
    lVar3 = 0;
  }
  cVar1 = FUN_00e784cc(param_2 + 0x38,0xffffffff,7);
  if (cVar1 != '\0') {
    return 0;
  }
  cVar1 = FUN_00ed17cc(param_2,7);
  if (cVar1 != '\0') {
    return 0;
  }
  if (lVar3 == 0) {
    return 0;
  }
  cVar1 = FUN_00ec8d54(lVar3);
  if (cVar1 == '\0') {
    return 0;
  }
  if (-1 < (int)param_4) {
    iVar2 = FUN_007f1fe0(param_2);
    if (iVar2 <= (int)param_4) {
      return 0;
    }
    lVar3 = *(long *)(param_2 +
                     (ulong)param_4 * 0x18 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18)
    ;
    if (*(char *)(lVar3 + 0x10) != '7') {
      return 0;
    }
    lVar3 = *(long *)(lVar3 + -0x18);
    if (*(char *)(lVar3 + 0x10) != '\x03') {
      return 0;
    }
    cVar1 = FUN_00ec8d54(lVar3);
    if (cVar1 == '\0') {
      return 0;
    }
    auVar5 = FUN_00f0c9c8(lVar3);
    if (auVar5._8_8_ != 6) {
      return 0;
    }
    iVar2 = memcmp(auVar5._0_8_,"stderr",6);
    if (iVar2 != 0) {
      return 0;
    }
  }
  local_8 = *(undefined8 *)(param_2 + 0x38);
  uVar4 = FUN_00f0e9b0(param_2);
  uVar4 = FUN_00e7c540(&local_8,uVar4,0xffffffff,7);
  *(undefined8 *)(param_2 + 0x38) = uVar4;
  return 0;
}

