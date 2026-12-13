// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00325dbc
// address: 0x325dbc
// body: available
// range: 0x325dbc-0x325dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00325dbc(long param_1,uint param_2,uint param_3,uint param_4,long param_5,char param_6)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char cStack_9;
  long lStack_8;
  
  if (param_2 < *(uint *)(param_1 + 0x50)) {
    lVar6 = *(long *)(param_1 + 0x58);
    lVar4 = (ulong)param_2 * 0x30;
    lVar1 = lVar6 + lVar4;
    if (lVar1 != 0) {
      lVar5 = *(long *)(lVar1 + 0x10);
      if ((lVar5 == 0) || ((param_3 & *(uint *)(param_1 + 0xc)) != 0)) {
        *(undefined8 *)(lVar1 + 0x10) = 0;
        uVar3 = FUN_0039f460(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar6 + lVar4));
        *(undefined8 *)(lVar6 + lVar4) = uVar3;
        FUN_00391e40(uVar3,&lStack_8);
        cVar2 = FUN_0039f520(lVar1 + 0x20,&lStack_8);
        if (cVar2 == '\0') {
          *(uint *)(param_5 + 0x43c) = *(uint *)(param_1 + 0xc) | *(uint *)(param_5 + 0x43c);
        }
        cStack_9 = '\0';
        lStack_8 = lVar5;
        if ((param_3 & *(uint *)(param_1 + 0xc)) == 0) {
          lStack_8 = FUN_0039f460(*(undefined8 *)(lVar1 + 8),lVar5);
          *(long *)(lVar1 + 0x10) = lStack_8;
        }
        else {
          uVar3 = FUN_00345360(*(undefined8 *)(lVar1 + 0x18),*(undefined8 *)(lVar1 + 8),&lStack_8,
                               &cStack_9,param_5);
          if ((int)uVar3 != 0) {
            return uVar3;
          }
          *(long *)(lVar1 + 0x10) = lStack_8;
        }
        if (lVar5 != lStack_8) {
          FUN_00391e40(lStack_8,lVar1 + 0x20);
        }
        if (((param_6 == '\0') || (cStack_9 == '\0')) ||
           (*(undefined4 *)(param_5 + 0x30) = 1, *(long *)(lVar1 + 0x10) == 0)) {
          return 0;
        }
        FUN_00335260(param_5 + 200,*(undefined4 *)(param_1 + 0xc));
      }
      else if ((param_4 & *(uint *)(param_1 + 0xc)) != 0) {
        uVar3 = FUN_0039f460(*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar6 + lVar4));
        *(undefined8 *)(lVar6 + lVar4) = uVar3;
        FUN_00391e40(uVar3,&lStack_8);
        cVar2 = FUN_0039f520(lVar1 + 0x20,&lStack_8);
        if (cVar2 == '\0') {
          *(uint *)(param_5 + 0x43c) = *(uint *)(param_1 + 0xc) | *(uint *)(param_5 + 0x43c);
          return 0;
        }
        return 0;
      }
    }
  }
  return 0;
}

