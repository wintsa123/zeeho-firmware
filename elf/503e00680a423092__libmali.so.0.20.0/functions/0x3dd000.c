// 功能：功能未能确认；函数体调用了 FUN_0053bac0、FUN_003da5e0。
// rea decompile_all
// name: FUN_003dd000
// address: 0x3dd000
// body: available
// range: 0x3dd000-0x3dd1b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003dd000(ushort *param_1,long param_2,ulong param_3,undefined1 param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long local_8;
  
  if ((int)param_3 == 0) {
    if ((*param_1 & 0x1ff) == 0x25) {
      lVar5 = *(long *)(param_1 + 0x20);
LAB_003dd134:
      if (lVar5 != 0) {
        FUN_0053bac0(param_2 + 0x238,lVar5,&local_8);
        if (local_8 != 0) {
          return local_8;
        }
      }
    }
    else {
      if ((*param_1 & 0x1ff) == 0x26) {
        lVar5 = *(long *)(param_1 + 0x1c);
        goto LAB_003dd134;
      }
      lVar5 = 0;
    }
    lVar4 = param_2 + 0xf8;
    iVar1 = FUN_0053bac0(lVar4,param_1,&local_8);
    if ((iVar1 == 0) && ((*param_1 & 0x1ff) != 0x25)) {
      return local_8;
    }
  }
  else {
    lVar4 = param_2 + (-(param_3 >> 0x1f & 1) & 0xffffffc000000000 | (param_3 & 0xffffffff) << 6) +
            0xf8;
    iVar1 = FUN_0053bac0(lVar4,param_1,&local_8);
    if (iVar1 == 0) {
      return local_8;
    }
    lVar5 = 0;
  }
  lVar2 = FUN_003da5e0(param_1,param_2,param_3 & 0xffffffff,param_4);
  if (lVar2 == 0) {
    return 0;
  }
  lVar3 = *(long *)(param_2 + 0xe0);
  if (lVar3 == 0) {
    lVar3 = FUN_004c0b40(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 200),0x4a,0x10202
                        );
    *(long *)(param_2 + 0xe0) = lVar3;
    if (lVar3 != 0) goto LAB_003dd090;
  }
  else {
LAB_003dd090:
    if (lVar2 == lVar3) goto LAB_003dd0ac;
  }
  iVar1 = FUN_0053bd20(lVar4,param_1,lVar2);
  if (iVar1 != 0) {
    return 0;
  }
LAB_003dd0ac:
  if (lVar5 == 0) {
    return lVar2;
  }
  if (((**(int **)(lVar5 + 0x20) == 0x2d) && ((*(int **)(lVar5 + 0x20))[0xe] == 2)) &&
     (*(int *)(param_2 + 0x338) != 0)) {
    return lVar2;
  }
  iVar1 = FUN_0053bd20(param_2 + 0x238,lVar5,lVar2);
  if (iVar1 == 0) {
    return lVar2;
  }
  return 0;
}

