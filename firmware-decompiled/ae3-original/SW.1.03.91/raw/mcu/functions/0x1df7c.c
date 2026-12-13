// 功能：功能未能确认；根据 uVar6 分派处理分支。
// rea decompile_all
// name: FUN_0001df7c
// address: 0x1df7c
// body: available
// range: 0x1df7c-0x1df9b inclusive
// range: 0x1dfa0-0x1dfd1 inclusive
// range: 0x1dfd6-0x1e05d inclusive
// range: 0x1e06e-0x1e133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001df7c(int *param_1,byte *param_2)

{
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  uVar10 = (uint)*param_2;
  uVar11 = (uint)*param_2;
  iVar9 = *param_1;
  iVar2 = iVar9 + 0x80;
  uVar6 = (*(uint *)(iVar9 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar6) {
  case 0:
    iVar7 = 4;
    goto LAB_0001dfb8;
  case 1:
    iVar7 = 6;
LAB_0001dfd8:
    iVar4 = (int)((ulonglong)DAT_0001e134 * (ulonglong)uVar11 >> 0x20);
    iVar7 = iVar2 + (uVar10 * iVar7 + ((iVar4 + (uVar11 - iVar4 >> 1) & 0xfffff) >> 4) * 2) * 4;
    break;
  case 2:
    iVar7 = 10;
LAB_0001dffa:
    iVar7 = iVar2 + (uVar10 * iVar7 +
                    ((uint)((ulonglong)DAT_0001e138 * (ulonglong)uVar11 >> 0x20) & 0xf8)) * 4;
    break;
  case 3:
    iVar7 = 0x12;
LAB_0001e010:
    iVar4 = (int)((ulonglong)DAT_0001e13c * (ulonglong)uVar11 >> 0x20);
    iVar7 = iVar2 + (uVar10 * iVar7 + ((iVar4 + (uVar11 - iVar4 >> 1) & 0x3ffff) >> 2) * 2) * 4;
    break;
  default:
    iVar7 = 0;
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar7 = 0;
          goto LAB_0001e010;
        }
        iVar7 = 0;
        goto LAB_0001dffa;
      }
      iVar7 = 0;
      goto LAB_0001dfd8;
    }
LAB_0001dfb8:
    iVar7 = iVar2 + uVar10 * iVar7 * 4;
  }
  puVar3 = (uint *)(iVar7 + 8);
  uVar6 = (*(uint *)(iVar9 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar6) {
  case 0:
    iVar9 = 4;
    goto LAB_0001e048;
  case 1:
    iVar9 = 6;
LAB_0001e070:
    iVar7 = (int)((ulonglong)DAT_0001e134 * (ulonglong)uVar11 >> 0x20);
    iVar2 = iVar2 + (uVar10 * iVar9 + ((iVar7 + (uVar11 - iVar7 >> 1) & 0xfffff) >> 4) * 2) * 4;
    break;
  case 2:
    iVar9 = 10;
LAB_0001e092:
    iVar2 = iVar2 + (uVar10 * iVar9 +
                    ((uint)((ulonglong)DAT_0001e138 * (ulonglong)uVar11 >> 0x20) & 0xf8)) * 4;
    break;
  case 3:
    iVar9 = 0x12;
LAB_0001e0a8:
    iVar7 = (int)((ulonglong)DAT_0001e13c * (ulonglong)uVar11 >> 0x20);
    iVar2 = iVar2 + (uVar10 * iVar9 + ((iVar7 + (uVar11 - iVar7 >> 1) & 0x3ffff) >> 2) * 2) * 4;
    break;
  default:
    iVar9 = 0;
    if (uVar6 != 0) {
      if (uVar6 != 1) {
        if (uVar6 != 2) {
          iVar9 = 0;
          goto LAB_0001e0a8;
        }
        iVar9 = 0;
        goto LAB_0001e092;
      }
      iVar9 = 0;
      goto LAB_0001e070;
    }
LAB_0001e048:
    iVar2 = iVar2 + uVar10 * iVar9 * 4;
  }
  uVar8 = *(ushort *)(iVar2 + 2) & 0xf;
  switch(uVar8) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
    if ((*(ushort *)(iVar2 + 2) & 0xf) == 0) {
      return;
    }
    break;
  case 9:
    uVar8 = 0xc;
    break;
  case 10:
    uVar8 = 0x10;
    break;
  case 0xb:
    uVar8 = 0x14;
    break;
  case 0xc:
    uVar8 = 0x18;
    break;
  case 0xd:
    uVar8 = 0x20;
    break;
  case 0xe:
    uVar8 = 0x30;
    break;
  case 0xf:
    uVar8 = 0x40;
    break;
  default:
    goto switchD_0001e05a_default;
  }
  param_2 = param_2 + 8;
  uVar5 = 0;
  do {
    uVar1 = uVar5 & 3;
    if (uVar1 == 0) {
      *puVar3 = 0;
      *puVar3 = (uint)*param_2 << 0x18;
    }
    else if (uVar1 == 1) {
      *puVar3 = *puVar3 | (uint)*param_2 << 0x10;
    }
    else if (uVar1 == 2) {
      *puVar3 = *puVar3 | (uint)*param_2 << 8;
    }
    else {
      *puVar3 = *puVar3 | (uint)*param_2;
      puVar3 = puVar3 + 1;
    }
    uVar5 = uVar5 + 1;
    param_2 = param_2 + 1;
  } while ((uVar5 & 0xff) < uVar8);
switchD_0001e05a_default:
  return;
}

