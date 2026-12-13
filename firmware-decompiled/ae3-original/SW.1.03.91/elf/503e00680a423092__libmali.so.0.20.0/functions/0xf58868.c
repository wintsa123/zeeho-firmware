// 功能：功能未能确认；可见对 strlen、memcpy 的调用。
// rea decompile_all
// name: FUN_00f58868
// address: 0xf58868
// body: available
// range: 0xf58868-0xf58b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf589f8 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf58a48 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f58868(long param_1,long param_2,long param_3,undefined8 param_4,int param_5)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  void *__dest;
  size_t sVar4;
  
  if (param_3 != 0) {
    FUN_00f95a48(param_1,param_3,param_2 + 0x30);
  }
  lVar1 = *(long *)(param_1 + 0x108);
  if ((ulong)(*(long *)(lVar1 + 0x10) - (long)*(char **)(lVar1 + 0x18)) < 10) {
    FUN_0101f278(lVar1,".zerofill ",10);
    lVar1 = *(long *)(param_1 + 0x108);
    if (*(char *)(param_2 + 0xa7) != '\0') goto LAB_00f588e8;
LAB_00f58aec:
    sVar4 = strlen((char *)(param_2 + 0x98));
    puVar3 = *(undefined1 **)(lVar1 + 0x10);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if ((ulong)((long)puVar3 - (long)puVar2) < sVar4) goto LAB_00f58ab4;
    if (sVar4 != 0) {
LAB_00f58904:
      memcpy(puVar2,(void *)(param_2 + 0x98),sVar4);
      puVar3 = *(undefined1 **)(lVar1 + 0x10);
      puVar2 = (undefined1 *)(*(long *)(lVar1 + 0x18) + sVar4);
      *(undefined1 **)(lVar1 + 0x18) = puVar2;
    }
  }
  else {
    builtin_strncpy(*(char **)(lVar1 + 0x18),".zerofill ",10);
    *(long *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + 10;
    lVar1 = *(long *)(param_1 + 0x108);
    if (*(char *)(param_2 + 0xa7) == '\0') goto LAB_00f58aec;
LAB_00f588e8:
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    sVar4 = 0x10;
    if (0xf < (ulong)(*(long *)(lVar1 + 0x10) - (long)puVar2)) goto LAB_00f58904;
LAB_00f58ab4:
    lVar1 = FUN_0101f278(lVar1,param_2 + 0x98,sVar4);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    puVar3 = *(undefined1 **)(lVar1 + 0x10);
  }
  if (puVar3 == puVar2) {
    lVar1 = FUN_0101f278(lVar1,&DAT_011b5b90,1);
    __dest = *(void **)(lVar1 + 0x18);
    if (*(char *)(param_2 + 0xb7) != '\0') goto LAB_00f58948;
LAB_00f58a84:
    sVar4 = strlen((char *)(param_2 + 0xa8));
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < sVar4) {
LAB_00f58a50:
      FUN_0101f278(lVar1,param_2 + 0xa8,sVar4);
      goto LAB_00f58978;
    }
    if (sVar4 == 0) goto LAB_00f58978;
  }
  else {
    *puVar2 = 0x2c;
    __dest = (void *)(*(long *)(lVar1 + 0x18) + 1);
    *(void **)(lVar1 + 0x18) = __dest;
    if (*(char *)(param_2 + 0xb7) == '\0') goto LAB_00f58a84;
LAB_00f58948:
    sVar4 = 0x10;
    if ((ulong)(*(long *)(lVar1 + 0x10) - (long)__dest) < 0x10) goto LAB_00f58a50;
  }
  memcpy(__dest,(void *)(param_2 + 0xa8),sVar4);
  *(size_t *)(lVar1 + 0x18) = *(long *)(lVar1 + 0x18) + sVar4;
LAB_00f58978:
  if (param_3 != 0) {
    lVar1 = *(long *)(param_1 + 0x108);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 0x2c;
    }
    else {
      FUN_0101f140(lVar1,0x2c);
    }
    FUN_00f9b074(param_3,*(undefined8 *)(param_1 + 0x108),*(undefined8 *)(param_1 + 0x110));
    lVar1 = *(long *)(param_1 + 0x108);
    puVar2 = *(undefined1 **)(lVar1 + 0x18);
    if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
      *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
      *puVar2 = 0x2c;
    }
    else {
      lVar1 = FUN_0101f140(lVar1,0x2c);
    }
    FUN_0101f034(lVar1,param_4);
    if (param_5 != 0) {
      lVar1 = *(long *)(param_1 + 0x108);
      puVar2 = *(undefined1 **)(lVar1 + 0x18);
      if (puVar2 < *(undefined1 **)(lVar1 + 0x10)) {
        *(undefined1 **)(lVar1 + 0x18) = puVar2 + 1;
        *puVar2 = 0x2c;
      }
      else {
        lVar1 = FUN_0101f140(lVar1,0x2c);
      }
      FUN_0101f034(lVar1,0x1f - (int)LZCOUNT(param_5));
      FUN_00f56abc(param_1);
      return;
    }
  }
  FUN_00f56abc(param_1);
  return;
}

