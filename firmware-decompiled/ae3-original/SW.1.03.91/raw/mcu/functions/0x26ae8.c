// 功能：功能未能确认；可见将 0 写入 puVar8 偏移 3 处的操作。
// rea decompile_all
// name: FUN_00026ae8
// address: 0x26ae8
// body: available
// range: 0x26ae8-0x26be1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00026ae8(ushort *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  puVar8 = DAT_00026be4;
  uVar6 = (uint)*param_1;
  puVar9 = param_4;
  if (uVar6 < 0x28) {
    puVar8 = DAT_00026be4 + uVar6 * 4;
  }
  else {
    if (param_3 == 0) {
      FUN_00026ac4(param_4);
      return;
    }
    FUN_00026ac4(DAT_00026be4);
    uVar6 = (uint)*param_1;
    *(ushort *)(puVar8 + 1) = *param_1;
    *puVar8 = param_1;
  }
  iVar2 = FUN_0002779a(param_2,puVar8,param_1,uVar6,puVar9);
  *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) & 0xf9;
  *(undefined1 *)(puVar8 + 3) = 0;
  if (iVar2 == 1) {
    if ((*(byte *)((int)puVar8 + 0xb) & 1) == 0) {
      *(short *)((int)puVar8 + 6) = *(short *)((int)puVar8 + 6) + 1;
      *(char *)(puVar8 + 2) = *(char *)(puVar8 + 2) + '\x01';
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
      if (((*(byte *)(*(int *)(param_1 + 2) + 7) < 5) &&
          (*(char *)(DAT_00026be8 + (uint)*(byte *)(*(int *)(param_1 + 2) + 7)) == '\x01')) &&
         ((*(byte *)((int)puVar8 + 0xd) & 1) == 0)) {
        cVar5 = *(char *)((int)puVar8 + 10);
        if ((cVar5 == -1) ||
           (*(char *)((int)puVar8 + 10) = cVar5 + '\x01',
           *(byte *)(*(int *)(param_1 + 2) + 8) <= (byte)(cVar5 + 1U))) {
          *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) | 8;
        }
        *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 1;
      }
    }
    *(byte *)((int)puVar8 + 0xb) = *(byte *)((int)puVar8 + 0xb) & 0xaf | 0x23;
  }
  else if (iVar2 == 0) {
    bVar1 = *(byte *)((int)puVar8 + 0xb);
    if ((bVar1 & 1) != 0) {
      *(byte *)((int)puVar8 + 0xd) = *(byte *)((int)puVar8 + 0xd) | 2;
    }
    *(byte *)((int)puVar8 + 0xb) = bVar1 & 0xae;
    if ((*(int *)(param_1 + 0xe) != 0) && (*(char *)(*(int *)(param_1 + 0xe) + 5) == '\x02')) {
      *(byte *)((int)puVar8 + 0xb) = bVar1 & 0x2e;
    }
  }
  cVar5 = *(char *)(puVar8 + 2);
  if (*(char *)(puVar8 + 2) < *(char *)((int)puVar8 + 9)) {
    cVar5 = *(char *)((int)puVar8 + 9);
  }
  *(char *)((int)puVar8 + 9) = cVar5;
  uVar3 = puVar8[1];
  uVar4 = puVar8[2];
  uVar7 = puVar8[3];
  *param_4 = *puVar8;
  param_4[1] = uVar3;
  param_4[2] = uVar4;
  param_4[3] = uVar7;
  return;
}

