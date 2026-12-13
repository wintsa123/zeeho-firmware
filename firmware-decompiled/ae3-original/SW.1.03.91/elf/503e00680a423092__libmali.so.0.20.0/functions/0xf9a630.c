// 功能：功能未能确认；可见对 strlen、memcmp 的调用。
// rea decompile_all
// name: FUN_00f9a630
// address: 0xf9a630
// body: available
// range: 0xf9a630-0xf9a8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00f9a630(long param_1,void *param_2,ulong param_3)

{
  undefined8 *puVar1;
  size_t __n;
  int iVar2;
  size_t sVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 *puVar7;
  long lVar8;
  
  puVar7 = *(undefined8 **)(param_1 + 0x50);
  lVar5 = *(long *)(param_1 + 0x48) * 0x10 >> 4;
  puVar1 = puVar7 + *(long *)(param_1 + 0x48) * 2;
LAB_00f9a660:
  if (0 < lVar5) {
    do {
      lVar8 = lVar5 >> 1;
      pcVar6 = (char *)puVar7[lVar8 * 2];
      if (pcVar6 == (char *)0x0) {
        sVar3 = 0;
LAB_00f9a7d4:
        if (sVar3 < param_3) goto LAB_00f9a7dc;
      }
      else {
        sVar3 = strlen(pcVar6);
        __n = sVar3;
        if (param_3 < sVar3) {
          __n = param_3;
        }
        if (__n == 0) goto LAB_00f9a7d4;
        iVar2 = memcmp(pcVar6,param_2,__n);
        if (iVar2 == 0) goto LAB_00f9a7d4;
        if (iVar2 < 0) goto LAB_00f9a7dc;
      }
      lVar5 = lVar8;
      if (lVar8 < 1) break;
    } while( true );
  }
  if (puVar7 != puVar1) {
    pcVar6 = (char *)*puVar7;
    if (pcVar6 == (char *)0x0) {
      if (param_3 == 0) goto LAB_00f9a7f0;
    }
    else {
      sVar3 = strlen(pcVar6);
      if ((sVar3 == param_3) &&
         ((param_3 == 0 || (iVar2 = memcmp(pcVar6,param_2,param_3), iVar2 == 0)))) {
LAB_00f9a7f0:
        return (undefined8 *)puVar7[1];
      }
    }
  }
  if ((param_3 != 4) || (iVar2 = memcmp(param_2,&LAB_0130a820,4), iVar2 != 0)) {
    lVar5 = FUN_010210a8();
    if (*(char **)(lVar5 + 0x10) == *(char **)(lVar5 + 0x18)) {
      lVar5 = FUN_0101f278(lVar5,"\'",1);
      pcVar6 = *(char **)(lVar5 + 0x18);
    }
    else {
      **(char **)(lVar5 + 0x18) = '\'';
      pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + 1);
      *(char **)(lVar5 + 0x18) = pcVar6;
    }
    uVar4 = *(long *)(lVar5 + 0x10) - (long)pcVar6;
    if (uVar4 < param_3) {
      lVar5 = FUN_0101f278(lVar5,param_2,param_3);
      pcVar6 = *(char **)(lVar5 + 0x18);
      uVar4 = *(long *)(lVar5 + 0x10) - (long)pcVar6;
    }
    else if (param_3 != 0) {
      memcpy(pcVar6,param_2,param_3);
      pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + param_3);
      *(char **)(lVar5 + 0x18) = pcVar6;
      uVar4 = *(long *)(lVar5 + 0x10) - (long)pcVar6;
    }
    if (uVar4 < 0x2f) {
      lVar5 = FUN_0101f278(lVar5,"\' is not a recognized processor for this target",0x2f);
      pcVar6 = *(char **)(lVar5 + 0x18);
    }
    else {
      builtin_strncpy(pcVar6,"\' is not a recognized processor for this target",0x2f);
      pcVar6 = (char *)(*(long *)(lVar5 + 0x18) + 0x2f);
      *(char **)(lVar5 + 0x18) = pcVar6;
    }
    if ((ulong)(*(long *)(lVar5 + 0x10) - (long)pcVar6) < 0x16) {
      FUN_0101f278(lVar5," (ignoring processor)\n",0x16);
    }
    else {
      builtin_strncpy(pcVar6," (ignoring processor)\n",0x16);
      *(long *)(lVar5 + 0x18) = *(long *)(lVar5 + 0x18) + 0x16;
    }
  }
  return &DAT_013099c0;
LAB_00f9a7dc:
  puVar7 = puVar7 + lVar8 * 2 + 2;
  lVar5 = (lVar5 - lVar8) + -1;
  goto LAB_00f9a660;
}

