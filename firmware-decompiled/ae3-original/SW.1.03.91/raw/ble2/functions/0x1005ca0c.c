// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x7c 处的操作。
// rea decompile_all
// name: FUN_1005ca0c
// address: 0x1005ca0c
// body: available
// range: 0x1005ca0c-0x1005cc51 inclusive
// range: 0x1005cc54-0x1005cc5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_1005ca0c(int param_1,int *param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  int local_50;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined1 local_49;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  int local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined2 local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  uint local_28;
  undefined1 local_24 [4];
  
  iVar5 = DAT_1005cc5c;
  if (*(int *)(DAT_1005cc5c + param_1 * 4) == 0) {
    iVar4 = FUN_10048888(0x88,0);
    *(int *)(iVar5 + param_1 * 4) = iVar4;
    if (iVar4 == 0) {
      uVar7 = 7;
    }
    else {
      FUN_10048aac(param_1 * 0x100 + 4,0);
      FUN_1003b254(iVar4 + 0x20);
      *(undefined2 *)(iVar4 + 0x7c) = 0;
      *(undefined1 *)(iVar4 + 0x7e) = 0;
      *(undefined2 *)(iVar4 + 0x80) = 0;
      *(undefined1 *)(iVar4 + 0x82) = 0;
      *(undefined1 *)(iVar4 + 0x84) = 0;
      *(undefined1 *)(iVar4 + 0x83) = 0;
      *(undefined2 *)(iVar4 + 0xe) = *(undefined2 *)((int)param_2 + 10);
      *(short *)(iVar4 + 0x10) = (short)param_2[3];
      *(undefined2 *)(iVar4 + 0x12) = *(undefined2 *)((int)param_2 + 0xe);
      *(int *)(iVar4 + 8) = param_2[4];
      *(char *)(iVar4 + 0xc) = (char)param_2[5];
      FUN_10068e48(iVar4 + 0x28);
      FUN_1005a2d8(param_1,2,0);
      FUN_1005a2d8(param_1,0x19,0);
      FUN_1005a2d8(param_1,0x1a,1);
      *(undefined2 *)(iVar4 + 0x14) = 0x1b;
      iVar5 = DAT_1005cc60;
      uVar2 = 0x148;
      if (*(char *)(DAT_1005cc60 + (uint)*(byte *)(param_2 + 9)) == '\x03') {
        uVar6 = 0xa90;
      }
      else {
        uVar6 = 0x148;
      }
      *(undefined2 *)(iVar4 + 0x18) = uVar6;
      *(undefined2 *)(iVar4 + 0x16) = 0x1b;
      if (*(char *)(iVar5 + (uint)*(byte *)(param_2 + 9)) == '\x03') {
        uVar2 = 0xa90;
      }
      *(undefined2 *)(iVar4 + 0x1a) = uVar2;
      *(short *)(iVar4 + 0x70) = (short)param_2[10];
      *(undefined2 *)(iVar4 + 0x72) = *(undefined2 *)((int)param_2 + 0x2a);
      *(undefined2 *)(iVar4 + 0x74) = 0xfb;
      *(undefined2 *)(iVar4 + 0x76) = 0x4290;
      if ((code *)*DAT_1005cc64 != (code *)0x0) {
        local_50 = iVar4 + 0x76;
        (*(code *)*DAT_1005cc64)(param_1,iVar4 + 0x70,iVar4 + 0x72,iVar4 + 0x74);
      }
      cVar1 = *(char *)(iVar5 + (uint)*(byte *)(param_2 + 9));
      *(char *)(iVar4 + 0x1c) = cVar1;
      *(char *)(iVar4 + 0x1d) = cVar1;
      *(undefined1 *)(iVar4 + 0x1e) = 7;
      *(undefined1 *)(iVar4 + 0x1f) = 2;
      *(short *)(iVar4 + 0x78) = (short)param_2[0xb];
      *(undefined1 *)(iVar4 + 0x7a) = *(undefined1 *)((int)param_2 + 0x2e);
      *(undefined1 *)(iVar4 + 0x7b) = *(undefined1 *)((int)param_2 + 0x2f);
      if (cVar1 == '\x03') {
        uVar3 = *(ushort *)(iVar4 + 0x72);
        if (uVar3 < 0xa91) {
          uVar3 = 0xa90;
        }
        *(ushort *)(iVar4 + 0x72) = uVar3;
      }
      *(ushort *)(iVar4 + 0x7c) =
           *(ushort *)(iVar4 + 0x7c) & 0xfffe | (ushort)(*(char *)((int)param_2 + 0x25) == '\0');
      *(char *)(iVar4 + 0x68) = (char)param_2[0xc];
      *(undefined1 *)(iVar4 + 0x6e) = *(undefined1 *)((int)param_2 + 0x36);
      *(undefined2 *)(iVar4 + 0x6a) = *(undefined2 *)((int)param_2 + 0x32);
      *(short *)(iVar4 + 0x6c) = (short)param_2[0xd];
      iVar5 = 1;
      do {
        *(undefined4 *)(iVar4 + iVar5 * 4) = 0;
        iVar5 = (int)(char)((char)iVar5 + -1);
      } while (-1 < iVar5);
      local_50 = *param_2;
      local_4c = (undefined2)param_2[1];
      local_4a = *(undefined1 *)((int)param_2 + 6);
      local_49 = *(undefined1 *)((int)param_2 + 7);
      local_48 = (undefined2)param_2[2];
      local_46 = *(undefined2 *)((int)param_2 + 10);
      local_44 = (undefined2)param_2[3];
      local_42 = *(undefined2 *)((int)param_2 + 0xe);
      local_40 = param_2[4];
      local_3c = (undefined1)param_2[5];
      local_3b = *(undefined1 *)((int)param_2 + 0x15);
      local_3a = *(undefined1 *)((int)param_2 + 0x16);
      local_38 = (undefined2)param_2[6];
      local_34 = param_2[7];
      local_30 = param_2[8];
      local_2c = *(undefined1 *)((int)param_2 + 0x25);
      local_2b = (undefined1)param_2[9];
      local_2a = *(undefined1 *)((int)param_2 + 0x26);
      local_29 = *(undefined1 *)((int)param_2 + 0x27);
      uVar7 = FUN_10060aec(param_1,&local_50);
      FUN_1005a400(param_1,3000);
      local_24[0] = 4;
      iVar5 = (*(code *)*DAT_1005cc68)(0x86,local_24,&local_28);
      if (iVar5 != 0) {
        local_28 = 3;
      }
      if ((local_28 & 1) != 0) {
        FUN_1007294c(param_1);
      }
      if ((int)(local_28 << 0x1e) < 0) {
        FUN_1003bb00(param_1);
      }
      if ((int)(local_28 << 0x1d) < 0) {
        FUN_1003e0d0(param_1);
      }
    }
  }
  else {
    uVar7 = 0xff;
  }
  return uVar7;
}

