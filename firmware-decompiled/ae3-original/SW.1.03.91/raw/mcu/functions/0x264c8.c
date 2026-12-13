// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_000264c8
// address: 0x264c8
// body: available
// range: 0x264c8-0x26691 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000264c8(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) | 0x10000;
  *(uint *)*param_1 = *param_2 & 3 | *(uint *)*param_1 & 0xfffffefc;
  *(uint *)(*param_1 + 4) = (uint)param_2[1] | *(uint *)(*param_1 + 4) & 0xffffff00;
  *(uint *)(*param_1 + 4) = *(uint *)(*param_1 + 4) & 0xffff00ff | (uint)param_2[2] << 8;
  *(uint *)(*param_1 + 4) = (param_2[3] & 0x3f) << 0x10 | *(uint *)(*param_1 + 4) & 0xffc0ffff;
  iVar2 = *param_1;
  bVar1 = param_2[4];
  *(undefined4 *)(iVar2 + 0x20) = DAT_00026694;
  *(uint *)(iVar2 + 0x10) = bVar1 & 1 | *(uint *)(iVar2 + 0x10) & 0xfffffe;
  *(undefined4 *)(iVar2 + 0x20) = 0;
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xfffffb | (uint)param_2[5] << 2;
  *(uint *)(*param_1 + 0x10) = *(uint *)(*param_1 + 0x10) & 0xffffbf | 0x40;
  if ((char)param_1[2] == '\0') {
    *(uint *)(param_1[1] + 0x18) =
         (param_2[0x43] & 1) << 5 | *(uint *)(param_1[1] + 0x18) & 0xffffffdf;
    *(uint *)(param_1[1] + 0x18) =
         (param_2[0x44] & 7) << 2 | *(uint *)(param_1[1] + 0x18) & 0xffffffe3;
    *(uint *)(param_1[1] + 0x18) = param_2[0x45] & 3 | *(uint *)(param_1[1] + 0x18) & 0xfffffffc;
  }
  else if ((char)param_1[2] == '\x01') {
    *(uint *)(param_1[1] + 0x18) =
         (param_2[0x43] & 1) << 0xd | *(uint *)(param_1[1] + 0x18) & 0xffffdfff;
    *(uint *)(param_1[1] + 0x18) =
         (param_2[0x44] & 7) << 10 | *(uint *)(param_1[1] + 0x18) & 0xffffe3ff;
    *(uint *)(param_1[1] + 0x18) =
         (param_2[0x45] & 3) << 8 | *(uint *)(param_1[1] + 0x18) & 0xfffffcff;
  }
  uVar4 = *(uint *)(*param_1 + 0x14) & 0xfffffff7;
  uVar5 = (param_2[0xc] & 1) << 3 | uVar4;
  *(uint *)(*param_1 + 0x14) = uVar5;
  FUN_000262be(param_1,param_2 + 6,uVar4,uVar5,param_4);
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) & 0xfffffffb | (uint)param_2[0xe] << 2;
  if (param_2[0xe] != 0) {
    *(uint *)(*param_1 + 0x14) = param_2[0xd] & 3 | *(uint *)(*param_1 + 0x14) & 0xfffffffc;
  }
  iVar2 = 0;
  do {
    iVar3 = *param_1 + iVar2 * 4;
    *(uint *)(iVar3 + 0x100) =
         param_2[iVar2 * 2 + 0xf] & 0x1f | *(uint *)(iVar3 + 0x100) & 0xffffffe0;
    iVar3 = *param_1 + iVar2 * 4;
    *(uint *)(iVar3 + 0x100) =
         *(uint *)(iVar3 + 0x100) & 0xffffffbf | (uint)param_2[iVar2 * 2 + 0x10] << 6;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x18);
  FUN_0002627c(param_1,param_2 + 0x3f);
  *(uint *)(*param_1 + 0x14) = *(uint *)(*param_1 + 0x14) & 0xfffeffff;
  return;
}

