// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_10063870
// address: 0x10063870
// body: available
// range: 0x10063324-0x1006333d inclusive
// range: 0x10063870-0x100639a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10063870(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  
  iVar6 = *(int *)(DAT_100639a4 + param_1 * 4);
  if (iVar6 == 0) {
    return;
  }
  thunk_EXT_FUN_1ffff1e8(iVar6,1);
  iVar1 = DAT_100639a8;
  if (*(char *)(iVar6 + 0x57) == '\x02') {
    puVar4 = (undefined1 *)FUN_100489c0(0x208,3,0xff,2);
    *puVar4 = *(undefined1 *)(iVar6 + 0x56);
    puVar4[1] = 0;
    FUN_10048a00();
    iVar6 = DAT_10063340;
    if (*(int *)(DAT_10063340 + param_1 * 4) != 0) {
      FUN_10048764();
      *(undefined4 *)(iVar6 + param_1 * 4) = 0;
    }
    return;
  }
  uVar8 = 0;
  uVar9 = (uint)(byte)((*(char *)(DAT_100639a8 + 2) + '\x02') * *(char *)(iVar6 + 0x56));
  if (*(short *)(iVar6 + 0x28) != 0) {
    FUN_10063344(param_1,*(undefined1 *)(iVar6 + 0x2a),*(short *)(iVar6 + 0x28),1);
    *(undefined2 *)(iVar6 + 0x28) = 0;
  }
  FUN_1003ce54(uVar9,0);
  if ((int)((uint)*(ushort *)((uint)*DAT_100639ac + uVar9 * 0x10 + DAT_100639b0 + 6) << 0x13) < 0) {
    bVar7 = *(byte *)(iVar6 + 0x56);
    uVar3 = FUN_1005f814();
    *(char *)(iVar6 + 0x5b) = (char)uVar3;
    FUN_1003cd78(uVar9,uVar3);
    FUN_1003c2ec(bVar7,*(undefined1 *)(iVar6 + 0x5b));
    while( true ) {
      uVar8 = uVar8 + 1 & 0xff;
      uVar9 = (*(byte *)(iVar1 + 2) + 2) * (uint)*(byte *)(iVar6 + 0x56) + uVar8 & 0xff;
      FUN_1003ce54(uVar9,0);
      if (*(byte *)(iVar6 + 0x5c) - 1 == uVar8) break;
      FUN_1003cd78(uVar9,*(undefined1 *)(iVar6 + 0x5b));
    }
  }
  iVar1 = DAT_100639b4;
  if (param_3 == 0) {
    cVar2 = *(char *)(DAT_100639b4 + 0x38);
  }
  else {
    uVar8 = FUN_1003b3e4();
    cVar2 = (char)(uVar8 % 4) + *(char *)(iVar6 + 0x1a) + *(char *)(iVar1 + 0x39);
  }
  *(char *)(iVar6 + 0x1a) = cVar2;
  uVar8 = FUN_1003b3e4();
  *(ushort *)(iVar6 + 0x18) =
       (short)uVar8 + (short)(uVar8 / 4) * -4 + (ushort)*(byte *)(iVar1 + 0x39) & 0x3f | 0x2000;
  iVar1 = DAT_10064368;
  iVar6 = *(int *)(DAT_10064364 + (uint)*(byte *)(iVar6 + 0x56) * 4);
  bVar7 = 0;
  *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(iVar6 + 0x44) & 0xfffffff;
  *(short *)(iVar6 + 0x50) = *(short *)(iVar6 + 0x50) + 1;
  do {
    iVar5 = thunk_EXT_FUN_1fffef9e(iVar6);
    if (iVar5 == 0) {
      *(undefined1 *)(iVar6 + 0x57) = 0;
      return;
    }
    uVar8 = FUN_1003b3e4();
    *(char *)(iVar6 + 0x1a) =
         (char)uVar8 + (char)(uVar8 / 4) * -4 + *(char *)(iVar6 + 0x1a) + *(char *)(iVar1 + 0x39);
    *(uint *)(iVar6 + 4) = *(int *)(iVar6 + 0x44) + *(int *)(iVar6 + 4) & 0xfffffff;
    bVar7 = bVar7 + 1;
    *(short *)(iVar6 + 0x50) = *(short *)(iVar6 + 0x50) + 1;
  } while (bVar7 < 0xf);
  return;
}

