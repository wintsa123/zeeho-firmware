// 功能：功能未能确认；函数体调用了 FUN_008c49cc、FUN_008c174c。
// rea decompile_all
// name: FUN_008c4de4
// address: 0x8c4de4
// body: available
// range: 0x8c4de4-0x8c5047 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008c4de4(long *param_1,undefined8 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  code *pcVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  undefined1 local_30 [16];
  undefined1 local_20 [8];
  undefined8 local_18;
  undefined1 local_10 [8];
  undefined8 local_8;
  
  uVar2 = FUN_008c49cc();
  uVar8 = (ulong)uVar2;
  if (uVar2 == 0) {
    return 0;
  }
  bVar1 = FUN_008c174c(param_1,param_2);
  uVar11 = (ulong)bVar1;
  iVar3 = FUN_00e9f3a8(param_1[0xb],0);
  uVar10 = iVar3 * 8;
  if (uVar10 == 0x10) {
    uVar9 = 4;
LAB_008c4ec0:
    local_30 = FUN_00b4550c(*param_2,0);
    uVar10 = local_30._0_4_ & 0xff;
    local_20[0] = (undefined1)uVar9;
    if (uVar9 == local_30[0]) goto LAB_008c4f48;
    if (local_30[0] == 0) goto LAB_008c4eec;
LAB_008c4e98:
    local_18 = 0;
    uVar4 = FUN_005c814c(local_30);
  }
  else {
    if (0x10 < uVar10) {
      if (uVar10 == 0x40) {
        uVar9 = 6;
      }
      else if (uVar10 == 0x80) {
        uVar9 = 7;
      }
      else {
        if (uVar10 != 0x20) goto LAB_008c4e70;
        uVar9 = 5;
      }
      goto LAB_008c4ec0;
    }
    if (uVar10 == 1) {
      uVar9 = 2;
      goto LAB_008c4ec0;
    }
    uVar9 = 3;
    if (uVar10 == 8) goto LAB_008c4ec0;
LAB_008c4e70:
    uVar9 = 0;
    local_30 = FUN_00b4550c(*param_2,0);
    local_20[0] = 0;
    uVar10 = local_30._0_4_ & 0xff;
    if (local_30[0] != '\0') goto LAB_008c4e98;
    if (local_30._8_8_ == 0) goto LAB_008c4f48;
    uVar9 = 0;
LAB_008c4eec:
    local_18 = 0;
    uVar4 = FUN_00b44b5c(local_30);
  }
  if (uVar9 == 0) {
    uVar5 = FUN_00b44b5c();
  }
  else {
    uVar5 = FUN_005c814c(local_20);
  }
  if (uVar4 < uVar5) {
    pcVar7 = *(code **)(*param_1 + 0x40);
    if (pcVar7 != (code *)&LAB_008c0790) {
      uVar6 = 0x9c;
LAB_008c4fc4:
      uVar8 = (*pcVar7)(param_1,uVar10,uVar9,uVar6,uVar2,uVar11);
      uVar8 = uVar8 & 0xffffffff;
      uVar11 = 1;
      goto LAB_008c4f48;
    }
  }
  else {
    local_10[0] = (undefined1)uVar9;
    local_8 = 0;
    if (uVar9 == uVar10) {
      if ((uVar9 != 0) || (local_30._8_8_ == 0)) goto LAB_008c4f48;
LAB_008c4f24:
      uVar4 = FUN_00b44b5c(local_30);
    }
    else {
      if (uVar10 == 0) goto LAB_008c4f24;
      uVar4 = FUN_005c814c(local_30);
    }
    if (uVar9 == 0) {
      uVar5 = FUN_00b44b5c();
    }
    else {
      uVar5 = FUN_005c814c(local_10);
    }
    if (uVar4 <= uVar5) goto LAB_008c4f48;
    pcVar7 = *(code **)(*param_1 + 0x40);
    if (pcVar7 != (code *)&LAB_008c0790) {
      uVar6 = 0x9f;
      goto LAB_008c4fc4;
    }
  }
  uVar11 = 1;
  uVar8 = 0;
LAB_008c4f48:
  return uVar8 | uVar11 << 0x20;
}

