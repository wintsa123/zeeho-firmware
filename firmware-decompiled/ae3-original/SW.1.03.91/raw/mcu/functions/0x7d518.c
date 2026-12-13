// 功能：功能未能确认；函数体调用了 FUN_0007d3cc、FUN_00040c88。
// rea decompile_all
// name: FUN_0007d518
// address: 0x7d518
// body: available
// range: 0x7d518-0x7d6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007d518(void)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  
  pcVar1 = DAT_0007d6b0;
  if (*DAT_0007d6ac != '\0') {
    DAT_0007d6b0[0x11] = '\0';
    if (*pcVar1 != '\0') {
      FUN_0007d3cc();
      FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x369,DAT_0007d6b8);
    }
    DAT_0007d6b0[1] = '\0';
    return;
  }
  cVar4 = *DAT_0007d6b0;
  if (cVar4 == '\0') {
    if (DAT_0007d6b0[1] != '\0') {
LAB_0007d5c8:
      pcVar1 = DAT_0007d6b0;
      if (DAT_0007d6b0[1] == '\x01') {
        cVar4 = '\x02';
      }
      else {
        cVar4 = '\x01';
      }
      *DAT_0007d6b0 = cVar4;
      pcVar1[0xc] = '2';
      pcVar1[0xd] = '\0';
      pcVar1[0xe] = '\0';
      pcVar1[0xf] = '\0';
      pcVar1[3] = '\0';
      pcVar1[8] = '\x02';
      uVar2 = FUN_0001a898();
      *(undefined4 *)(pcVar1 + 4) = uVar2;
      FUN_0007ced0();
      FUN_0007567c(pcVar1[2],0);
LAB_0007d5f6:
      DAT_0007d6b0[1] = '\0';
      goto LAB_0007d5fc;
    }
    iVar5 = *(int *)(DAT_0007d6b0 + 0xc);
    if (iVar5 == 0) {
      return;
    }
LAB_0007d67a:
    pcVar1 = DAT_0007d6b0;
    *(int *)(DAT_0007d6b0 + 0xc) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      if (*pcVar1 == '\x02') {
        FUN_0007d2a8();
      }
      else if (*pcVar1 == '\x01') {
        FUN_0007d33c();
      }
      uVar2 = FUN_0001a898();
      *(undefined4 *)(DAT_0007d6b0 + 4) = uVar2;
      FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x3ab,DAT_0007d6d4);
    }
  }
  else {
    if (*DAT_0007d6b4 == '\x02') {
      if (DAT_0007d6b0[8] != '\0') {
        DAT_0007d6b0[8] = DAT_0007d6b0[8] + -1;
        goto LAB_0007d53c;
      }
      FUN_0007d3cc();
      FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x378,DAT_0007d6c4);
      cVar3 = DAT_0007d6b0[1];
      if (cVar3 != '\0') {
        cVar4 = *DAT_0007d6b0;
        if (cVar4 == '\0') goto LAB_0007d5c8;
        goto LAB_0007d5aa;
      }
LAB_0007d5fc:
      iVar5 = *(int *)(DAT_0007d6b0 + 0xc);
      if (iVar5 != 0) goto LAB_0007d67a;
      if (*DAT_0007d6b0 == '\0') {
        return;
      }
    }
    else {
      DAT_0007d6b0[8] = '\0';
LAB_0007d53c:
      cVar3 = DAT_0007d6b0[1];
      if (cVar3 != '\0') {
LAB_0007d5aa:
        if ((cVar4 == '\x01') && (cVar3 == '\x01')) {
          FUN_0007d384();
          FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x38d,DAT_0007d6c8);
          goto LAB_0007d5c8;
        }
        goto LAB_0007d5f6;
      }
      iVar5 = *(int *)(DAT_0007d6b0 + 0xc);
      if (iVar5 != 0) goto LAB_0007d67a;
    }
    if (DAT_0007d6b0[3] == '\0') {
      iVar5 = FUN_0001a898();
      if (5000 < (uint)(iVar5 - *(int *)(DAT_0007d6b0 + 4))) {
        FUN_0007d3cc();
        FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x3bc,DAT_0007d6d0);
      }
    }
    else {
      FUN_0007d3cc();
      pcVar1 = DAT_0007d6b0;
      DAT_0007d6b0[3] = '\0';
      pcVar1[0x10] = '\0';
      FUN_00040c88(3,DAT_0007d6c0,DAT_0007d6bc,0x3b8,DAT_0007d6cc);
    }
  }
  return;
}

