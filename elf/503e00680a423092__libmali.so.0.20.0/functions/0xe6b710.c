// 功能：功能未能确认；可见对 switchD_00e6a248::caseD_23、strlen 的调用。
// rea decompile_all
// name: FUN_00e6b710
// address: 0xe6b710
// body: available
// range: 0xe6b710-0xe6b873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e6b710(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  size_t __n;
  long lVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  lVar3 = *param_1;
  puVar5 = *(undefined1 **)(lVar3 + 0x18);
  if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
    *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
    *puVar5 = 0x21;
  }
  else {
    FUN_0101f140(lVar3,0x21);
  }
  iVar6 = 0;
  auVar7 = FUN_00ef12ec(param_3);
  FUN_00e66264(auVar7._0_8_,auVar7._8_8_,*param_1);
  FUN_005debd0(*param_1," = !{");
  iVar1 = FUN_00ef12d0(param_3);
  if (iVar1 != 0) {
    while( true ) {
      pcVar4 = (char *)FUN_00ef12dc(param_3,iVar6);
      if (*pcVar4 == '\x06') {
        FUN_00e67428(*param_1);
      }
      else {
        iVar2 = switchD_00e6a248::caseD_23(*param_2,pcVar4);
        if (iVar2 == -1) {
          FUN_005debd0(*param_1,&USHORT_01295f70);
        }
        else {
          lVar3 = *param_1;
          puVar5 = *(undefined1 **)(lVar3 + 0x18);
          if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
            *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
            *puVar5 = 0x21;
          }
          else {
            lVar3 = FUN_0101f140(lVar3,0x21);
          }
          FUN_0101f054(lVar3,(long)iVar2);
        }
      }
      if (iVar6 + 1 == iVar1) break;
      iVar6 = iVar6 + 1;
      if (iVar6 != 0) {
        FUN_005debd0(*param_1,&DAT_011cf468);
      }
    }
  }
  lVar3 = *param_1;
  __n = strlen("}\n");
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
    lVar3 = FUN_0101f278(lVar3,"}\n",__n);
    return lVar3;
  }
  if (__n == 0) {
    return lVar3;
  }
  memcpy(*(void **)(lVar3 + 0x18),"}\n",__n);
  *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
  return lVar3;
}

