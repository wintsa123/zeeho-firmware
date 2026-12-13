// 功能：功能未能确认；函数体调用了 FUN_1003d1dc、FUN_1003d0d0。
// rea decompile_all
// name: FUN_10056084
// address: 0x10056084
// body: available
// range: 0x10056084-0x1005621d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056084(void)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  iVar3 = DAT_1005622c;
  puVar2 = DAT_10056228;
  iVar6 = *DAT_10056220;
  bVar1 = *(byte *)(iVar6 + 0x45);
  uVar7 = (uint)bVar1;
  *(ushort *)((uint)*DAT_10056228 + uVar7 * 0x60 + DAT_1005622c) =
       (ushort)((*(byte *)(DAT_10056224 + 2) & 1) << 10) | 0x8000 |
       (ushort)(((*(byte *)(DAT_10056224 + 2) & 3) >> 1) << 9) |
       (ushort)(((*(byte *)(DAT_10056224 + 2) & 7) >> 2) << 8) | 0x44;
  FUN_1003d1dc(uVar7,0,*(undefined2 *)(iVar6 + 0x28));
  FUN_1003d1dc(uVar7,1,*(undefined2 *)(iVar6 + 0x2a));
  FUN_1003d1dc(uVar7,2,*(undefined2 *)(iVar6 + 0x2c));
  FUN_1003d0d0(uVar7,*(undefined2 *)(iVar6 + 0x48));
  FUN_1003d124(uVar7,*(undefined2 *)(iVar6 + 0x4a));
  FUN_1003d9f4(uVar7,0,*(byte *)(iVar6 + 0x4c) & 3);
  *(ushort *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x14) = *(byte *)(DAT_10056230 + 0x2d) | 0x8000
  ;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x16) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x5c) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x18) = 0x1a;
  FUN_1003d388(uVar7,*(undefined2 *)(iVar6 + 0x40));
  FUN_1003d414(uVar7,0);
  *(ushort *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 6) = (ushort)bVar1;
  puVar4 = DAT_10056234;
  if (*(char *)(iVar6 + 0x58) == '\0') {
    uVar5 = *(byte *)(iVar6 + 0x45) & 0x7f;
    *(undefined2 *)((uint)*DAT_10056234 + uVar5 * 0x18 + iVar3 + 2) = 0x390;
    *(undefined2 *)((uint)*puVar4 + uVar5 * 0x18 + iVar3 + 4) = 0x92;
    *(undefined2 *)((uint)*puVar4 + uVar5 * 0x18 + iVar3 + 6) = 0;
    *(undefined2 *)((uint)*puVar4 + uVar5 * 0x18 + iVar3 + 8) = *DAT_10056238;
    *(undefined2 *)((uint)*puVar4 + uVar5 * 0x18 + iVar3) = 0;
    uVar5 = (uint)*puVar4 + uVar5 * 0x18 >> 2;
  }
  else {
    uVar5 = 0;
  }
  FUN_1003dbb0(uVar7,uVar5);
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x1c) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x1e) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x20) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x22) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x24) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x26) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x28) = 0;
  *(undefined2 *)((uint)*puVar2 + uVar7 * 0x60 + iVar3 + 0x5e) = 0;
  return;
}

