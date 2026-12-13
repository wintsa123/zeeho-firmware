// 功能：功能未能确认；根据 uVar4 分派处理分支。
// rea decompile_all
// name: FUN_00daf514
// address: 0xdaf514
// body: available
// range: 0xdaf514-0xdaf657 inclusive
// range: 0xdaf8a4-0xdaf8c3 inclusive
// range: 0xdb0150-0xdb01d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00daf514(long *param_1,int param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if (param_2 == 0) {
    param_2 = FUN_00ea1a00(param_3,**(undefined8 **)(*param_1 + 0x10));
  }
  if (param_5 == 0) {
    param_4 = 0;
  }
  cVar1 = FUN_00daefc0(param_1,param_2,param_3,param_4);
  if (cVar1 != '\0') {
    return 1;
  }
  lVar2 = FUN_00e425e8(param_1);
  if (*(char *)(lVar2 + 0x10) != '6') {
    if (*(char *)(lVar2 + 0x10) == '\x03') {
      uVar4 = (ulong)(*(byte *)(lVar2 + 0x20) & 0xf);
      switch(uVar4) {
      case 0:
      case 1:
      case 3:
      case 5:
      case 6:
      case 7:
      case 8:
        goto LAB_00daf5fc;
      case 2:
      case 4:
      case 9:
      case 10:
        break;
      default:
        FUN_00e7d0b0(param_4);
        FUN_00efe4a4();
                    /* WARNING: Could not emulate address calculation at 0x00db01b4 */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)(&UNK_00db01d4 + (long)(char)(&DAT_012ac25c)[*(byte *)(uVar4 + 8) - 1] * 4
                          ))();
        return uVar3;
      }
    }
  }
LAB_00daf5fc:
                    /* WARNING: Could not emulate address calculation at 0x00daf620 */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)((long)*(short *)(&DAT_012ac184 +
                                     (ulong)(*(byte *)(*(long *)(*param_1 + 0x18) + 8) - 1) * 2) * 4
                    + 0xdaf630))();
  return uVar3;
}

