// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00ec9018
// address: 0xec9018
// body: available
// range: 0xec9018-0xec9213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec9018(long param_1,long param_2,undefined8 param_3,byte param_4,byte param_5,
                 long param_6,undefined8 param_7,long param_8,byte param_9,undefined4 param_10,
                 byte param_11)

{
  long lVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  
  uVar3 = FUN_00f09308(param_3,param_10);
  FUN_00f0beb0(param_1,uVar3,3);
  *(undefined8 *)(param_1 + 0x18) = param_3;
  bVar2 = *(byte *)(param_1 + 0x21) & 0x80;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000 | (uint)(param_6 != 0);
  *(byte *)(param_1 + 0x21) = bVar2;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(byte *)(param_1 + 0x20) = param_5 & 0xf;
  if (((param_5 & 0xf) + 9 & 0xf) < 2) {
    *(byte *)(param_1 + 0x21) = bVar2 | 0x40;
  }
  lVar1 = param_1 + 0x38;
  FUN_00f115ec(param_1,param_7,0);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0x7fff;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(byte *)(param_1 + 0x21) =
       *(byte *)(param_1 + 0x21) & 0xe0 | *(byte *)(param_1 + 0x21) & 3 | (param_9 & 7) << 2;
  *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) & 0xfc | param_4 & 1 | (param_11 & 1) << 1;
  if ((param_6 != 0) != 0) {
    if (*(long *)(param_1 + -0x18) != 0) {
      puVar4 = (undefined8 *)(*(ulong *)(param_1 + -8) & 0xfffffffffffffffc);
      *puVar4 = *(undefined8 *)(param_1 + -0x10);
      lVar5 = *(long *)(param_1 + -0x10);
      if (lVar5 != 0) {
        *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | (ulong)puVar4;
      }
    }
    *(long *)(param_1 + -0x18) = param_6;
    lVar5 = *(long *)(param_6 + 8);
    *(long *)(param_1 + -0x10) = lVar5;
    if (lVar5 != 0) {
      *(ulong *)(lVar5 + 0x10) = *(ulong *)(lVar5 + 0x10) & 3 | param_1 - 0x10U;
    }
    *(ulong *)(param_1 + -8) = param_6 + 8U | *(ulong *)(param_1 + -8) & 3;
    *(long *)(param_6 + 8) = param_1 + -0x18;
  }
  if (param_8 == 0) {
    FUN_00efd2e8(param_2 + 8,param_1);
    lVar5 = *(long *)(param_2 + 8);
    *(long *)(param_1 + 0x38) = lVar5;
    *(long *)(param_1 + 0x40) = param_2 + 8;
    *(long *)(lVar5 + 8) = lVar1;
    *(long *)(param_2 + 8) = lVar1;
    return;
  }
  FUN_00efd2e8(*(long *)(param_8 + 0x28) + 8,param_1);
  lVar5 = *(long *)(param_8 + 0x38);
  *(long **)(param_1 + 0x40) = (long *)(param_8 + 0x38);
  *(long *)(param_1 + 0x38) = lVar5;
  *(long *)(lVar5 + 8) = lVar1;
  *(long *)(param_8 + 0x38) = lVar1;
  return;
}

