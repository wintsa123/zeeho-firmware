// 功能：功能未能确认；可见对 DAT_50000014 执行掩码为 2 的按位或操作。
// rea decompile_all
// name: FUN_1003a0e8
// address: 0x1003a0e8
// body: available
// range: 0x1003a0e8-0x1003a1af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003a0e8(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint local_18;
  
  local_18 = param_4;
  FUN_100737b4(0x10);
  FUN_1003813c(DAT_1003a1b0,param_2,0x10);
  uVar2 = thunk_EXT_FUN_1fffe168();
  puVar1 = DAT_1003a1b4;
  uVar3 = *DAT_1003a1b4;
  uVar4 = 0;
  do {
    if (-1 < (int)((uVar3 >> ((uVar4 & 0x1f) << 3)) << 0x18)) break;
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 4);
  if (uVar4 == 4) {
    uVar4 = 3;
  }
  local_18 = uVar3;
  *(undefined1 *)((int)&local_18 + uVar4) = 0x97;
  *DAT_1003a1b4 = local_18;
  if ((DAT_1003a1b4[1] >> ((uVar4 & 0x1f) << 3) & 0xf) != 0) {
    DAT_50000014 = DAT_50000014 | 2;
  }
  *puVar1 = uVar3;
  _DAT_400000b4 = *param_1;
  _DAT_400000b8 = param_1[1];
  _DAT_400000bc = param_1[2];
  _DAT_400000c0 = param_1[3];
  _DAT_400000c4 = 0x56;
  _DAT_40000020 = 4;
  FUN_10048540(1);
  _DAT_400000b0 = _DAT_400000b0 & 0xfffffffd | param_3 << 1 | 1;
  thunk_EXT_FUN_1fffe176(uVar2);
  return;
}

