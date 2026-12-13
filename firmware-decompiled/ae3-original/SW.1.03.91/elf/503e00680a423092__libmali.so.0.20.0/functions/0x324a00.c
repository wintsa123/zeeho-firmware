// 功能：功能未能确认；函数体调用了 FUN_00393760、FUN_00335f00。
// rea decompile_all
// name: FUN_00324a00
// address: 0x324a00
// body: available
// range: 0x324a00-0x324baf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00324a00(long param_1,long param_2,uint param_3,undefined4 *param_4,char param_5)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  if (param_3 < *(uint *)(param_2 + 0x50)) {
    lVar4 = *(long *)(param_2 + 0x58) + (ulong)param_3 * 0x30;
  }
  if ((*(uint *)(param_2 + 0xc) == (*(uint *)(param_2 + 0xc) & *(uint *)(param_1 + 0x2d8b4))) &&
     (iVar3 = FUN_00393760(*(undefined8 *)(lVar4 + 8)), iVar3 == 1)) {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 == 1) {
      cVar2 = FUN_00335f00(param_1 + 200,param_3);
      if (((cVar2 == '\0') || ((*(uint *)(param_1 + 0x2d8b4) & 0xff0000) != 0xff0000)) ||
         ((param_5 != '\0' && ((*(uint *)(param_1 + 0x434) & 0xff0000) != 0xff0000)))) {
        param_4[1] = 0x4754319a;
      }
      else {
        param_4[1] = (uint)*(byte *)(param_1 + 0x2d8ac);
      }
      uVar1 = *(undefined4 *)(param_1 + 0x2d8a8);
      param_4[2] = 0x4754319a;
      param_4[3] = 0x4754319a;
      *param_4 = uVar1;
      return param_4;
    }
    if (iVar3 == 0) {
      cVar2 = FUN_00335f00(param_1 + 200,param_3);
      if (((cVar2 == '\0') || ((*(uint *)(param_1 + 0x2d8b4) >> 0x18 & 1) == 0)) ||
         ((param_5 != '\0' && ((*(uint *)(param_1 + 0x434) >> 0x18 & 1) == 0)))) {
        *param_4 = 0x4754319a;
      }
      else {
        *param_4 = *(undefined4 *)(param_1 + 0x2d8a8);
      }
      param_4[1] = (uint)*(byte *)(param_1 + 0x2d8ac);
      param_4[2] = 0x4754319a;
      param_4[3] = 0x4754319a;
      return param_4;
    }
    if (iVar3 == 2) {
      param_1 = param_1 + 0x2d868;
      *param_4 = *(undefined4 *)(param_1 + (ulong)*(uint *)(param_2 + 8) * 0x10);
      param_4[1] = *(undefined4 *)(param_1 + (ulong)*(uint *)(param_2 + 8) * 0x10 + 4);
      param_4[2] = *(undefined4 *)(param_1 + (ulong)*(uint *)(param_2 + 8) * 0x10 + 8);
      param_4[3] = *(undefined4 *)(param_1 + (ulong)*(uint *)(param_2 + 8) * 0x10 + 0xc);
      return param_4;
    }
  }
  return (undefined4 *)0x0;
}

