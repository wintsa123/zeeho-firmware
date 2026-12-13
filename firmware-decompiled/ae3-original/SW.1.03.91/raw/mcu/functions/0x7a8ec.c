// 功能：功能未能确认；函数体调用了 FUN_000581a0、FUN_0007a84c。
// rea decompile_all
// name: FUN_0007a8ec
// address: 0x7a8ec
// body: available
// range: 0x7a8ec-0x7aad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a8ec(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  char local_e [2];
  ushort local_c;
  short local_a;
  
  bVar4 = *(byte *)(DAT_0007aad8 + 0xdd) & 3;
  if (bVar4 != 1) {
    if ((*(byte *)(DAT_0007aad8 + 0xdd) & 3) == 0) {
      local_e[0] = '\0';
      FUN_000581a0(0x7b,local_e);
      if ((byte)(local_e[0] - 2U) < 3) {
        if (local_e[0] == '\x02') {
          bVar4 = 1;
        }
        else if (local_e[0] == '\x04') {
          bVar4 = 1;
        }
        else {
          bVar4 = 2;
        }
      }
      FUN_0007a84c(bVar4);
      FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xe46,DAT_0007aadc,bVar4);
      local_c = 0x3ff;
      FUN_000581a0(0x86,&local_c);
      if (((*DAT_0007aae8 & 1) == 0) && (uVar3 = (uint)local_c, uVar3 != 0x1ff)) {
        *(uint *)(DAT_0007aaf0 + 0x124) = uVar3 * 100;
        FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xe4d,DAT_0007aaf4,uVar3);
      }
      local_a = 0;
      iVar2 = FUN_00063770();
      if ((0 < iVar2) && ((byte)(bVar4 - 1) < 2)) {
        local_e[1] = 0;
        FUN_000584d0(0x87,&local_a,local_e + 1);
        uVar1 = local_a + 0xd8f0;
        if (10000 < uVar1) {
          uVar1 = 0;
        }
        FUN_000785e8(uVar1);
        FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xe5c,DAT_0007aaec,(int)local_a,uVar1);
      }
    }
    else if (bVar4 == 2) {
      iVar2 = FUN_0005dae0();
      if (iVar2 == 0) {
        if ((byte)(*(char *)(DAT_0007aaf8 + 0x19a) - 2U) < 2) {
          cVar5 = '\x01';
        }
        else {
          cVar5 = '\x02';
          if (*(char *)(DAT_0007aaf8 + 0x19a) != '\x05') {
            cVar5 = '\0';
          }
        }
        FUN_0007a84c(cVar5);
        FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xec1,DAT_0007aafc,cVar5);
      }
      else {
        cVar5 = '\0';
      }
      iVar2 = FUN_0005d7f4();
      if ((iVar2 == 0) && (iVar2 = FUN_0005e170(), iVar2 != 0x1ff)) {
        uVar1 = FUN_0005e170();
        uVar3 = (uint)uVar1;
        if (uVar3 != 0x1ff) {
          *(uint *)(DAT_0007aaf0 + 0x124) = uVar3 * 100;
          FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xecb,DAT_0007ab04,uVar3);
        }
      }
      iVar2 = FUN_0005b328(0x29);
      if ((((iVar2 == 0) && ((byte)(cVar5 - 1U) < 2)) && (iVar2 = FUN_0005d7f4(), iVar2 == 0)) &&
         ((*(short *)(DAT_0007aaf8 + 0x110) != 0x7fff &&
          (uVar1 = *(short *)(DAT_0007aaf8 + 0x110) + 0xd8f0, uVar1 < 0x2711)))) {
        FUN_000785e8(uVar1);
        FUN_00040c88(4,DAT_0007aae4,DAT_0007aae0,0xed8,DAT_0007ab00,uVar1);
      }
    }
  }
  return;
}

