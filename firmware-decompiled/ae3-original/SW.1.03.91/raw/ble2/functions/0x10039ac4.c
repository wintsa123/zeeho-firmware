// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_1003813c。
// rea decompile_all
// name: FUN_10039ac4
// address: 0x10039ac4
// body: available
// range: 0x10039ac4-0x10039bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039ac4(int param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ushort local_98 [34];
  uint local_54;
  uint local_50;
  undefined1 auStack_4c [2];
  undefined1 auStack_4a [30];
  ushort local_2c;
  uint local_24;
  
  FUN_1003818a(local_98,0x44);
  local_54 = 0;
  iVar3 = 0x10;
  local_50 = 0;
  do {
    uVar4 = 0;
    iVar2 = 0x10;
    do {
      uVar4 = uVar4 + (uint)*(ushort *)(param_1 + iVar3 * 2) *
                      (uint)*(ushort *)(param_2 + iVar2 * 2) + (uint)local_98[iVar2 + iVar3 + 1];
      local_98[iVar2 + iVar3 + 1] = (ushort)uVar4;
      uVar4 = uVar4 >> 0x10;
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = 0;
  do {
    if (local_98[iVar3] != 0) break;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x22);
  local_54 = 0x22 - iVar3;
  local_50 = (uint)(*(int *)(param_1 + 0x28) != *(int *)(param_2 + 0x28));
  for (uVar4 = 0; (local_98[uVar4] == 0 && (uVar4 < 0x11)); uVar4 = uVar4 + 1) {
  }
  local_24 = local_50;
  if (local_54 <= *(uint *)(DAT_10039bd8 + 0x44)) {
    if (local_54 < *(uint *)(DAT_10039bd8 + 0x44)) goto LAB_10039b8c;
    for (iVar3 = 0x22 - local_54; iVar3 < 0x22; iVar3 = iVar3 + 1) {
      uVar1 = *(ushort *)(DAT_10039bd8 + iVar3 * 2);
      if (uVar1 != local_98[iVar3]) {
        if (local_98[iVar3] <= uVar1) goto LAB_10039b8c;
        break;
      }
    }
  }
  for (; local_98[uVar4] == 0; uVar4 = uVar4 + 1) {
  }
LAB_10039b8c:
  FUN_1003813c(auStack_4c,local_98 + uVar4,0x22);
  while( true ) {
    FUN_1007475c(auStack_4c);
    if (0x21 < uVar4 + 0x11) break;
    FUN_10074774(auStack_4c);
    FUN_1003813c(auStack_4c,auStack_4a,0x20);
    local_2c = local_98[uVar4 + 0x11];
    uVar4 = uVar4 + 1;
  }
  FUN_10074774(auStack_4c);
  FUN_1003bac0(auStack_4c,param_3);
  return;
}

