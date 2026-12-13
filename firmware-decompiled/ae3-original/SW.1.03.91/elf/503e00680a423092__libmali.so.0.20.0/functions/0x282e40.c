// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 0xdc40) 分派处理分支。
// rea decompile_all
// name: FUN_00282e40
// address: 0x282e40
// body: available
// range: 0x282e40-0x2830a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282e40(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  
  uVar4 = 3;
  lVar8 = param_1 + 0xdc60;
  lVar1 = param_1 + 0xe4e4;
  *(undefined4 *)(param_1 + 0xdc40) = 0;
  *(undefined4 *)(param_1 + 0xdc44) = 0;
  FUN_00539f80(lVar8);
  *(undefined1 *)(param_1 + 0xdca0) = 1;
  *(undefined1 *)(param_1 + 0xdca1) = 1;
  *(undefined4 *)(param_1 + 0xe4e0) = 1;
  *(uint *)(param_1 + 0xdc44) = *(uint *)(param_1 + 0xdc44) | 1;
  FUN_00539f80(lVar1);
  *(undefined1 *)(param_1 + 0xe524) = 1;
  *(undefined1 *)(param_1 + 0xe525) = 1;
  puVar6 = (undefined4 *)(param_1 + 0xed68);
  *(undefined4 *)(param_1 + 0xed64) = 1;
  *(uint *)(param_1 + 0xdc44) = *(uint *)(param_1 + 0xdc44) | 2;
  puVar9 = (undefined4 *)(param_1 + 0x13168);
  do {
    FUN_00539f80(puVar6);
    *(undefined1 *)(puVar6 + 0x10) = 1;
    *(undefined1 *)((long)puVar6 + 0x41) = 1;
    uVar3 = uVar4 & 0x1f;
    *puVar9 = 1;
    puVar6 = puVar6 + 0x220;
    uVar4 = uVar4 + 1;
    *(uint *)(param_1 + 0xdc44) = 1 << (ulong)uVar3 | *(uint *)(param_1 + 0xdc44);
    puVar9 = puVar9 + 1;
  } while (puVar6 != (undefined4 *)(param_1 + 0x13168));
  lVar7 = param_1 + 0x13188;
  do {
    lVar2 = lVar7 + 0x44;
    FUN_00539f80(lVar7);
    *(undefined1 *)(lVar7 + 0x40) = 1;
    *(undefined1 *)(lVar7 + 0x41) = 1;
    lVar7 = lVar2;
  } while (lVar2 != param_1 + 0x13a08);
  *(uint *)(param_1 + 0xdc44) = *(uint *)(param_1 + 0xdc44) | 4;
  *(undefined4 *)(param_1 + 0x13a08) = 0;
  switch(*(undefined4 *)(param_1 + 0xdc40)) {
  case 0:
    piVar5 = (int *)(param_1 + 0xe4e0);
    *(long *)(param_1 + 0xdc48) = lVar8;
    *(int **)(param_1 + 0xdc50) = piVar5;
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(undefined4 *)(param_1 + 0xdc5c) = 1;
    break;
  case 1:
    piVar5 = (int *)(param_1 + 0xed64);
    *(long *)(param_1 + 0xdc48) = lVar1;
    *(int **)(param_1 + 0xdc50) = piVar5;
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(undefined4 *)(param_1 + 0xdc5c) = 2;
    lVar8 = lVar1;
    break;
  case 2:
    piVar5 = &DAT_013b7398;
    *(long *)(param_1 + 0xdc48) = param_1 + 0x13188;
    *(undefined4 **)(param_1 + 0xdc50) = &DAT_013b7398;
    *(undefined4 *)(param_1 + 0xdc58) = 1;
    *(undefined4 *)(param_1 + 0xdc5c) = 4;
    lVar8 = param_1 + 0x13188;
    break;
  case 3:
    uVar4 = FUN_002ce900(param_1);
    lVar8 = param_1 + 0xdc40 + (ulong)uVar4 * 0x880 + 0x1128;
    piVar5 = (int *)(param_1 + 0xdc40 + ((ulong)uVar4 + 0x1548) * 4 + 8);
    *(long *)(param_1 + 0xdc48) = lVar8;
    *(int **)(param_1 + 0xdc50) = piVar5;
    *(undefined4 *)(param_1 + 0xdc58) = 0x20;
    *(int *)(param_1 + 0xdc5c) = 1 << (ulong)(uVar4 + 3 & 0x1f);
    break;
  default:
    piVar5 = *(int **)(param_1 + 0xdc50);
    lVar8 = *(long *)(param_1 + 0xdc48);
  }
  *(ulong *)(param_1 + 0xdc48) = lVar8 + (ulong)(*piVar5 - 1) * 0x44;
  return;
}

