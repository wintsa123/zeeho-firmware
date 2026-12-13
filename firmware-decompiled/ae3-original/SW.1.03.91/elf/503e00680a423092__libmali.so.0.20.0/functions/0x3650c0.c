// 功能：功能未能确认；函数体调用了 FUN_003a45c0、FUN_003777c0。
// rea decompile_all
// name: FUN_003650c0
// address: 0x3650c0
// body: available
// range: 0x3650c0-0x36549f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003650c0(long param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar2 = (uint *)FUN_003a45c0(param_1 + 0x84f90,0x88);
  if (puVar2 == (uint *)0x0) {
    return 2;
  }
  if ((*param_3 >> 8 & 1) == 0) {
    puVar2[5] = 0;
    uVar5 = 8;
    puVar2[4] = puVar2[4] & 0xfffffe00 | 1;
    iVar1 = FUN_003777c0(4);
    puVar2[7] = 0;
    puVar2[6] = puVar2[6] & 0xfffffe00 | 1;
    puVar2[4] = puVar2[4] & 0x1ff | iVar1 << 10;
    iVar1 = FUN_00377c60();
    puVar2[9] = 0;
    puVar2[6] = puVar2[6] & 0x1ff | iVar1 << 10;
    puVar2[8] = puVar2[8] & 0xfffffe00 | 1;
    iVar1 = FUN_00377c60();
    puVar2[8] = puVar2[8] & 0x1ff | iVar1 << 10;
  }
  else {
    puVar2[7] = 0;
    uVar5 = 0x10;
    puVar2[6] = puVar2[6] & 0xfffffe00 | 1;
    iVar1 = FUN_003777c0(4);
    puVar2[9] = 8;
    puVar2[6] = puVar2[6] & 0x1ff | iVar1 << 10;
    puVar2[8] = puVar2[8] & 0xfffffe00 | 1;
    iVar1 = FUN_003777c0(4);
    puVar2[5] = 0;
    puVar2[8] = puVar2[8] & 0x1ff | iVar1 << 10;
    puVar2[4] = puVar2[4] & 0xfffffe00 | 1;
    iVar1 = FUN_00377c60();
    puVar2[4] = puVar2[4] & 0x1ff | iVar1 << 10;
  }
  uVar4 = 0;
  puVar3 = puVar2 + 10;
  do {
    if ((1 << (ulong)(uVar4 & 0x1f) & param_3[1]) >> (ulong)(uVar4 & 0x1f) == 0) {
      puVar3[1] = 0;
      *puVar3 = *puVar3 & 0xfffffe00 | 1;
      iVar1 = FUN_00377c60();
    }
    else {
      puVar3[1] = uVar5;
      uVar5 = uVar5 + 0x10;
      *puVar3 = *puVar3 & 0xfffffe00 | 1;
      iVar1 = FUN_003777c0(4,2);
    }
    uVar4 = uVar4 + 1;
    *puVar3 = *puVar3 & 0x1ff | iVar1 << 10;
    puVar3 = puVar3 + 2;
  } while (uVar4 != 8);
  if ((*param_3 >> 0xd & 1) == 0) {
    puVar2[3] = 0;
    puVar2[2] = puVar2[2] & 0xfffffe00 | 1;
    iVar1 = FUN_00377c60();
    puVar2[2] = puVar2[2] & 0x1ff | iVar1 << 10;
    uVar4 = *param_3;
  }
  else {
    puVar2[3] = uVar5;
    uVar5 = uVar5 + 2;
    puVar2[2] = puVar2[2] & 0xfffffe00 | 1;
    iVar1 = FUN_003777c0(1);
    puVar2[2] = puVar2[2] & 0x1ff | iVar1 << 10;
    uVar4 = *param_3;
  }
  if ((uVar4 >> 0xe & 1) == 0) {
    puVar2[1] = 0;
    *puVar2 = *puVar2 & 0xfffffe00 | 1;
    iVar1 = FUN_00377c60();
  }
  else {
    puVar2[1] = uVar5;
    uVar5 = uVar5 + 2;
    *puVar2 = *puVar2 & 0xfffffe00 | 1;
    iVar1 = FUN_003777c0(1);
  }
  *puVar2 = *puVar2 & 0x1ff | iVar1 << 10;
  param_2[9] = uVar5;
  param_2[8] = 2;
  if ((*param_3 >> 0xc & 1) == 0) {
    param_2[4] = 2;
    puVar2[0x1d] = 0;
    puVar2[0x1c] = puVar2[0x1c] & 0xfffffe00 | 1;
    iVar1 = FUN_00377c60();
    puVar2[0x1c] = puVar2[0x1c] & 0x1ff | iVar1 << 10;
  }
  else {
    param_2[0xc] = 2;
    param_2[0xb] = 1;
    param_2[4] = 3;
    iVar1 = FUN_003777c0(1);
    puVar2[0x1d] = 0;
    puVar2[0x1c] = iVar1 << 10 | 2;
  }
  puVar2[0x21] = 0;
  puVar2[0x20] = puVar2[0x20] & 0xfffffe00 | 1;
  iVar1 = FUN_00377c60();
  puVar2[0x1f] = 0;
  puVar2[0x1e] = puVar2[0x1e] & 0xfffffe00 | 1;
  puVar2[0x20] = puVar2[0x20] & 0x1ff | iVar1 << 10;
  iVar1 = FUN_00377c60();
  puVar2[0x1e] = puVar2[0x1e] & 0x1ff | iVar1 << 10;
  param_2[5] = 0;
  param_2[6] = 0x10;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0x17800000;
  *param_2 = 0x11;
  *(uint **)(param_2 + 2) = puVar2;
  return 0;
}

