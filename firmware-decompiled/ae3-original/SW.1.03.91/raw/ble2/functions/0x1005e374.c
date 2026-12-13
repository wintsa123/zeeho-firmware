// 功能：功能未能确认；可见将 param_2 写入 iVar6 偏移 0x68 处的操作。
// rea decompile_all
// name: FUN_1005e374
// address: 0x1005e374
// body: available
// range: 0x1005e374-0x1005e459 inclusive
// range: 0x1005e45c-0x1005e475 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005e374(uint param_1,int param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  char cVar5;
  uint extraout_r3;
  uint extraout_r3_00;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  
  iVar3 = DAT_1005e47c;
  iVar6 = *(int *)(DAT_1005e478 + param_1 * 4);
  if (iVar6 == 0) {
    return;
  }
  if (*(char *)(iVar6 + 0x91) == '\x02') {
    cVar5 = '\0';
    uVar2 = param_1;
  }
  else {
    if ((*(char *)(iVar6 + 0x9d) == '\0') || (*(int *)(iVar6 + 0x3c) != param_2)) {
      thunk_EXT_FUN_1ffff1e8(iVar6,1);
      if ((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1c) < 0) {
        uVar2 = FUN_1003b3c6();
        *(char *)(iVar6 + 0x1a) =
             (char)uVar2 + (char)(uVar2 / 4) * -4 +
             *(char *)(iVar6 + 0x1a) + *(char *)(iVar3 + 0x35);
      }
      else if ((uint)(*(int *)(iVar6 + 0x6c) << 1) <= (param_2 - *(int *)(iVar6 + 100) & 0xfffffffU)
              ) {
        uVar2 = FUN_1003b3c6();
        *(char *)(iVar6 + 0x1a) =
             (char)uVar2 + (char)(uVar2 / 4) * -4 +
             *(char *)(iVar6 + 0x1a) + *(char *)(iVar3 + 0x33);
        *(undefined4 *)(iVar6 + 100) = *(undefined4 *)(iVar6 + 4);
      }
      iVar3 = thunk_EXT_FUN_1fffef9e(iVar6);
      if (iVar3 == 0) goto LAB_1005e470;
      uVar2 = extraout_r3_00;
      if (*(char *)(iVar6 + 0x9d) != '\0') {
        return;
      }
    }
    else {
      thunk_EXT_FUN_1ffff1e8(iVar6 + 0x38,1);
      if ((uint)(*(int *)(iVar6 + 0x6c) << 1) <= (param_2 - *(int *)(iVar6 + 0x68) & 0xfffffffU)) {
        uVar2 = FUN_1003b3c6();
        *(char *)(iVar6 + 0x1a) =
             (char)uVar2 + (char)(uVar2 / 4) * -4 +
             *(char *)(iVar6 + 0x1a) + *(char *)(iVar3 + 0x37);
        *(int *)(iVar6 + 0x68) = param_2;
      }
      iVar3 = thunk_EXT_FUN_1fffef9e(iVar6);
      uVar2 = extraout_r3;
      if (iVar3 == 0) {
LAB_1005e470:
        *(undefined1 *)(iVar6 + 0x91) = 0;
        return;
      }
    }
    if (*(int *)(iVar6 + 0x60) == -1) {
      return;
    }
    param_1 = (uint)*(byte *)(iVar6 + 0x8f);
    cVar5 = '<';
  }
  iVar3 = DAT_1005d218;
  iVar6 = *(int *)(DAT_1005d218 + param_1 * 4);
  if (iVar6 != 0) {
    thunk_EXT_FUN_1ffff1e8(iVar6,0,cVar5,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8);
    if (*(char *)(iVar6 + 0x9d) != '\0') {
      thunk_EXT_FUN_1ffff1e8(iVar6 + 0x38,0);
    }
    if ((int)((uint)*(byte *)(iVar6 + 0x7c) << 0x1c) < 0) {
      FUN_10074610(2);
    }
    puVar1 = (undefined1 *)FUN_100489c0(0x207,3,0xff,0x38);
    *puVar1 = (char)param_1;
    puVar1[1] = cVar5;
    puVar1[0x34] = 0;
    if ((cVar5 == '\0') || (*(short *)(iVar6 + 0x80) == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(iVar6 + 0x8e);
    }
    puVar1[0x37] = uVar4;
    FUN_10048a00();
    FUN_10048764(*(undefined4 *)(iVar3 + param_1 * 4));
    *(undefined4 *)(iVar3 + param_1 * 4) = 0;
  }
  return;
}

