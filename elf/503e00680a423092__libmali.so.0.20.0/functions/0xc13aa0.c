// 功能：功能未能确认；函数体调用了 FUN_00f04408、FUN_00c13830。
// rea decompile_all
// name: FUN_00c13aa0
// address: 0xc13aa0
// body: available
// range: 0xc13aa0-0xc13cc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c13aa0(long param_1,long *param_2,long *param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  if ((param_3[1] != 0) && (*(long *)(param_3[1] + 8) == 0)) {
    lVar6 = param_3[-6];
    lVar5 = param_3[-3];
    if ((*(byte *)(lVar6 + 0x10) < 0x11) || (*(byte *)(lVar5 + 0x10) < 0x11)) {
      lVar4 = *param_3;
      if (*(char *)(lVar4 + 8) == '\x10') {
        lVar4 = **(long **)(lVar4 + 0x10);
      }
      cVar1 = FUN_00f04408(lVar4,1);
      if (cVar1 == '\0') {
        if ((char)param_2[2] == 'H') {
          if (*(char *)(*param_2 + 8) == '\x10') {
            if (*(char *)(*(long *)param_2[-3] + 8) != '\x10') {
              return 0;
            }
            if (*(long *)(*(long *)param_2[-3] + 0x20) != *(long *)(*param_2 + 0x20)) {
              return 0;
            }
          }
          else if (*(char *)(*(long *)param_2[-3] + 8) == '\x10') {
            return 0;
          }
        }
        lVar4 = param_3[-9];
        if ((((byte)(*(char *)(lVar4 + 0x10) + 0xb4U) < 2) && (*(long *)(lVar4 + 8) != 0)) &&
           (*(long *)(*(long *)(lVar4 + 8) + 8) == 0)) {
          if ((*(long *)(lVar4 + -0x30) == param_3[-6]) && (*(long *)(lVar4 + -0x18) == param_3[-3])
             ) {
            return 0;
          }
          if ((param_3[-3] == *(long *)(lVar4 + -0x30)) && (*(long *)(lVar4 + -0x18) == param_3[-6])
             ) {
            return 0;
          }
        }
        puVar2 = (undefined8 *)FUN_00c13830(param_2,lVar6,*(undefined8 *)(param_1 + 0x10));
        uVar3 = FUN_00c13830(param_2,lVar5,*(undefined8 *)(param_1 + 0x10));
        lVar6 = param_3[-9];
        local_8 = 1;
        local_7 = 1;
        lVar5 = FUN_00f0bbf8(0x38,3);
        FUN_00ecda34(lVar5,*puVar2,0x38,lVar5 + -0x48,3,0);
        FUN_00780f44(lVar5 + -0x48,lVar6);
        FUN_00780f44(lVar5 + -0x30,puVar2);
        FUN_00780f44(lVar5 + -0x18,uVar3);
        FUN_00f115ec(lVar5,auStack_18,1);
        FUN_00ecf4f8(lVar5,param_3,0,0);
        return lVar5;
      }
    }
  }
  return 0;
}

