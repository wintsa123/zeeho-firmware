// 功能：功能未能确认；函数体调用了 FUN_00eb716c、FUN_00eceafc。
// rea decompile_all
// name: FUN_00e16bf4
// address: 0xe16bf4
// body: available
// range: 0xe16bf4-0xe16d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00e16bf4(long *param_1,long param_2,long param_3,long param_4)

{
  byte bVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  
  do {
    uVar2 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
    if ((int)uVar2 == 0) {
      return 0;
    }
    bVar1 = *(byte *)(param_3 + 0x10);
    if (bVar1 == 0x4e) {
      return 0;
    }
    if (bVar1 - 0x3d < 0xd && bVar1 != 0x48) {
      return 0;
    }
    if (param_1[0x15] == param_4) {
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        plVar5 = (long *)(param_3 + uVar2 * -0x18);
        plVar6 = plVar5 + 3;
        plVar7 = plVar5 + uVar2 * 3;
        if (plVar7 != plVar6) goto LAB_00e16cdc;
      }
      else {
        plVar5 = *(long **)(param_3 + -8);
        plVar6 = plVar5 + 3;
        plVar7 = plVar5 + uVar2 * 3;
        if (plVar6 != plVar7) {
LAB_00e16cdc:
          do {
            lVar4 = *plVar6;
            plVar6 = plVar6 + 3;
            if ((0x17 < *(byte *)(lVar4 + 0x10)) &&
               (cVar3 = FUN_00eb716c(*(undefined8 *)(*param_1 + 0x20),lVar4,param_1[0x16]),
               cVar3 == '\0')) {
              return 0;
            }
          } while (plVar6 != plVar7);
          goto LAB_00e16c5c;
        }
      }
    }
    else {
LAB_00e16c5c:
      if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
        plVar5 = (long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18);
      }
      else {
        plVar5 = *(long **)(param_3 + -8);
      }
    }
    param_3 = *plVar5;
    if (*(byte *)(param_3 + 0x10) < 0x18) {
      return 0;
    }
    cVar3 = FUN_00eceafc(param_3);
    if (cVar3 != '\0') {
      return 0;
    }
    cVar3 = FUN_00ecedf0(param_3);
    if (cVar3 != '\0') {
      return 0;
    }
    if (param_2 == param_3) {
      return 1;
    }
  } while( true );
}

