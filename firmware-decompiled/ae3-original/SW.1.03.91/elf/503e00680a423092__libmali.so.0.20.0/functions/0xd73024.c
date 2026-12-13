// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_00d73024
// address: 0xd73024
// body: available
// range: 0xd73024-0xd73253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d73024(long param_1,undefined8 *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  cVar3 = FUN_00ee4ad4();
  cVar4 = FUN_00ee74c8(&LAB_0130fb40,1);
  if ((cVar4 == '\0') || (cVar3 == '\0')) {
    puVar7 = (undefined8 *)param_2[2];
    puVar8 = (undefined8 *)param_2[3];
    if (puVar8 == puVar7) {
      return 0;
    }
    bVar1 = false;
    bVar2 = false;
    do {
      while (lVar5 = *(long *)*puVar7, lVar5 == 0) {
        cVar4 = FUN_00ee74c8(&LAB_0130fb40,1);
        if (cVar4 != '\0') {
          if (!bVar1) {
            FUN_0101f278(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),
                         *(undefined8 *)(*(long *)(param_1 + 0x28) + -0x18));
          }
          lVar5 = *(long *)(param_1 + 0x30);
          if ((ulong)(*(long *)(lVar5 + 0x10) - (long)*(char **)(lVar5 + 0x18)) < 0x1a) {
            bVar1 = true;
            FUN_0101f278(lVar5,"\nPrinting <null> Function\n",0x1a);
          }
          else {
            bVar1 = true;
            builtin_strncpy(*(char **)(lVar5 + 0x18),"\nPrinting <null> Function\n",0x1a);
            *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0x1a;
          }
        }
LAB_00d7310c:
        puVar7 = puVar7 + 1;
        if (puVar8 == puVar7) goto LAB_00d73180;
      }
      cVar4 = FUN_00ec8d54(lVar5);
      if (cVar4 != '\0') goto LAB_00d7310c;
      FUN_00f0c9c8(lVar5);
      cVar4 = FUN_00ee74c8();
      if ((cVar4 == '\0') || (bVar2 = true, cVar3 != '\0')) goto LAB_00d7310c;
      if (!bVar1) {
        FUN_0101f278(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),
                     *(undefined8 *)(*(long *)(param_1 + 0x28) + -0x18));
      }
      puVar7 = puVar7 + 1;
      bVar1 = true;
      FUN_00e71134(lVar5,*(undefined8 *)(param_1 + 0x30),0,0,0);
      bVar2 = true;
    } while (puVar8 != puVar7);
LAB_00d73180:
    if (!bVar2) {
      return 0;
    }
    if (cVar3 == '\0') {
      return 0;
    }
    if (!bVar1) goto LAB_00d73068;
    lVar5 = *(long *)(param_1 + 0x30);
    pcVar6 = *(char **)(lVar5 + 0x18);
    if (*(char **)(lVar5 + 0x10) != pcVar6) goto LAB_00d73090;
  }
  else {
LAB_00d73068:
    FUN_0101f278(*(undefined8 *)(param_1 + 0x30),*(long *)(param_1 + 0x28),
                 *(undefined8 *)(*(long *)(param_1 + 0x28) + -0x18));
    lVar5 = *(long *)(param_1 + 0x30);
    pcVar6 = *(char **)(lVar5 + 0x18);
    if (*(char **)(lVar5 + 0x10) != pcVar6) {
LAB_00d73090:
      *pcVar6 = '\n';
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 1;
      goto LAB_00d730a8;
    }
  }
  FUN_0101f278(lVar5,"\n",1);
LAB_00d730a8:
  FUN_00e742c0(*(undefined8 *)*param_2,*(undefined8 *)(param_1 + 0x30),0,0,0);
  return 0;
}

