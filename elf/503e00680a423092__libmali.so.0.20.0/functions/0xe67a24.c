// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00e67a24
// address: 0xe67a24
// body: available
// range: 0xe67a24-0xe67b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e67a24(long *param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  long *plVar3;
  size_t __n;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 uStack_1;
  
  lVar4 = *(long *)(param_2 + 0x30);
  if (lVar4 == 0) {
    return param_1;
  }
  if (*(char *)(param_2 + 0x10) == '\x03') {
    FUN_007c4df8(param_1,0x2c);
  }
  FUN_005debd0(param_1," comdat");
  auVar5 = FUN_00f0c9c8(param_2);
  __n = auVar5._8_8_;
  auVar6 = FUN_00e7f30c(lVar4);
  if (__n == auVar6._8_8_) {
    if (__n == 0) {
      return auVar6._0_8_;
    }
    iVar1 = memcmp(auVar5._0_8_,auVar6._0_8_,__n);
    if (iVar1 == 0) {
      return (long *)0x0;
    }
  }
  puVar2 = (undefined1 *)param_1[3];
  if (puVar2 < (undefined1 *)param_1[2]) {
    param_1[3] = (long)(puVar2 + 1);
    *puVar2 = 0x28;
  }
  else {
    FUN_0101f140(param_1,0x28);
  }
  auVar5 = FUN_00e7f30c(lVar4);
  FUN_007c4df8(param_1,0x24);
  FUN_00e677e0(param_1,auVar5._0_8_,auVar5._8_8_);
  plVar3 = (long *)param_1[3];
  if (plVar3 < (long *)param_1[2]) {
    param_1[3] = (long)((long)plVar3 + 1);
    *(undefined1 *)plVar3 = 0x29;
    return plVar3;
  }
  uStack_1 = 0x29;
  puVar2 = (undefined1 *)param_1[3];
  if ((undefined1 *)param_1[2] <= puVar2) {
    lVar4 = param_1[1];
    if (lVar4 == 0) {
      if ((int)param_1[4] == 0) {
        (**(code **)(*param_1 + 0x38))(param_1,&uStack_1,1);
        return param_1;
      }
      FUN_0101eef0();
      plVar3 = (long *)FUN_0101f140(param_1,uStack_1);
      return plVar3;
    }
    param_1[3] = lVar4;
    (**(code **)(*param_1 + 0x38))(param_1,lVar4,(long)puVar2 - lVar4);
    puVar2 = (undefined1 *)param_1[3];
  }
  param_1[3] = (long)(puVar2 + 1);
  *puVar2 = uStack_1;
  return param_1;
}

