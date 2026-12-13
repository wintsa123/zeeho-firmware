// 功能：功能未能确认；可见返回表达式 lVar6 != 0。
// rea decompile_all
// name: FUN_003e5b00
// address: 0x3e5b00
// body: available
// range: 0x3e5b00-0x3e5cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003e5b00(long param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  
  uVar4 = FUN_00517f40(param_2);
  cVar3 = FUN_003b64a0(**(undefined4 **)(*(long *)(*(long *)(param_1 + 0x10) + 0x80) + 8),0x35);
  if (cVar3 == '\0') {
    puVar10 = &DAT_011aecb0;
  }
  else {
    puVar10 = &DAT_011aed70;
  }
  uVar2 = *(uint *)(puVar10 + (ulong)uVar4 * 0x10 + 4);
  iVar5 = FUN_0050b460(*(undefined4 *)(param_3 + 0x44));
  uVar1 = *(uint *)(puVar10 + (ulong)uVar4 * 0x10 + 0xc);
  if (iVar5 == 2) {
    uVar1 = *(uint *)(puVar10 + (ulong)uVar4 * 0x10 + 8);
  }
  lVar6 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x80,1,2);
  if (((((lVar6 == 0) ||
        (lVar7 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),1,1,2),
        lVar7 == 0)) ||
       (lVar8 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                             uVar1 | uVar2,1,2), lVar8 == 0)) ||
      (((int)param_4 != 0 &&
       ((lVar9 = FUN_004ca5a0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),
                              (param_4 & 0x3fffffff) << 0x12,1,2), lVar9 == 0 ||
        (param_5 = FUN_004c0c80(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x73,
                                0x10202,param_5,lVar9), param_5 == 0)))))) ||
     ((uVar4 == 3 &&
      (param_3 = FUN_00517fc0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),param_3
                             ), param_3 == 0)))) {
    return false;
  }
  lVar6 = FUN_004c0e60(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x156,
                       *(undefined4 *)(param_3 + 0x44),lVar7,lVar6,param_5,lVar8,param_3);
  return lVar6 != 0;
}

