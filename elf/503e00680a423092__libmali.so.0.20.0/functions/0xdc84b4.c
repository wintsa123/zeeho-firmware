// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_00dc84b4
// address: 0xdc84b4
// body: available
// range: 0xdc84b4-0xdc86ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dc84b4(undefined8 *param_1)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  long *local_30;
  uint local_28;
  undefined4 local_24;
  long local_20 [4];
  
  lVar4 = param_1[6];
  if (*(char *)(lVar4 + 0x10) == '\x17') {
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      lVar4 = lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar4 = *(long *)(lVar4 + -8);
    }
    uVar6 = *(undefined8 *)(lVar4 + (ulong)*(uint *)(param_1 + 7) * 0x18);
  }
  else {
    if (*(char *)(lVar4 + 0x10) == '\x15') {
      puVar5 = (undefined8 *)(lVar4 + -0x18);
    }
    else {
      puVar5 = (undefined8 *)(lVar4 + -0x30);
    }
    uVar6 = *puVar5;
  }
  *param_1 = uVar6;
  if ((*(char *)(param_1 + 0xe) != '\0') && (lVar4 = param_1[8], lVar4 != 0)) {
    FUN_00e7d0b0(*(undefined8 *)(param_1[0xd] + 0x40));
    local_48 = FUN_00efe4a4();
    local_40 = 0;
    local_30 = local_20;
    local_38 = 0;
    local_24 = 4;
    bVar1 = 0x17 < *(byte *)(lVar4 + 0x10);
    if (bVar1) {
      local_20[0] = lVar4;
    }
    local_28 = (uint)bVar1;
    lVar7 = param_1[6];
    local_50 = lVar4;
    if (*(char *)(lVar7 + 0x10) != '\x17') {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xdc8560);
      (*pcVar2)();
    }
    if ((*(byte *)(lVar7 + 0x17) >> 6 & 1) == 0) {
      lVar4 = lVar7 + ((ulong)*(uint *)(lVar7 + 0x14) & 0xfffffff) * -0x18;
    }
    else {
      lVar4 = *(long *)(lVar7 + -8);
    }
    cVar3 = FUN_00dd8c04(&local_50,*(undefined8 *)(param_1[0xd] + 0x40),
                         *(undefined8 *)
                          (lVar4 + (ulong)*(uint *)(lVar7 + 0x4c) * 0x18 + 8 +
                                   (ulong)*(uint *)(param_1 + 7) * 8),0,0);
    if ((cVar3 == '\0') && (local_50 != param_1[8])) {
      param_1[5] = param_1[0xc];
      param_1[3] = param_1[10];
      param_1[4] = param_1[0xb];
      param_1[1] = local_50;
      param_1[2] = param_1[9];
      if (local_30 == local_20) {
        return;
      }
      free(local_30);
      return;
    }
    if (local_30 != local_20) {
      free(local_30);
    }
  }
  param_1[1] = param_1[8];
  param_1[2] = param_1[9];
  param_1[3] = param_1[10];
  param_1[4] = param_1[0xb];
  param_1[5] = param_1[0xc];
  return;
}

