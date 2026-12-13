// 功能：功能未能确认；可见将 0 写入 lVar2 偏移 0xac 处的操作。
// rea decompile_all
// name: FUN_00390b60
// address: 0x390b60
// body: available
// range: 0x390b60-0x390cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00390b60(long *param_1,long param_2,uint param_3,undefined8 *param_4,undefined8 param_5,
            ulong param_6,uint param_7)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((param_3 & 3) == 0) {
    uVar1 = 2;
    if ((((param_3 & 0xc) == 0) && (uVar1 = 3, *(uint *)(param_4 + 1) < 2)) &&
       (uVar1 = 2, *(uint *)((long)param_4 + 4) < 2)) {
      uVar1 = 1;
    }
    param_3 = param_3 | uVar1;
  }
  lVar3 = (param_6 & 0xffffffff) * (ulong)param_7;
  if ((param_3 >> 2 & 1) != 0) {
    lVar3 = lVar3 * 6;
  }
  lVar2 = 0xe0;
  if (lVar3 != 0) {
    lVar2 = lVar3 * 0x20 + 0xc0;
  }
  lVar2 = FUN_003a45c0(param_2 + 0x84640,lVar2);
  if (lVar2 == 0) {
    *param_1 = 0;
    return 2;
  }
  FUN_0039f1c0(lVar2,0,param_2,0,FUN_003908c0,0x200f);
  *(long *)(lVar2 + 0x68) = lVar3;
  *(undefined4 *)(lVar2 + 0xac) = 0;
  *(undefined8 *)(lVar2 + 0x88) = *param_4;
  *(undefined4 *)(lVar2 + 0x90) = *(undefined4 *)(param_4 + 1);
  *(char *)(lVar2 + 0xbd) = (char)param_3;
  *(char *)(lVar2 + 0xbc) = (char)(param_6 & 0xffffffff);
  *(undefined4 *)(lVar2 + 0xb4) = 1;
  *(uint *)(lVar2 + 0xb0) = param_7;
  *(undefined8 *)(lVar2 + 0x70) = param_5;
  *(undefined2 *)(lVar2 + 0xb8) = 0;
  *(undefined2 *)(lVar2 + 0xba) = 0;
  *(undefined8 *)(lVar2 + 0x78) = 0x100000000;
  *(undefined8 *)(lVar2 + 0x80) = 0x300000002;
  memset((void *)(lVar2 + 0xc0),0,lVar3 << 5);
  *param_1 = lVar2;
  return 0;
}

