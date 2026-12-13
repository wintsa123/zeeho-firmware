// 功能：功能未能确认；函数体调用了 FUN_003dfa60、FUN_0053bac0。
// rea decompile_all
// name: FUN_003dfa60
// address: 0x3dfa60
// body: available
// range: 0x3dfa60-0x3dfc0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003dfa60(long param_1,long param_2)

{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ushort *puVar6;
  long lVar7;
  long local_8;
  
  puVar6 = (ushort *)**(undefined8 **)(param_2 + 0x18);
  if (puVar6 == (ushort *)0x0) {
    return 0;
  }
  uVar1 = *puVar6 & 0x1ff;
  if (uVar1 == 0x21) {
    if (*(int *)(puVar6 + 0x18) == 3) {
      lVar4 = FUN_003dfa60(param_1,puVar6);
      goto LAB_003dfac0;
    }
LAB_003dfaf0:
    lVar7 = 0;
  }
  else {
    if (uVar1 == 0x25) {
      lVar7 = *(long *)(puVar6 + 0x20);
    }
    else {
      if (uVar1 != 0x26) goto LAB_003dfaf0;
      lVar7 = *(long *)(puVar6 + 0x1c);
    }
    if ((lVar7 != 0) &&
       (FUN_0053bac0(param_1 + 0x238,lVar7,&local_8), lVar4 = local_8, local_8 != 0))
    goto LAB_003dfac0;
  }
  iVar2 = FUN_0053bac0(param_1 + 0xf8,puVar6,&local_8);
  if ((iVar2 == 0) && ((*puVar6 & 0x1ff) != 0x25)) {
    lVar4 = local_8;
    if (local_8 == 0) {
      return 0;
    }
    goto LAB_003dfac0;
  }
  lVar4 = FUN_003da5e0(puVar6,param_1,0,0);
  if (lVar4 == 0) {
    return 0;
  }
  lVar5 = *(long *)(param_1 + 0xe0);
  if (lVar5 == 0) {
    lVar5 = FUN_004c0b40(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 200),0x4a,0x10202
                        );
    *(long *)(param_1 + 0xe0) = lVar5;
    if (lVar5 != 0) goto LAB_003dfb74;
LAB_003dfb7c:
    iVar2 = FUN_0053bd20(param_1 + 0xf8,puVar6,lVar4);
    if (iVar2 != 0) {
      return 0;
    }
  }
  else {
LAB_003dfb74:
    if (lVar4 != lVar5) goto LAB_003dfb7c;
  }
  if (((lVar7 != 0) &&
      (((**(int **)(lVar7 + 0x20) != 0x2d || ((*(int **)(lVar7 + 0x20))[0xe] != 2)) ||
       (*(int *)(param_1 + 0x338) == 0)))) &&
     (iVar2 = FUN_0053bd20(param_1 + 0x238,lVar7,lVar4), iVar2 != 0)) {
    return 0;
  }
LAB_003dfac0:
  uVar3 = FUN_004c8ea0(lVar4,*(undefined4 *)(*(long *)(param_2 + 0x38) + 0x70));
  return uVar3;
}

