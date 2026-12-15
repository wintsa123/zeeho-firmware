// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_003253a0
// address: 0x3253a0
// body: available
// range: 0x3253a0-0x32555b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003253a0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,char param_5)

{
  short sVar1;
  short sVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 *local_10;
  undefined8 uStack_8;
  
  local_10 = (undefined8 *)0x0;
  uStack_8 = 0;
  iVar4 = FUN_003a5fa0(*param_1 + 0x10,&local_10,0x38,6);
  if (iVar4 != 0) {
    return;
  }
  *local_10 = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  *(undefined1 *)(local_10 + 2) = 5;
  local_10[4] = 0;
  local_10[5] = 0;
  local_10[6] = 0;
  *(undefined4 *)(local_10 + 5) = 2;
  local_10[4] = param_3;
  if (param_2 != (long *)0x0) {
    lVar6 = *param_2;
    if (*param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0x325460);
      (*pcVar3)();
    }
    while (*(long *)(lVar6 + 0x18) != 0) {
      lVar6 = *(long *)(lVar6 + 0x18);
    }
    sVar2 = *(short *)(lVar6 + 0x12);
    sVar1 = sVar2 + 1;
    *(short *)((long)local_10 + 0x12) = sVar1;
    if (param_5 == '\0') {
      *(short *)((long)local_10 + 0x14) = sVar2;
      *(undefined8 **)(lVar6 + 0x18) = local_10;
    }
    else {
      *(short *)(*param_2 + 0x14) = sVar1;
      local_10[3] = *param_2;
      *param_2 = (long)local_10;
    }
    goto LAB_00325440;
  }
  if (param_5 == '\0') {
    if (param_1[0x1347] == 0) {
      iVar4 = (int)param_1[0x1349];
    }
    else {
      lVar6 = param_1[0x1348];
      iVar4 = (int)param_1[0x1349];
      if ((uint)*(ushort *)(lVar6 + 0x12) == iVar4 - 1U) goto LAB_00325490;
    }
    if ((param_1[0x134a] != 0) && ((uint)*(ushort *)(param_1[0x134b] + 0x12) == iVar4 - 1U)) {
      *(undefined8 **)(param_1[0x134b] + 0x18) = local_10;
      param_1[0x134b] = (long)local_10;
      iVar4 = (int)param_1[0x1349];
    }
  }
  else {
    lVar6 = param_1[0x1348];
    if (param_1[0x1347] == 0) {
      param_1[0x1347] = (long)local_10;
    }
    if (lVar6 != 0) {
LAB_00325490:
      *(undefined8 **)(lVar6 + 0x18) = local_10;
    }
    iVar4 = (int)param_1[0x1349];
    param_1[0x1348] = (long)local_10;
  }
  *(short *)((long)local_10 + 0x12) = (short)iVar4;
  uVar5 = *(uint *)(param_1 + 0x1349);
  if (1 < uVar5) {
    *(short *)((long)local_10 + 0x14) = (short)uVar5 + -1;
    uVar5 = *(uint *)(param_1 + 0x1349);
    if (uVar5 == 0xffff) {
      *(undefined4 *)(param_1 + 0x1349) = 1;
      *(byte *)((long)local_10 + 0x11) = *(byte *)((long)local_10 + 0x11) & 0xfe | 1;
      *(int *)(param_1 + 0x133b) = (int)param_1[0x1349];
      goto LAB_00325440;
    }
  }
  *(uint *)(param_1 + 0x1349) = uVar5 + 1;
  *(uint *)(param_1 + 0x133b) = uVar5 + 1;
LAB_00325440:
  *(undefined4 *)(param_1 + 6) = 1;
  return;
}

