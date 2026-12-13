// 功能：功能未能确认；函数体调用了 FUN_00ed3928。
// rea decompile_all
// name: FUN_00779494
// address: 0x779494
// body: available
// range: 0x779494-0x7795af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00779494(long *param_1,int *param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  
  *param_2 = -1;
LAB_007794b0:
  do {
    cVar2 = (char)param_1[2];
    plVar7 = param_1;
    while (cVar2 != 'T') {
      if (cVar2 == 'V') {
        iVar3 = FUN_00ed3928(plVar7[-3],*param_2);
        *param_2 = iVar3;
        if (iVar3 == -1) {
          return (long *)0x0;
        }
        param_1 = (long *)plVar7[-9];
        iVar5 = (int)*(undefined8 *)(*param_1 + 0x20);
        if (iVar3 < iVar5) goto LAB_007794b0;
        iVar3 = iVar3 - iVar5;
        goto LAB_00779520;
      }
      if (cVar2 != 'E') {
        if (cVar2 != 'O') {
          return (long *)0x0;
        }
        lVar4 = plVar7[-3];
        if (lVar4 == 0) {
          return (long *)0x0;
        }
        if (*(char *)(lVar4 + 0x10) != '\0') {
          return (long *)0x0;
        }
        if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
          return (long *)0x0;
        }
        uVar1 = *(uint *)(lVar4 + 0x24);
        if (uVar1 < 0x5ae) {
          return (long *)0x0;
        }
        if ((uVar1 < 0x5b2) || (uVar1 == 0x5b6)) {
          return plVar7;
        }
        return (long *)0x0;
      }
      plVar7 = (long *)plVar7[-3];
      cVar2 = (char)plVar7[2];
    }
    lVar4 = plVar7[-3];
    if (*(char *)(lVar4 + 0x10) != '\r') {
      return (long *)0x0;
    }
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      uVar6 = (ulong)(0x40 - *(uint *)(lVar4 + 0x20));
      iVar3 = (int)((*(long *)(lVar4 + 0x18) << (uVar6 & 0x3f)) >> (uVar6 & 0x3f));
    }
    else {
      iVar3 = (int)**(undefined8 **)(lVar4 + 0x18);
    }
LAB_00779520:
    *param_2 = iVar3;
    param_1 = (long *)plVar7[-6];
  } while( true );
}

