// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// rea decompile_all
// name: FUN_006cd61c
// address: 0x6cd61c
// body: available
// range: 0x6cd61c-0x6cd957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_006cd61c(long param_1,long param_2)

{
  undefined1 uVar1;
  bool bVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  
  bVar2 = false;
  piVar7 = *(int **)(param_2 + 0x18);
  iVar5 = *piVar7;
  if (1 < iVar5 - 1U) {
    if (*(char **)(param_1 + 0x10) == *(char **)(param_1 + 0x18)) {
      FUN_0101f278(param_1,"(",1);
    }
    else {
      **(char **)(param_1 + 0x18) = '(';
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
    }
    iVar5 = *piVar7;
    bVar2 = true;
  }
  if (iVar5 == 1) {
    if (*(int *)(param_2 + 0x24) - 4U < 2) {
      if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(undefined2 **)(param_1 + 0x18)) < 2) {
        FUN_0101f278(param_1,&DAT_011ca638,2);
      }
      else {
        **(undefined2 **)(param_1 + 0x18) = 0x7830;
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 2;
      }
      FUN_0101f0b4(param_1,*(undefined8 *)(piVar7 + 4));
    }
    else if (*(char **)(param_1 + 0x10) == *(char **)(param_1 + 0x18)) {
      uVar4 = FUN_0101f278(param_1,"#",1);
      FUN_0101f034(uVar4,*(undefined8 *)(piVar7 + 4));
    }
    else {
      **(char **)(param_1 + 0x18) = '#';
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
      FUN_0101f034(param_1,*(undefined8 *)(piVar7 + 4));
    }
  }
  else {
    FUN_00f7f73c(piVar7,param_1,0,0);
  }
  if (bVar2) {
    if (*(undefined1 **)(param_1 + 0x10) == *(undefined1 **)(param_1 + 0x18)) {
      FUN_0101f278(param_1,&DAT_0130d950,1);
    }
    else {
      **(undefined1 **)(param_1 + 0x18) = 0x29;
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
    }
  }
  if (*(int *)(param_2 + 0x20) == 1) {
    puVar6 = *(undefined2 **)(param_1 + 0x18);
    if (2 < (ulong)(*(long *)(param_1 + 0x10) - (long)puVar6)) {
      puVar3 = &DAT_01220a60;
LAB_006cd6f8:
      uVar1 = *(undefined1 *)(puVar3 + 1);
      *puVar6 = *puVar3;
      *(undefined1 *)(puVar6 + 1) = uVar1;
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 3;
      iVar5 = *(int *)(param_2 + 0x24);
      goto joined_r0x006cd720;
    }
    FUN_0101f278(param_1,&DAT_01220a60,3);
  }
  else if (*(int *)(param_2 + 0x20) == 2) {
    puVar6 = *(undefined2 **)(param_1 + 0x18);
    if (2 < (ulong)(*(long *)(param_1 + 0x10) - (long)puVar6)) {
      puVar3 = &DAT_01220a68;
      goto LAB_006cd6f8;
    }
    FUN_0101f278(param_1,&DAT_01220a68,3);
  }
  iVar5 = *(int *)(param_2 + 0x24);
joined_r0x006cd720:
  if (((iVar5 - 3U & 0xfffffffd) == 0) && (*(int *)(param_2 + 0x20) == 0)) {
    puVar6 = *(undefined2 **)(param_1 + 0x18);
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)puVar6) < 3) {
      FUN_0101f278(param_1,&DAT_01220a68,3);
      iVar5 = *(int *)(param_2 + 0x24);
    }
    else {
      *puVar6 = 0x772e;
      *(undefined1 *)(puVar6 + 1) = 0x31;
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 3;
      iVar5 = *(int *)(param_2 + 0x24);
    }
  }
  if ((iVar5 - 2U < 2) && (**(int **)(param_2 + 0x18) == 1)) {
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)*(char **)(param_1 + 0x18)) < 6) {
      FUN_0101f278(param_1,".pcrel",6);
    }
    else {
      builtin_strncpy(*(char **)(param_1 + 0x18),".pcrel",6);
      *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 6;
    }
  }
  return param_1;
}

