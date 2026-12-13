// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_004bffc0
// address: 0x4bffc0
// body: available
// range: 0x4bffc0-0x4c00fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004bffc0(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  size_t sVar5;
  char *__s;
  undefined8 *puVar6;
  char *__s_00;
  ulong unaff_x24;
  undefined8 *local_18;
  undefined1 auStack_10 [16];
  
  puVar3 = (undefined8 *)FUN_003d5880(param_1,0x28);
  if (puVar3 != (undefined8 *)0x0) {
    *puVar3 = param_1;
    iVar2 = FUN_003d47c0(puVar3 + 1,param_1);
    if (iVar2 != 0) {
      FUN_003d5240(auStack_10,param_2 + 8);
      lVar4 = FUN_003d5260(auStack_10,&local_18);
      while( true ) {
        if (lVar4 == 0) {
          return puVar3;
        }
        __s_00 = (char *)*local_18;
        sVar5 = strlen(__s_00);
        iVar2 = (int)sVar5 + 1;
        __s = (char *)FUN_003d5880(*puVar3,iVar2);
        if (__s == (char *)0x0) break;
        FUN_0053e980(__s,iVar2,__s_00,sVar5 & 0xffffffff);
        sVar5 = strlen(__s);
        unaff_x24 = unaff_x24 & 0xffffffff00000000 | sVar5 & 0xffffffff;
        puVar6 = (undefined8 *)FUN_003d5880(*puVar3,0x18);
        if (puVar6 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        iVar2 = FUN_003d4c00(puVar3 + 1,__s,unaff_x24,puVar6);
        if (iVar2 == 0) {
          return (undefined8 *)0x0;
        }
        *puVar6 = __s;
        uVar1 = local_18[1];
        *puVar6 = *local_18;
        puVar6[1] = uVar1;
        puVar6[2] = local_18[2];
        lVar4 = FUN_003d5260(auStack_10,&local_18);
      }
    }
  }
  return (undefined8 *)0x0;
}

