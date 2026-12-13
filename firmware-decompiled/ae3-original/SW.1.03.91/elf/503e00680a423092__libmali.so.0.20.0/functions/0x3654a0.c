// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_003654a0
// address: 0x3654a0
// body: available
// range: 0x3654a0-0x365603 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003654a0(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  void *pvVar2;
  void *__s;
  undefined8 *puVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  __s = (void *)FUN_003a45c0(param_1 + 0x84f90,0x240);
  if (__s != (void *)0x0) {
    memset(__s,0,0x240);
    puVar3 = (undefined8 *)FUN_003a45c0(param_1 + 0x84f90,0xc0);
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      puVar3[0x16] = 0;
      puVar3[0x17] = 0;
      uVar7 = 8;
      uVar6 = 0;
      do {
        lVar4 = uVar7 * 0xc;
        pvVar2 = (void *)((long)__s + uVar6 * 0x48);
        iVar5 = (int)uVar6;
        *(int *)((long)puVar3 + uVar6 * 0xc) = iVar5;
        *(int *)((long)puVar3 + lVar4) = iVar5;
        *(undefined4 *)((long)pvVar2 + 0x3c) = 1;
        uVar1 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar1;
        FUN_00373ee0(pvVar2,1,(long)puVar3 + uVar6 * 0xc);
        FUN_00373ee0(pvVar2,5,(long)puVar3 + lVar4);
        FUN_00373700(pvVar2,uVar6);
        if (0xf < uVar1) break;
        uVar6 = (ulong)(iVar5 + 1U);
      } while (iVar5 + 1U < 8);
      *param_2 = __s;
      *param_3 = puVar3;
      return 0;
    }
  }
  FUN_003a4640(__s);
  FUN_003a4640(0);
  return 2;
}

