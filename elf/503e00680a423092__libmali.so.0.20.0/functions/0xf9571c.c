// 功能：功能未能确认；通过 *param_1 + 400 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f9571c
// address: 0xf9571c
// body: available
// range: 0xf9571c-0xf95853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f9571c(long *param_1,long param_2)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined **local_c0;
  undefined8 local_b8;
  byte *local_b0;
  byte *local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  local_98 = &local_90;
  local_90 = auStack_80;
  local_88 = 0;
  local_84 = 0x80;
  local_a0 = 1;
  local_a8 = (byte *)0x0;
  local_b0 = (byte *)0x0;
  local_b8 = 0;
  local_c0 = &PTR_LAB_013968c0;
  FUN_0101efd8(&local_c0,0,0,0);
  do {
    while( true ) {
      bVar1 = (byte)param_2;
      param_2 = param_2 >> 7;
      bVar3 = bVar1 & 0x7f;
      if (param_2 == 0) break;
      if ((param_2 != -1) || (bVar2 = false, (bVar1 >> 6 & 1) == 0)) {
LAB_00f957a4:
        bVar3 = bVar3 | 0x80;
        bVar2 = true;
        goto LAB_00f957ac;
      }
      if (local_b0 <= local_a8) goto LAB_00f95844;
LAB_00f957c0:
      pbVar4 = local_a8 + 1;
      *local_a8 = bVar3;
      local_a8 = pbVar4;
      if (!bVar2) goto LAB_00f957cc;
    }
    bVar2 = false;
    if ((bVar1 >> 6 & 1) != 0) goto LAB_00f957a4;
LAB_00f957ac:
    if (local_a8 < local_b0) goto LAB_00f957c0;
LAB_00f95844:
    FUN_0101f140(&local_c0);
  } while (bVar2);
LAB_00f957cc:
  (**(code **)(*param_1 + 400))(param_1,*local_98,*(undefined4 *)(local_98 + 1));
  local_c0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_c0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

