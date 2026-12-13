// 功能：功能未能确认；可见对 _DAT_50000008 执行掩码为 0xc00000 的按位或操作。
// rea decompile_all
// name: FUN_10021320
// address: 0x10021320
// body: available
// range: 0x10021320-0x10021573 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10021320(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 *puVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [4];
  
  _DAT_50000008 = _DAT_50000008 | 0xc00000;
  _DAT_50000010 = _FUN_10021574;
  _DAT_2000eed8 = *(undefined4 *)(param_2[3] + 4);
  FUN_10020cbc(FUN_10021574);
  _DAT_20000410 = 0x20003b97;
  _DAT_2000054c = param_2[2];
  _DAT_20000550 = *param_2;
  _DAT_20000554 = param_2[1];
  DAT_2000eee0 = 1;
  _DAT_200005bc = 0x10023045;
  _DAT_200005a0 = 0x10022fc1;
  _DAT_20000450 = 0x10022f8d;
  _DAT_200005c8 = 0x20003b09;
  _DAT_200005cc = 0x20003b29;
  _DAT_2000055c = 0x10022fd9;
  _DAT_20000488 = 0x10023079;
  _DAT_200004bc = 0x10022fa1;
  _DAT_200004c8 = 0x1002407d;
  FUN_1007279c(0x20000010,0x400);
  local_36 = (undefined2)param_1[4];
  FUN_100727a8(0xd,2,&local_36);
  local_39 = 2;
  FUN_100727a8(0x18,1,&local_39);
  local_38 = 0;
  FUN_100727a8(0x15,1,&local_38);
  local_34 = 0;
  FUN_100727a8(0x86,4,&local_34);
  local_30 = 0xf7fef831;
  uStack_2c = 0xf10dfba3;
  FUN_100727a8(0x41,8,&local_30,auStack_28);
  local_37 = 1;
  FUN_100727a8(0x82,1,&local_37);
  uVar9 = param_1[3];
  if (uVar9 != 0) {
    puVar7 = (undefined1 *)param_1[2];
    for (; 1 < uVar9; uVar9 = (uVar9 - 2) - uVar10) {
      uVar10 = (uint)(byte)puVar7[1];
      if (uVar9 - 2 < uVar10) break;
      FUN_100727a8(*puVar7,uVar10,puVar7 + 2);
      puVar7 = puVar7 + 2 + uVar10;
    }
  }
  if (*param_1 != 0) {
    FUN_100727a8(1,6);
  }
  if (param_1[1] != 0) {
    FUN_100727a8(3,6);
  }
  _DAT_20000464 = &DAT_10076cf8;
  bVar11 = *(char *)((int)param_1 + 0x12) != '\0';
  if (bVar11) {
    _DAT_20000464 = &DAT_10076cfc;
  }
  _DAT_20000468 = &DAT_10076d00;
  if (bVar11) {
    _DAT_20000468 = &DAT_10076d05;
  }
  FUN_100284b8(0x40010000,0,0x8000);
  FUN_10048838();
  bVar1 = *(byte *)(param_1 + 5);
  cVar2 = *(char *)((int)param_1 + 0x13);
  bVar3 = *(byte *)((int)param_1 + 0x15);
  bVar8 = *(char *)((int)param_1 + 0x17) - 2;
  bVar4 = *(byte *)((int)param_1 + 0x19);
  bVar5 = *(byte *)((int)param_1 + 0x16);
  bVar6 = *(byte *)(param_1 + 6);
  _DAT_2000eed4 = FUN_10048888((bVar8 + 2) * 8,0);
  _DAT_2000eed0 = FUN_10048888((uint)bVar5 << 3,0);
  _DAT_2000eecc = FUN_10048888((uint)bVar1 << 4,0);
  _DAT_2000eec8 = FUN_10048888((uint)bVar4 * 0xc,0);
  _DAT_2000eec4 = FUN_10048888((uint)bVar6 * 0xc,0);
  DAT_200005a9 = bVar4 - 2;
  DAT_200005a6 = (undefined1)((bVar3 + 0xfd) / 0xfe);
  DAT_200005a4 = cVar2 + (bVar1 + 1) * '\x02';
  DAT_200005a5 = bVar1;
  DAT_200005a7 = bVar8;
  DAT_200005a8 = bVar5;
  DAT_200005aa = bVar4;
  DAT_200005ab = bVar6;
  FUN_1003c4e0();
  FUN_1003d504();
  FUN_1003a988(_DAT_2000eed4,_DAT_2000eed0,_DAT_2000eecc);
  FUN_1003ade0(_DAT_2000eec8,_DAT_2000eec4);
  FUN_10073620(0);
  FUN_1003e430(0,param_2[3]);
  DAT_20001059 = 1;
  DAT_2000104b = 2;
  return;
}

