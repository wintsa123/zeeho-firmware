// 功能：功能未能确认；通过 DAT_01028144 + 0x28 处的函数指针间接调用。
// rea decompile_all
// name: FUN_01027fd4
// address: 0x1027fd4
// body: available
// range: 0x1027fd4-0x102811f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_01027fd4(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  uint local_20 [3];
  
  uVar1 = 0;
  if (*DAT_01028120 != '\0') {
    if (((int)((uint)*(ushort *)((int)DAT_01028124 + 0x1a) << 0x1f) < 0) ||
       (iVar3 = FUN_0102dd30(), iVar3 != 0)) {
      if (*(short *)((int)DAT_01028124 + 0x1a) == 0) {
        FUN_0102de90(local_20);
        local_20[0] = local_20[0] + 3 & 0xfffffff;
        if ((char)DAT_01028124[7] == '\0') {
          uVar4 = 0x640;
        }
        else {
          uVar4 = DAT_01028128;
        }
        iVar3 = DAT_01028124[2];
        if (iVar3 != -1) {
          if ((iVar3 - local_20[0] & 0xfffffff) < 0x8000001) {
            uVar5 = iVar3 - local_20[0] & 0xfffffff;
          }
          else {
            uVar5 = -(local_20[0] - iVar3 & 0xfffffff);
          }
          if ((int)uVar5 < (int)uVar4) {
            uVar4 = uVar5;
          }
        }
        iVar3 = *DAT_01028124;
        if (iVar3 != -1) {
          if ((iVar3 - local_20[0] & 0xfffffff) < 0x8000001) {
            uVar5 = iVar3 - local_20[0] & 0xfffffff;
          }
          else {
            uVar5 = -(local_20[0] - iVar3 & 0xfffffff);
          }
          if ((int)uVar5 < (int)uVar4) {
            uVar4 = uVar5;
          }
        }
        iVar3 = DAT_01028124[1];
        if (iVar3 != -1) {
          if ((iVar3 - local_20[0] & 0xfffffff) < 0x8000001) {
            uVar5 = iVar3 - local_20[0] & 0xfffffff;
          }
          else {
            uVar5 = -(local_20[0] - iVar3 & 0xfffffff);
          }
          if ((int)uVar5 < (int)uVar4) {
            uVar4 = uVar5;
          }
        }
        if ((int)uVar4 < 0x11) {
          uVar1 = 1;
        }
        else {
          if ((*(char *)(DAT_0102812c + 1) != '\x03') && (*(int *)(DAT_01028130 + 0x34) << 0x1f < 0)
             ) {
            uVar6 = *(undefined4 *)(DAT_01028130 + 0x38);
            uVar5 = *DAT_01028134;
            iVar3 = FUN_01004c44(uVar6,uVar5);
            FUN_01004d50(uVar6,uVar5);
            iVar2 = FUN_01004c44(extraout_r1,uVar5 >> 1);
            *DAT_01028138 = iVar3 + iVar2;
          }
          uVar7 = FUN_01005060(uVar4,(int)uVar4 >> 0x1f,DAT_0102813c,0);
          iVar3 = FUN_01005020((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),*DAT_01028138,0);
          if (iVar3 - 1U < DAT_01028124[5] + 1U) {
            uVar1 = 1;
          }
          else {
            *DAT_01028140 = iVar3 - 1U;
            FUN_0102dd20(8);
            (**(code **)(DAT_01028144 + 0x28))();
            uVar1 = 2;
          }
        }
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

