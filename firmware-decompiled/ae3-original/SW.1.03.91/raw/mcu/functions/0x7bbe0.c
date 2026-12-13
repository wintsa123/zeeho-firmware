// 功能：功能未能确认；可见将 4 写入 *DAT_0007be3c 的操作。
// rea decompile_all
// name: FUN_0007bbe0
// address: 0x7bbe0
// body: available
// range: 0x7bbe0-0x7bbf9 inclusive
// range: 0x7bc04-0x7be39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0007bbe0(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar1 = FUN_0005ed60();
  if (iVar1 == 1) {
    FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x128,DAT_0007be40);
    *DAT_0007be3c = 4;
    uVar4 = 1;
  }
  else {
    uVar4 = *DAT_0007be3c;
    switch(uVar4) {
    case 0:
      if ((*(byte *)(DAT_0007be4c + 0xe1) & 0x60) == 0) {
        iVar1 = FUN_0007bbc4();
        if (iVar1 == 1) {
          *DAT_0007be5c = 0;
        }
        *DAT_0007be3c = 4;
        FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x137,DAT_0007be58);
        uVar4 = 1;
      }
      else {
        iVar1 = FUN_000822f4();
        if (iVar1 == 0) {
          FUN_0008230c(1);
          *DAT_0007be50 = '\x01';
          FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x140,DAT_0007be54);
          iVar1 = FUN_0005b328(0x12);
          if (iVar1 == 0) {
            iVar1 = FUN_0007bbc4();
            if (iVar1 == 1) {
              *DAT_0007be5c = 0;
            }
            *DAT_0007be3c = 4;
            FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x148,DAT_0007be60);
            uVar4 = 1;
          }
          else {
            *DAT_0007be3c = 1;
            uVar4 = 0;
          }
        }
        else {
          *DAT_0007be3c = 2;
          iVar1 = FUN_0001a898();
          *DAT_0007be64 = iVar1;
          uVar2 = FUN_000822f4();
          FUN_00040c88(2,DAT_0007be48,DAT_0007be44,0x154,DAT_0007be68,uVar2);
        }
      }
      break;
    case 1:
      iVar1 = FUN_00082498();
      if (iVar1 == 1) {
        *DAT_0007be3c = 3;
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
      }
      break;
    case 2:
      iVar1 = FUN_000822f4();
      if (iVar1 == 0) {
        FUN_0008230c(1);
        *DAT_0007be50 = '\x01';
        FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x15f,DAT_0007be6c);
        iVar1 = FUN_0005b328(0x12);
        if (iVar1 == 0) {
          iVar1 = FUN_0007bbc4();
          if (iVar1 == 1) {
            *DAT_0007be5c = 0;
          }
          *DAT_0007be3c = 4;
          FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x167,DAT_0007be60);
          uVar4 = 1;
        }
        else {
          *DAT_0007be3c = 1;
          uVar4 = 0;
        }
      }
      else {
        iVar1 = FUN_0001a898();
        iVar3 = *DAT_0007be64;
        if ((uint)(iVar1 - iVar3) < 3000) {
          uVar4 = 0;
        }
        else {
          *DAT_0007be3c = 4;
          FUN_00040c88(1,DAT_0007be48,DAT_0007be44,0x175,DAT_0007be70,iVar1 - iVar3);
          uVar4 = 0;
        }
      }
      break;
    case 3:
      iVar1 = FUN_00082498();
      if (iVar1 == 1) {
        iVar1 = FUN_0007bbc4();
        if (iVar1 == 1) {
          *DAT_0007be5c = 0;
        }
        iVar1 = FUN_000822e8();
        if (iVar1 == 2) {
          FUN_00040c88(3,DAT_0007be48,DAT_0007be44,0x18a,DAT_0007be60);
          uVar4 = 1;
        }
        else {
          if (*DAT_0007be50 == '\0') {
            FUN_00040c88(1,DAT_0007be48,DAT_0007be44,0x193,DAT_0007be74);
            *DAT_0007be3c = 0;
            return 0;
          }
          uVar2 = FUN_000822e8();
          FUN_00040c88(1,DAT_0007be48,DAT_0007be44,0x19a,DAT_0007be78,uVar2);
          uVar4 = 0;
        }
        *DAT_0007be50 = '\0';
        *DAT_0007be3c = 4;
      }
      else {
        uVar4 = 0;
      }
      break;
    case 4:
      uVar4 = 0;
      break;
    default:
      FUN_00040c88(1,DAT_0007be48,DAT_0007be44,0x1a9,DAT_0007be7c,uVar4);
      *DAT_0007be3c = 4;
      uVar4 = 0;
    }
  }
  return uVar4;
}

