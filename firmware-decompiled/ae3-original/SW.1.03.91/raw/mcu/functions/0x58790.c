// 功能：功能未能确认；通过 pbVar4 + 0x34 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00058790
// address: 0x58790
// body: available
// range: 0x58790-0x588ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00058790(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 local_78 [20];
  undefined1 auStack_64 [4];
  undefined4 local_60;
  undefined1 local_5c;
  undefined1 local_5b;
  undefined1 local_59;
  undefined1 local_34;
  undefined1 local_33;
  
  uVar1 = DAT_000588b0;
  pbVar4 = DAT_000588ac;
  pbVar7 = DAT_000588ac + 0xe0;
  pbVar5 = DAT_000588ac;
  do {
    if (*pbVar5 == param_1) {
      local_78[0] = 1;
      if (*(int *)(pbVar5 + 0xc) == 0) {
        if (*(int *)(pbVar5 + 0x18) != 0) goto LAB_00058850;
      }
      else {
        FUN_0002620c(uVar1,pbVar5[0x14],local_78);
        if (*(int *)(pbVar5 + 0x18) == 0) {
          iVar3 = *(int *)(pbVar5 + 0xc);
          if (iVar3 == 0) goto LAB_00058876;
LAB_00058860:
          FUN_0001cd3e(iVar3,*(undefined4 *)(pbVar5 + 0x10),pbVar5[0x15]);
        }
        else {
LAB_00058850:
          FUN_0002620c(uVar1,pbVar5[0x20],local_78);
          iVar3 = *(int *)(pbVar5 + 0xc);
          if (iVar3 != 0) goto LAB_00058860;
        }
        if (*(int *)(pbVar5 + 0x18) != 0) {
          FUN_0001cd3e(*(int *)(pbVar5 + 0x18),*(undefined4 *)(pbVar5 + 0x1c),pbVar5[0x21]);
        }
      }
    }
LAB_00058876:
    iVar2 = DAT_000588b8;
    iVar3 = DAT_000588b4;
    pbVar5 = pbVar5 + 0x38;
    if (pbVar5 == pbVar7) {
      iVar6 = DAT_000588b4 + -0x168;
      do {
        if (*pbVar4 == param_1) {
          FUN_0001c618(iVar3,pbVar4[8]);
          local_34 = 1;
          local_33 = 5;
          FUN_0002620c(iVar6,pbVar4[1],&local_34);
          FUN_0001b574(auStack_64);
          local_60 = *(undefined4 *)(pbVar4 + 0x24);
          local_59 = (undefined1)*(undefined4 *)(pbVar4 + 0x28);
          local_5b = (undefined1)*(undefined4 *)(pbVar4 + 0x2c);
          local_5c = (undefined1)*(undefined4 *)(pbVar4 + 0x30);
          FUN_000261e8(iVar6,pbVar4[1],auStack_64);
          FUN_0001b5ec(*(undefined4 *)(pbVar4 + 4),auStack_64);
          if (pbVar4[0x22] == 1) {
            FUN_0001bb2a(*(undefined4 *)(pbVar4 + 4),0);
            FUN_0001bae8(*(undefined4 *)(pbVar4 + 4),0);
            FUN_0001b1de(*(undefined4 *)(pbVar4 + 4),0x20,1);
            FUN_00020c04(*(undefined2 *)(pbVar4 + 2));
          }
          if (*(code **)(pbVar4 + 0x34) != (code *)0x0) {
            (**(code **)(pbVar4 + 0x34))();
          }
          *(undefined1 *)(iVar2 + param_1) = 1;
        }
        pbVar4 = pbVar4 + 0x38;
      } while (pbVar4 != pbVar7);
      return;
    }
  } while( true );
}

