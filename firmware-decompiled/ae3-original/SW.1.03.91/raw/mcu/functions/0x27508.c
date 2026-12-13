// 功能：功能未能确认；检查条件 param_3 < 2。
// rea decompile_all
// name: FUN_00027508
// address: 0x27508
// body: available
// range: 0x27508-0x27607 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_00027508(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,ushort *param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  ushort uVar5;
  byte *pbVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ushort local_1e;
  int *local_1c;
  
  FUN_00019a44();
  if (*DAT_00027608 == '\x02') {
    if (param_3 < 2) {
      iVar2 = FUN_00026774(param_1,&local_1c);
      if (iVar2 == 0) {
        uVar7 = 1;
      }
      else {
        iVar2 = *local_1c;
        uVar7 = 2;
        if (*(byte *)(*(int *)(iVar2 + 4) + 1) == param_2) {
          iVar9 = *(int *)(iVar2 + 0xc);
          if (iVar9 == 0) {
            uVar7 = 4;
          }
          else {
            iVar3 = *(int *)(iVar2 + 0x20);
            if (iVar3 == 0) {
              uVar7 = 4;
            }
            else if (*(char *)(iVar2 + 3) == '\0') {
              uVar7 = 4;
            }
            else {
              pbVar6 = (byte *)(iVar3 + -1);
              pbVar4 = (byte *)(iVar3 + (uint)(byte)(*(char *)(iVar2 + 3) - 1));
              do {
                pbVar6 = pbVar6 + 1;
                if (*pbVar6 == param_3) {
                  if (pbVar4 != pbVar6) goto LAB_00027588;
                  bVar1 = true;
                  goto LAB_0002757e;
                }
              } while (pbVar4 != pbVar6);
              iVar9 = 0;
              bVar1 = false;
LAB_0002757e:
              if (bVar1) {
LAB_00027588:
                local_1e = 0;
                if ((iVar9 != 0) &&
                   (iVar2 = **(int **)(iVar9 + 4), *(char *)(iVar2 + 0x18) != '\x01')) {
                  uVar5 = 0;
                  uVar8 = 0;
                  do {
                    if (*(code **)(iVar2 + 8) == (code *)0x0) {
                      local_1e = (ushort)*(byte *)(iVar2 + 0x11);
                    }
                    else {
                      iVar2 = (**(code **)(iVar2 + 8))(&local_1e);
                      if (iVar2 != 0) break;
                    }
                    uVar5 = local_1e + 2 + uVar5;
                    uVar8 = uVar8 + 1 & 0xffff;
                    iVar2 = *(int *)(*(int *)(iVar9 + 4) + uVar8 * 4);
                  } while (*(char *)(iVar2 + 0x18) != '\x01');
                  if (*param_5 < uVar5) {
                    uVar7 = 6;
                    goto LAB_00027522;
                  }
                }
                if ((param_2 == 1) || (param_2 == 4)) {
                  uVar7 = 0;
                  *param_5 = 0;
                }
              }
              else {
                uVar7 = 4;
              }
            }
          }
        }
      }
    }
    else {
      uVar7 = 4;
    }
  }
  else {
    uVar7 = 7;
  }
LAB_00027522:
  FUN_00019a88();
  return uVar7;
}

