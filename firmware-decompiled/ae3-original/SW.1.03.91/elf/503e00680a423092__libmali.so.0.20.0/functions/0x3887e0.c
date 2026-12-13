// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_003887e0
// address: 0x3887e0
// body: available
// range: 0x3887e0-0x38891b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003887e0(long param_1,uint *param_2,uint *param_3,uint *param_4,int *param_5)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  uVar8 = *(uint *)(param_1 + 0x78);
  if (uVar8 == 0) {
    *param_5 = 1;
    *param_2 = 0;
    *param_3 = 0;
    *param_4 = 0;
    return;
  }
  puVar2 = *(uint **)(param_1 + 0x80);
  uVar7 = puVar2[0xd];
  if (((uVar7 >> 0x1d & 1) != 0) && ((ulong)uVar8 != 1)) {
    uVar6 = 1;
    puVar3 = puVar2;
    do {
      puVar2 = puVar3 + 0x20;
      uVar7 = puVar3[0x2d];
      uVar6 = uVar6 + 1;
      if ((uVar7 >> 0x1d & 1) == 0) break;
      puVar3 = puVar2;
    } while (uVar6 != uVar8);
  }
  if ((uVar7 >> 0x17 & 1) == 0) {
    if ((uVar7 >> 8 & 1) == 0) {
      uVar5 = *puVar2;
      uVar8 = 0xf;
      iVar9 = 1;
    }
    else {
      uVar5 = *puVar2;
      uVar8 = 0xff;
      iVar9 = 2;
    }
  }
  else {
    uVar5 = *puVar2;
    iVar9 = 1;
    if (uVar5 != 0) {
      iVar9 = 0x20 - (int)LZCOUNT(uVar5);
    }
    uVar4 = 0xf;
    if ((uVar5 & 1) == 0) {
      uVar4 = 0;
    }
    if ((uVar5 >> 1 & 1) != 0) {
      uVar4 = uVar4 | 0xf0;
    }
    if ((uVar5 >> 2 & 1) != 0) {
      uVar4 = uVar4 | 0xf00;
    }
    uVar8 = uVar4 | 0xf000;
    if ((uVar5 >> 3 & 1) == 0) {
      uVar8 = uVar4;
    }
  }
  uVar4 = 0x1000000;
  if ((uVar7 & 1) != 0) {
    uVar4 = 0x100000f;
  }
  uVar1 = 0;
  if ((uVar7 & 1) != 0) {
    uVar1 = 0xf;
  }
  if ((uVar7 & 4) != 0) {
    uVar1 = uVar4;
  }
  *param_5 = iVar9;
  uVar4 = uVar1 | 0xff0000;
  if ((uVar7 & 0x10) == 0) {
    uVar4 = uVar1;
  }
  *param_2 = uVar4;
  *param_3 = uVar8;
  *param_4 = uVar5;
  return;
}

