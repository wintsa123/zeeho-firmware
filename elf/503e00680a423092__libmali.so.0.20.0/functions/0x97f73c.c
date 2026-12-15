// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0097f73c
// address: 0x97f73c
// body: available
// range: 0x97f73c-0x97f8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097f73c(long param_1,long param_2,long *param_3,char param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  undefined2 local_8;
  undefined1 local_6;
  
  if (*(uint *)(param_3 + 1) < 0x41) {
    if (param_4 == '\0') {
      uVar4 = (ulong)(0x40 - *(uint *)(param_3 + 1));
      local_8 = 0xd;
      lVar7 = (*param_3 << (uVar4 & 0x3f)) >> (uVar4 & 0x3f);
    }
    else {
      lVar7 = *param_3;
      local_8 = 0xf;
    }
    local_6 = 1;
    FUN_0097e9e0(param_1,param_2 + 8,0x1c,&local_8,lVar7);
    return;
  }
  puVar5 = (undefined8 *)FUN_0097e1d0(param_1 + 0x58);
  *puVar5 = 0;
  *(undefined4 *)(puVar5 + 1) = 0;
  puVar1 = (uint *)(param_3 + 1);
  if (0x40 < *puVar1) {
    param_3 = (long *)*param_3;
  }
  uVar8 = *puVar1 >> 3;
  pcVar6 = (char *)FUN_009507a4(*(undefined8 *)(param_1 + 0xc0));
  if (uVar8 != 0) {
    if (*pcVar6 == '\0') {
      uVar9 = 0;
      do {
        iVar2 = (int)uVar9 >> 3;
        uVar3 = uVar9 & 7;
        uVar9 = uVar9 + 1;
        local_6 = 1;
        local_8 = 0xb;
        FUN_0097e9e0(param_1,puVar5,0,&local_8,(ulong)param_3[iVar2] >> (ulong)(uVar3 << 3) & 0xff);
      } while (uVar8 != uVar9);
    }
    else {
      uVar8 = uVar8 - 1;
      do {
        iVar2 = (int)uVar8 >> 3;
        uVar9 = uVar8 & 7;
        uVar8 = uVar8 - 1;
        local_6 = 1;
        local_8 = 0xb;
        FUN_0097e9e0(param_1,puVar5,0,&local_8,(ulong)param_3[iVar2] >> (ulong)(uVar9 << 3) & 0xff);
      } while (uVar8 != 0xffffffff);
    }
  }
  FUN_0097f2f8(param_1,param_2,0x1c,puVar5);
  return;
}

