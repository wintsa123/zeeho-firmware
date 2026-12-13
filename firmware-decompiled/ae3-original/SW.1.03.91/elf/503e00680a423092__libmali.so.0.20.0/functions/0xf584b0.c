// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f584b0
// address: 0xf584b0
// body: available
// range: 0xf584b0-0xf58717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf58554 to 0xf56abc FUN_00f56abc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f584b0(long param_1,undefined1 *param_2,ulong param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  long lVar3;
  size_t sVar4;
  long *plVar5;
  undefined1 *puVar6;
  char *pcVar7;
  ulong uVar8;
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 == 1) {
LAB_00f585c0:
    plVar5 = *(long **)(param_1 + 0x10);
    if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00f585ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar5 + 0x40))(plVar5,param_2,param_3);
      return;
    }
    puVar1 = param_2 + param_3;
    pcVar7 = *(char **)(*(long *)(param_1 + 0x110) + 200);
    if (puVar1 != param_2) {
      if (pcVar7 == (char *)0x0) {
        do {
          puVar6 = param_2 + 1;
          FUN_0101f034(*(undefined8 *)(param_1 + 0x108),*param_2);
          FUN_00f56abc(param_1);
          param_2 = puVar6;
        } while (puVar1 != puVar6);
      }
      else {
        do {
          lVar3 = *(long *)(param_1 + 0x108);
          uVar2 = *param_2;
          sVar4 = strlen(pcVar7);
          if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < sVar4) {
            lVar3 = FUN_0101f278(lVar3,pcVar7,sVar4);
          }
          else if (sVar4 != 0) {
            memcpy(*(void **)(lVar3 + 0x18),pcVar7,sVar4);
            *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar4;
          }
          param_2 = param_2 + 1;
          FUN_0101f034(lVar3,uVar2);
          FUN_00f56abc(param_1);
        } while (puVar1 != param_2);
      }
    }
    return;
  }
  lVar3 = *(long *)(param_1 + 0x110);
  pcVar7 = *(char **)(lVar3 + 0xc0);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = *(char **)(lVar3 + 0xb8);
    if (pcVar7 == (char *)0x0) goto LAB_00f585c0;
    lVar3 = *(long *)(param_1 + 0x108);
  }
  else {
    uVar8 = param_3 - 1;
    if (param_2[uVar8] == '\0') {
      lVar3 = *(long *)(param_1 + 0x108);
      sVar4 = strlen(pcVar7);
      if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < sVar4) {
        FUN_0101f278(lVar3,pcVar7,sVar4);
        lVar3 = *(long *)(param_1 + 0x108);
      }
      else if (sVar4 != 0) {
        memcpy(*(void **)(lVar3 + 0x18),pcVar7,sVar4);
        *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar4;
        lVar3 = *(long *)(param_1 + 0x108);
      }
      if (uVar8 < param_3) {
        param_3 = uVar8;
      }
      goto LAB_00f5852c;
    }
    pcVar7 = *(char **)(lVar3 + 0xb8);
    lVar3 = *(long *)(param_1 + 0x108);
    if (pcVar7 == (char *)0x0) goto LAB_00f5852c;
  }
  sVar4 = strlen(pcVar7);
  if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < sVar4) {
    FUN_0101f278(lVar3,pcVar7,sVar4);
    lVar3 = *(long *)(param_1 + 0x108);
  }
  else if (sVar4 != 0) {
    memcpy(*(void **)(lVar3 + 0x18),pcVar7,sVar4);
    *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + sVar4;
    lVar3 = *(long *)(param_1 + 0x108);
  }
LAB_00f5852c:
  FUN_00f56320(param_2,param_3,lVar3);
  FUN_00f56abc(param_1);
  return;
}

