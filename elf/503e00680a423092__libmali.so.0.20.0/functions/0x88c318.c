// 功能：功能未能确认；函数体调用了 FUN_00ef4498、FUN_00620e6c。
// rea decompile_all
// name: FUN_0088c318
// address: 0x88c318
// body: available
// range: 0x88c318-0x88c663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0088c318(undefined8 *param_1,long param_2)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 (*pauVar8) [16];
  char cVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  long local_10;
  undefined4 local_8;
  
  pauVar8 = *(undefined1 (**) [16])(param_2 + 0x20);
  lVar10 = *(long *)*pauVar8;
  auVar13 = *pauVar8;
  sVar2 = *(short *)(lVar10 + 0x18);
  pcVar3 = *(char **)(param_2 + 0x28);
  if ((sVar2 == 0xb) || (sVar2 == 0x22)) {
    local_10 = *(long *)(param_2 + 0x40);
    cVar9 = *pcVar3;
    lVar11 = *(long *)(pcVar3 + 8);
    uVar12 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    uVar7 = 0xa8;
    goto LAB_0088c558;
  }
  cVar9 = *pcVar3;
  lVar11 = *(long *)(pcVar3 + 8);
  if (sVar2 == 0xab) {
    pauVar8 = *(undefined1 (**) [16])(lVar10 + 0x20);
    lVar4 = *(long *)(*(long *)*pauVar8 + 0x28);
    lVar10 = (ulong)*(uint *)(*pauVar8 + 8) * 0x10;
    cVar1 = *(char *)(lVar4 + lVar10);
    if ((cVar1 == cVar9) && ((cVar1 != '\0' || (*(long *)(lVar4 + lVar10 + 8) == lVar11)))) {
      return *pauVar8;
    }
  }
  else if (sVar2 == 0xa8) {
    lVar4 = *(long *)(*(long *)(pauVar8[2] + 8) + 0x50);
    if (*(uint *)(lVar4 + 0x20) < 0x41) {
      lVar4 = *(long *)(lVar4 + 0x18);
    }
    else {
      lVar4 = **(long **)(lVar4 + 0x18);
    }
    plVar5 = *(long **)(lVar10 + 0x20);
    lVar6 = *(long *)(plVar5[5] + 0x50);
    if (*(uint *)(lVar6 + 0x20) < 0x41) {
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    else {
      lVar6 = **(long **)(lVar6 + 0x18);
    }
    if ((cVar9 == '\b') &&
       (*(char *)(*(long *)(*plVar5 + 0x28) + (ulong)*(uint *)(plVar5 + 1) * 0x10) == '\v')) {
      return ZEXT816(0);
    }
    if ((lVar6 == 1) || ((*(byte *)(*(long *)*param_1 + 0x298) >> 1 & 1) != 0)) {
      local_10 = *(long *)(param_2 + 0x40);
      FUN_00620e6c(&local_10);
      local_8 = *(undefined4 *)(param_2 + 0x3c);
      uVar12 = *param_1;
      pauVar8 = *(undefined1 (**) [16])(lVar10 + 0x20);
      FUN_007e2ff8(uVar12,lVar4 == 1 && lVar6 == 1,&local_10,0);
      auVar13 = *pauVar8;
      uVar7 = 0xa8;
      goto LAB_0088c558;
    }
  }
  else if (((sVar2 == 0x71) && (*(long *)(lVar10 + 0x30) != 0)) &&
          (*(long *)(*(long *)(lVar10 + 0x30) + 0x20) == 0)) {
    local_10 = *(long *)(lVar10 + 0x40);
    uVar12 = *param_1;
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(lVar10 + 0x3c);
    auVar13 = FUN_007e3d8c(uVar12,0xa8,&local_10,cVar9,lVar11,**(undefined8 **)(lVar10 + 0x20),
                           (*(undefined8 **)(lVar10 + 0x20))[1]);
    if (local_10 != 0) {
      FUN_00ef1b74(&local_10);
    }
    FUN_0087c148(param_1,auVar13._0_8_);
    uVar12 = *param_1;
    local_10 = *(long *)(param_2 + 0x40);
    if (local_10 != 0) {
      FUN_00ef4498(&local_10,local_10,2);
    }
    local_8 = *(undefined4 *)(param_2 + 0x3c);
    uVar7 = 0x71;
LAB_0088c558:
    auVar13 = FUN_007e3d8c(uVar12,uVar7,&local_10,cVar9,lVar11,auVar13._0_8_,auVar13._8_8_);
    if (local_10 == 0) {
      return auVar13;
    }
    FUN_00ef1b74(&local_10);
    return auVar13;
  }
  auVar13 = FUN_0086bee0(param_1,param_2);
  if (auVar13._0_8_ == 0) {
    auVar13 = ZEXT816(0);
  }
  return auVar13;
}

