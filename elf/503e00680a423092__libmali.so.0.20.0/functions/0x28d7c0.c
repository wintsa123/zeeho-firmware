// 功能：功能未能确认；检查条件 param_3 == 6。
// rea decompile_all
// name: FUN_0028d7c0
// address: 0x28d7c0
// body: available
// range: 0x28d7c0-0x28d99b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0028d7c0(undefined8 param_1,long param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  undefined4 *puVar6;
  long lVar7;
  
  lVar5 = *(long *)(*(long *)(param_2 + 0x2a208) + (ulong)param_3 * 8 + 0x38);
  lVar7 = *(long *)(*(long *)(*(long *)(lVar5 + 0x30) + 0x10) + 1000);
  iVar1 = *(int *)(lVar7 + 0xe4);
  if (iVar1 != 0) {
    puVar6 = (undefined4 *)(lVar5 + 0x10c);
    iVar4 = 0;
    lVar7 = lVar7 + 0xc0;
    do {
      lVar5 = FUN_0025abe0(param_1,9,*puVar6);
      if (lVar5 != 0) {
        if (((param_3 == 0 || param_3 == 5) && (cVar2 = FUN_0037c6c0(lVar7,iVar4,5), cVar2 != '\0'))
           && (cVar2 = FUN_0025d6e0(lVar5,param_2,1,0), cVar2 == '\0')) {
          return 0;
        }
        if (param_3 == 6) {
          uVar3 = 0;
LAB_0028d908:
          cVar2 = FUN_0037c6c0(lVar7,iVar4,uVar3);
          if (cVar2 == '\0') goto joined_r0x0028d91c;
        }
        else {
          uVar3 = 1;
          if (param_3 < 2) goto LAB_0028d908;
joined_r0x0028d91c:
          if (((((param_3 & 0xfffffffd) != 0) ||
               (cVar2 = FUN_0037c6c0(lVar7,iVar4,2), cVar2 == '\0')) &&
              ((param_3 != 0 && param_3 != 3 || (cVar2 = FUN_0037c6c0(lVar7,iVar4,3), cVar2 == '\0')
               ))) && (((param_3 & 0xfffffffb) != 0 ||
                       (cVar2 = FUN_0037c6c0(lVar7,iVar4,4), cVar2 == '\0')))) goto LAB_0028d880;
        }
        cVar2 = FUN_0025d6e0(lVar5,param_2,0,0);
        if (cVar2 == '\0') {
          return 0;
        }
      }
LAB_0028d880:
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar4 != iVar1);
  }
  return 1;
}

