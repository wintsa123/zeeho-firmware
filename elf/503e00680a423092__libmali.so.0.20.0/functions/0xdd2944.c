// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00dd2944
// address: 0xdd2944
// body: available
// range: 0xdd2944-0xdd2ae3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xdd2a28 to 0xbcd324 FUN_00bcd324 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd2944(uint *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  
  param_1[1] = 0;
  *(byte *)param_1 = (byte)*param_1 | 1;
  uVar4 = *param_1;
  *param_1 = uVar4 & 1;
  if ((uVar4 & 1) == 0) {
    puVar3 = *(uint **)(param_1 + 2);
    lVar5 = (ulong)param_1[4] << 3;
  }
  else {
    puVar3 = param_1 + 2;
    lVar5 = 0x10;
  }
  puVar6 = (uint *)((long)puVar3 + lVar5);
  if (puVar6 == puVar3) {
    uVar4 = 0;
  }
  else {
    do {
      if (puVar3 != (uint *)0x0) {
        puVar3[0] = 0xfffffff8;
        puVar3[1] = 0xffffffff;
      }
      puVar3 = puVar3 + 2;
    } while (puVar6 != puVar3);
    uVar4 = *param_1 >> 1;
  }
  uVar1 = *param_2;
  *param_2 = uVar1 & 1 | uVar4 << 1;
  uVar4 = param_1[1];
  *param_1 = *param_1 & 1 | uVar1 & 0xfffffffe;
  param_1[1] = param_2[1];
  param_2[1] = uVar4;
  if ((*param_1 & 1) == 0) {
    if ((*param_2 & 1) == 0) {
      uVar2 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
      *(undefined8 *)(param_2 + 2) = uVar2;
      uVar4 = param_1[4];
      param_1[4] = param_2[4];
      param_2[4] = uVar4;
      *(uint **)(param_1 + 6) = param_1 + 10;
      param_1[8] = 0;
      param_1[9] = 2;
      uVar4 = param_2[8];
      goto joined_r0x00dd2a1c;
    }
    puVar3 = param_2;
    puVar6 = param_1;
LAB_00dd2a80:
    uVar2 = *(undefined8 *)(puVar6 + 2);
    *(byte *)puVar6 = (byte)*puVar6 | 1;
    uVar4 = puVar6[4];
    *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar3 + 2);
    *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar3 + 4);
    *(undefined8 *)(puVar3 + 2) = uVar2;
    puVar3[4] = uVar4;
    *(byte *)puVar3 = (byte)*puVar3 & 0xfe;
  }
  else {
    puVar3 = param_1;
    puVar6 = param_2;
    if ((*param_2 & 1) == 0) goto LAB_00dd2a80;
    uVar2 = *(undefined8 *)(param_1 + 2);
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(param_2 + 2) = uVar2;
    uVar2 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_2 + 4) = uVar2;
  }
  *(uint **)(param_1 + 6) = param_1 + 10;
  param_1[8] = 0;
  param_1[9] = 2;
  uVar4 = param_2[8];
joined_r0x00dd2a1c:
  if (uVar4 == 0) {
    return;
  }
  FUN_00bcd324(param_1 + 6,param_2 + 6);
  return;
}

