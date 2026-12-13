// 功能：功能未能确认；检查 bVar1 与掩码 0x42 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00026808
// address: 0x26808
// body: available
// range: 0x26808-0x2694b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00026808(uint param_1,int param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  
  if (4 < param_1) {
    return 1;
  }
  if (param_2 == 1) {
    *(undefined1 *)(DAT_0002694c + param_1) = 1;
    piVar6 = DAT_00026950;
    iVar4 = 0;
    piVar5 = DAT_00026950;
    do {
      if ((short)piVar5[1] != 0) {
        if (*(byte *)(*(int *)(*piVar5 + 4) + 5) == param_1) {
          uVar2 = FUN_0002774c();
          bVar1 = *(byte *)((int)piVar5 + 0xb);
          bVar7 = bVar1 & 0xbc;
          *(byte *)((int)piVar5 + 0xb) = bVar7;
          *(undefined1 *)(piVar5 + 2) = uVar2;
          *(undefined1 *)((int)piVar5 + 9) = uVar2;
          *(undefined2 *)((int)piVar5 + 0xe) = 0;
          if (bVar7 != bVar1) {
            FUN_000278e4(*piVar5);
          }
          if (*(code **)(*piVar5 + 0x10) != (code *)0x0) {
            (**(code **)(*piVar5 + 0x10))(2);
          }
          if ((short)piVar5[1] == 0) goto LAB_0002685c;
        }
        if (*(byte *)(*(int *)(*piVar5 + 4) + 7) == param_1) {
          *(byte *)((int)piVar6 + iVar4 * 0x10 + 0xd) =
               *(byte *)((int)piVar6 + iVar4 * 0x10 + 0xd) & 0xfe;
        }
      }
LAB_0002685c:
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 != 0x28);
    uVar3 = 0;
  }
  else if (param_2 == 2) {
    *(undefined1 *)(DAT_0002694c + param_1) = 2;
    uVar3 = DAT_00026954;
    piVar5 = DAT_00026950 + 0xa0;
    piVar6 = DAT_00026950;
    do {
      if ((short)piVar6[1] != 0) {
        bVar1 = *(byte *)((int)piVar6 + 0xb);
        bVar7 = bVar1 & 0x42;
        if ((bVar1 & 0x42) == 0) {
          iVar4 = *piVar6;
          if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) {
            *(byte *)((int)piVar6 + 0xb) = bVar1 & 0xfb;
            bVar7 = (bVar1 & 0xfb) != bVar1;
            if ((*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) &&
               (*(char *)((int)piVar6 + 10) != '\0')) {
LAB_00026916:
              *(undefined1 *)((int)piVar6 + 10) = 0;
              bVar7 = true;
            }
            if (*(byte *)(*(int *)(iVar4 + 4) + 5) == param_1) goto LAB_000268d6;
LAB_000268de:
            if (*(byte *)((int)piVar6 + 0xb) != bVar1) {
              FUN_000278e4();
            }
          }
          else if (*(byte *)(*(int *)(iVar4 + 4) + 7) == param_1) {
            bVar7 = false;
            if (*(char *)((int)piVar6 + 10) != '\0') goto LAB_00026916;
            goto LAB_000268de;
          }
          if (bVar7 != 0) {
            FUN_0003078c((short)piVar6[1],uVar3);
            FUN_0002670c(*piVar6);
          }
        }
        else if (*(byte *)(*(int *)(*piVar6 + 4) + 5) == param_1) {
          bVar7 = false;
LAB_000268d6:
          *(byte *)((int)piVar6 + 0xb) = *(byte *)((int)piVar6 + 0xb) & 0xfe;
          goto LAB_000268de;
        }
      }
      piVar6 = piVar6 + 4;
    } while (piVar6 != piVar5);
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

