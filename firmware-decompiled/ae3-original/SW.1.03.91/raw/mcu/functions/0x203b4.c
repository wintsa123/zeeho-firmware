// 功能：功能未能确认；可见将 0 写入 iVar3 偏移 0x1008 处的操作。
// rea decompile_all
// name: FUN_000203b4
// address: 0x203b4
// body: available
// range: 0x203b4-0x207e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000203b4(int param_1,uint param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  ushort uVar6;
  int iVar7;
  
  iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
  *(undefined4 *)(iVar3 + 0x1008) = 0;
  *(undefined4 *)(iVar3 + 0x1000) = 0;
  *(undefined2 *)(iVar3 + 0x1004) = 0;
  *(undefined2 *)(iVar3 + 0x1006) = 0;
  *(undefined4 *)(iVar3 + 0x100c) = 0;
  *(undefined4 *)(iVar3 + 0x1010) = 0;
  *(undefined2 *)(iVar3 + 0x1014) = 0;
  *(undefined2 *)(iVar3 + 0x1016) = 1;
  *(undefined4 *)(iVar3 + 0x1018) = 0;
  *(undefined2 *)(iVar3 + 0x101c) = 0;
  *(undefined2 *)(iVar3 + 0x101e) = 1;
  iVar7 = (param_2 + 0x80) * 0x20;
  *(undefined4 *)(*(int *)(param_1 + 4) + iVar7) = *param_3;
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20 + 0x1010) = param_3[1];
  bVar1 = *(byte *)(param_3 + 6);
  bVar2 = *(byte *)(param_3 + 2);
  iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
  *(ushort *)(iVar3 + 0x1006) =
       *(ushort *)(iVar3 + 0x1006) & 0xff07 | (ushort)(byte)(*(char *)((int)param_3 + 0x19) << 3);
  *(ushort *)(iVar3 + 0x1006) = *(ushort *)(iVar3 + 0x1006) & 0x7ff | (ushort)bVar1 << 0xb;
  *(ushort *)(iVar3 + 0x1006) = *(ushort *)(iVar3 + 0x1006) & 0xfff8 | bVar2 & 7;
  *(undefined2 *)(*(int *)(param_1 + 4) + iVar7 + 4) = *(undefined2 *)((int)param_3 + 10);
  *(undefined2 *)(*(int *)(param_1 + 4) + param_2 * 0x20 + 0x1014) = *(undefined2 *)(param_3 + 3);
  *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20 + 0x100c) = param_3[4];
  if (*(char *)(param_3 + 8) == '\0') {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) & 0xffef;
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20 + 0x1018) = param_3[5];
  }
  else {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) | 0x10;
    *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x20 + 0x1018) = param_3[9];
  }
  if (*(char *)(param_3 + 10) == '\0') {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) & 0xfffd;
  }
  else {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) | 2;
  }
  if (*(char *)((int)param_3 + 0x29) == '\0') {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) & 0xefff;
  }
  else {
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) | 0x1000;
  }
  if (param_3[0xb] == 0) {
    puVar4 = *(uint **)(param_1 + 4);
    uVar5 = param_3[7];
    if ((*puVar4 & 0x80) == 0) {
      puVar4[param_2 * 8 + 0x402] = uVar5;
    }
    else if (((int)puVar4[param_2 * 8 + 0x402] < 0) ||
            ((puVar4[param_2 * 8 + 0x402] & 0x40000000) != 0)) {
      puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] & 0xfffffc00 | uVar5 & 0x3ff;
    }
    else {
      puVar4[param_2 * 8 + 0x402] = uVar5 & 0x3fffffff;
    }
  }
  else {
    puVar4 = *(uint **)(param_1 + 4);
    if ((*puVar4 & 0x80) != 0) {
      if (*(char *)(param_3[0xb] + 4) == '\0') {
        puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] & 0x7fffffff;
      }
      else {
        puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] | 0x80000000;
      }
    }
    puVar4 = *(uint **)(param_1 + 4);
    if ((*puVar4 & 0x80) != 0) {
      if (*(char *)(param_3[0xb] + 5) == '\0') {
        puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] & 0xbfffffff;
      }
      else {
        puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] | 0x40000000;
      }
    }
    puVar4 = *(uint **)(param_1 + 4);
    if (((*puVar4 & 0x80) != 0) &&
       (((puVar4[param_2 * 8 + 0x402] & 0x40000000) != 0 || ((int)puVar4[param_2 * 8 + 0x402] < 0)))
       ) {
      puVar4[param_2 * 8 + 0x402] =
           DAT_000207ec & *(int *)(param_3[0xb] + 8) << 10 |
           DAT_000207e8 & puVar4[param_2 * 8 + 0x402];
    }
    puVar4 = *(uint **)(param_1 + 4);
    uVar5 = param_3[7];
    if ((*puVar4 & 0x80) == 0) {
      puVar4[param_2 * 8 + 0x402] = uVar5;
    }
    else if (((int)puVar4[param_2 * 8 + 0x402] < 0) ||
            ((puVar4[param_2 * 8 + 0x402] & 0x40000000) != 0)) {
      puVar4[param_2 * 8 + 0x402] = puVar4[param_2 * 8 + 0x402] & 0xfffffc00 | uVar5 & 0x3ff;
    }
    else {
      puVar4[param_2 * 8 + 0x402] = uVar5 & 0x3fffffff;
    }
    if (*(char *)(param_3[0xb] + 0xc) == '\0') {
      iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
      *(ushort *)(iVar3 + 0x101e) = *(ushort *)(iVar3 + 0x101e) & 0x7fff;
      *(ushort *)(iVar3 + 0x1016) = *(ushort *)(iVar3 + 0x1016) & 0x7fff;
    }
    else {
      bVar1 = *(byte *)(param_3[0xb] + 0xd);
      iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
      *(ushort *)(iVar3 + 0x101e) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar3 + 0x101e) << 0x11) >> 0x10) >> 1);
      *(ushort *)(iVar3 + 0x1016) =
           ~((ushort)~(ushort)(((uint)*(ushort *)(iVar3 + 0x1016) << 0x11) >> 0x10) >> 1);
      uVar6 = (bVar1 & 0xf) << 9;
      *(ushort *)(iVar3 + 0x101e) = *(ushort *)(iVar3 + 0x101e) & 0xe1ff | uVar6;
      *(ushort *)(iVar3 + 0x1016) = uVar6 | *(ushort *)(iVar3 + 0x1016) & 0xe1ff;
    }
    iVar3 = *(int *)(param_1 + 4);
    bVar1 = *(byte *)(param_3[0xb] + 0xf);
    if (*(char *)(param_3[0xb] + 0xe) == '\0') {
      iVar7 = iVar3 + param_2 * 0x20;
      *(ushort *)(iVar7 + 0x101c) = *(ushort *)(iVar7 + 0x101c) & 0xffdf;
    }
    else {
      iVar7 = iVar3 + param_2 * 0x20;
      *(ushort *)(iVar7 + 0x101c) = *(ushort *)(iVar7 + 0x101c) | 0x20;
    }
    iVar3 = iVar3 + param_2 * 0x20;
    *(ushort *)(iVar3 + 0x101c) = *(ushort *)(iVar3 + 0x101c) & 0xf0ff | (bVar1 & 0xf) << 8;
    iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
    if ((*(ushort *)(iVar3 + 0x101e) & 0x8000) == 0) {
      iVar3 = *(int *)(param_1 + 4) + param_2 * 0x20;
      uVar6 = *(ushort *)param_3[0xb] & 0x7fff;
      *(ushort *)(iVar3 + 0x101e) = *(ushort *)(iVar3 + 0x101e) & 0x8000 | uVar6;
      *(ushort *)(iVar3 + 0x1016) = uVar6 | *(ushort *)(iVar3 + 0x1016) & 0x8000;
    }
    else {
      uVar6 = *(ushort *)param_3[0xb] & 0x1ff;
      *(ushort *)(iVar3 + 0x101e) = *(ushort *)(iVar3 + 0x101e) & 0xfe00 | uVar6;
      *(ushort *)(iVar3 + 0x1016) = uVar6 | *(ushort *)(iVar3 + 0x1016) & 0xfe00;
    }
  }
  if ((*(uint *)(*(int *)(param_1 + 4) + 0x2c) >> (param_2 & 0xff) & 1) != 0) {
    *(byte *)(*(int *)(param_1 + 4) + 0x1e) = (byte)param_2 & 0xf;
  }
  return;
}

