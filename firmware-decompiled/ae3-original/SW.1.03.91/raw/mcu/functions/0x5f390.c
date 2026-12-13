// 功能：功能未能确认；可见对 *DAT_0005f67c 执行掩码为 6 的按位或操作。
// rea decompile_all
// name: FUN_0005f390
// address: 0x5f390
// body: available
// range: 0x5f390-0x5f677 inclusive
// range: 0x5f6bc-0x5f743 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0005f390(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined1 local_16;
  undefined1 local_15;
  int local_14;
  
  FUN_0002ec6e(0);
  FUN_0002ec7c();
  iVar3 = FUN_0002ed1c(&local_14);
  if (iVar3 != 1) {
    if (*DAT_0005f678 < 2) {
      *DAT_0005f764 = *DAT_0005f678 + 1;
      bVar6 = 0;
    }
    else {
      *DAT_0005f67c = *DAT_0005f67c | 6;
      bVar6 = 0;
    }
    goto LAB_0005f3be;
  }
  FUN_00040d64(4,DAT_0005f684,&local_14,4,DAT_0005f680,0x2b2);
  FUN_0007bbb8(0);
  if (local_14 == 0) {
    *DAT_0005f760 = *DAT_0005f760 | 6;
    bVar6 = 0;
    *DAT_0005f754 = 0;
    goto LAB_0005f3be;
  }
  *DAT_0005f678 = 0;
  if (local_14 == *DAT_0005f688) {
    iVar3 = FUN_0001a898();
    if ((uint)(iVar3 - *DAT_0005f6a0) < 1000) {
      iVar3 = FUN_0001a898();
      *DAT_0005f6a0 = iVar3;
      FUN_0002ec6e(1);
      return 0;
    }
    *DAT_0005f688 = 0;
  }
  iVar3 = local_14;
  bVar1 = *DAT_0005f67c;
  bVar6 = bVar1 & 0x38;
  if ((bVar1 & 0x38) == 0) {
    iVar3 = FUN_0005f274(local_14);
    if (iVar3 == 1) {
      *(undefined1 *)(DAT_0005f6b4 + 0x469) = 1;
      if (((local_14 == 0) || (local_14 != *DAT_0005f6a8)) ||
         (iVar3 = FUN_0001a898(), 499 < (uint)(iVar3 - *DAT_0005f744))) {
        FUN_0007b754();
        FUN_0007c214(0);
        *DAT_0005f6a8 = local_14;
      }
      else {
        FUN_00040c88(3,DAT_0005f750,DAT_0005f74c,0x2de,DAT_0005f748,local_14);
      }
      uVar5 = FUN_0001a898();
      *DAT_0005f6b8 = uVar5;
      bVar6 = 1;
    }
    else {
      *DAT_0005f754 = local_14;
      uVar5 = FUN_0001a898();
      *DAT_0005f758 = uVar5;
      iVar3 = FUN_0007c0dc();
      if (iVar3 == 2) {
        FUN_00077f10(0xb);
      }
      else {
        FUN_00079578(9);
        FUN_0007b754();
        FUN_0007c214(0);
      }
      FUN_00040c88(3,DAT_0005f750,DAT_0005f74c,0x302,DAT_0005f75c);
    }
    goto LAB_0005f3be;
  }
  bVar6 = bVar1 & 2;
  if ((bVar1 & 2) == 0) goto LAB_0005f3be;
  *DAT_0005f67c = *DAT_0005f67c & 0xf9;
  FUN_0002d684(DAT_0005f68c);
  iVar4 = FUN_0007c0dc();
  if ((iVar4 == 2) || ((*DAT_0005f67c & 0x30) != 0)) {
    local_16 = 0;
    local_15 = 0;
    iVar4 = FUN_00041a7c(iVar3,&local_15,&local_16);
    if (iVar4 == 1) {
      uVar5 = FUN_0005f17c();
      FUN_0005ef1c(0xb,10,uVar5,0);
      FUN_0005ef3c(*DAT_0005f698 & 3,0x11,0xb);
      FUN_00053848(0);
      *DAT_0005f69c = 4;
    }
    else if ((*DAT_0005f67c & 0x10) == 0) {
      uVar5 = FUN_0002ed60(iVar3);
      iVar3 = FUN_0004176c(iVar3,uVar5);
LAB_0005f5cc:
      FUN_00053848((iVar3 - 1U & 0xff) < 5);
      FUN_00040c88(3,DAT_0005f694,DAT_0005f680,0x193,DAT_0005f690,iVar3);
      uVar5 = FUN_0005f17c();
      FUN_0005ef1c(iVar3,10,uVar5,0);
      if (iVar3 == 0xe) {
        FUN_0005ef3c(*DAT_0005f698 & 3,0x11,0xe);
        *DAT_0005f69c = 3;
      }
      else {
        if (iVar3 == 0xf) goto LAB_0005f494;
        if (iVar3 != 0xb) goto LAB_0005f5a4;
        FUN_0005ef3c(*DAT_0005f698 & 3,0x11,0xb);
        *DAT_0005f69c = 4;
      }
    }
    else {
      iVar4 = FUN_0002ed60(iVar3);
      if (iVar4 == 1) {
        iVar3 = FUN_00041814(iVar3);
        if (1 < (iVar3 - 3U & 0xff)) goto LAB_0005f5cc;
        FUN_0005efbc();
        uVar2 = DAT_0005f694;
        uVar5 = DAT_0005f680;
        FUN_00040c88(3,DAT_0005f694,DAT_0005f680,0x184,DAT_0005f6b0);
        FUN_00053848(1);
        FUN_00040c88(3,uVar2,uVar5,0x193,DAT_0005f690,iVar3);
        uVar5 = FUN_0005f17c();
        FUN_0005ef1c(iVar3,10,uVar5,0);
LAB_0005f5a4:
        FUN_0005ef3c(*DAT_0005f698 & 3,iVar3,0);
        *DAT_0005f69c = 1;
      }
      else {
        FUN_00053848(0);
        FUN_00040c88(3,DAT_0005f694,DAT_0005f680,0x193,DAT_0005f690,0xf);
        uVar5 = FUN_0005f17c();
        FUN_0005ef1c(0xf,10,uVar5,0);
LAB_0005f494:
        FUN_0005ef3c(*DAT_0005f698 & 3,0x11,0xd);
        *DAT_0005f69c = 5;
      }
    }
  }
  else {
    uVar5 = FUN_0005f17c();
    FUN_0005ef1c(10,10,uVar5,0);
    FUN_0005ef3c(*DAT_0005f698 & 3,0x11,10);
    *DAT_0005f69c = 5;
  }
  FUN_0005f048();
  *DAT_0005f6a4 = 1;
  *DAT_0005f6a8 = local_14;
  FUN_00040c88(3,DAT_0005f694,DAT_0005f680,0x2cd,DAT_0005f6ac);
  bVar6 = 0;
LAB_0005f3be:
  FUN_0002ec6e(1);
  return bVar6;
}

