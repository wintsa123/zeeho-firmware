// 功能：功能未能确认；根据 uVar3 分派处理分支。
// rea decompile_all
// name: FUN_0001e768
// address: 0x1e768
// body: available
// range: 0x1e768-0x1e787 inclusive
// range: 0x1e78c-0x1e8b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001e768(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  uVar2 = param_3 & 0xffff;
  iVar5 = *param_1 + 0x80;
  uVar3 = (*(uint *)(*param_1 + 0xc00) & 0x3ffff) >> 0x10;
  switch(uVar3) {
  case 0:
    iVar1 = 4;
    goto LAB_0001e7a4;
  case 1:
    iVar1 = 6;
LAB_0001e808:
    iVar4 = (int)((ulonglong)DAT_0001e8b4 * (ulonglong)uVar2 >> 0x20);
    puVar6 = (uint *)(iVar5 + (param_3 * iVar1 + ((iVar4 + (uVar2 - iVar4 >> 1) & 0xfffff) >> 4) * 2
                              ) * 4);
    break;
  case 2:
    iVar1 = 10;
LAB_0001e828:
    puVar6 = (uint *)(iVar5 + (param_3 * iVar1 +
                              ((uint)((ulonglong)DAT_0001e8b8 * (ulonglong)uVar2 >> 0x20) & 0xf8)) *
                              4);
    break;
  case 3:
    iVar1 = 0x12;
LAB_0001e83e:
    iVar4 = (int)((ulonglong)DAT_0001e8bc * (ulonglong)uVar2 >> 0x20);
    puVar6 = (uint *)(iVar5 + (param_3 * iVar1 + ((iVar4 + (uVar2 - iVar4 >> 1) & 0x3ffff) >> 2) * 2
                              ) * 4);
    break;
  default:
    iVar1 = 0;
    if (uVar3 != 0) {
      if (uVar3 != 1) {
        if (uVar3 != 2) {
          iVar1 = 0;
          goto LAB_0001e83e;
        }
        iVar1 = 0;
        goto LAB_0001e828;
      }
      iVar1 = 0;
      goto LAB_0001e808;
    }
LAB_0001e7a4:
    puVar6 = (uint *)(iVar5 + param_3 * iVar1 * 4);
  }
  uVar2 = *(uint *)(param_2 + 4);
  if (*(char *)(param_2 + 8) == '\0') {
    *puVar6 = *puVar6 & 0xff9fffff;
    puVar6[1] = DAT_0001e8c0 & uVar2 << 0x12 | puVar6[1] & 0xe003ffff;
  }
  else {
    *puVar6 = *puVar6 | 0x600000;
    puVar6[1] = uVar2 & 0x1fffffff | puVar6[1] & 0xe0000000;
  }
  uVar3 = (*(byte *)(param_2 + 10) & 0xf) << 0x10;
  uVar2 = *puVar6;
  *puVar6 = uVar3 | uVar2 & 0xfff0ffff;
  uVar3 = uVar3 | uVar2 & 0x3ff0ffff;
  if (*(char *)(param_2 + 0xb) == '\0') {
    *puVar6 = uVar3;
  }
  else {
    *puVar6 = uVar3 | 0xc0000000;
  }
  if (*(char *)(param_2 + 9) == '\0') {
    *puVar6 = *puVar6 & 0xf0ffffff;
LAB_0001e7f8:
    if (*(char *)(param_2 + 0xc) == '\0') goto LAB_0001e7fe;
  }
  else {
    if (*(char *)(param_2 + 9) == '\x01') {
      *puVar6 = *puVar6 & 0xf0ffffff | 0x4000000;
      goto LAB_0001e7f8;
    }
    if (*(char *)(param_2 + 0xc) == '\0') {
      return;
    }
  }
  FUN_0001e73a(param_1,param_3);
LAB_0001e7fe:
  if (*(char *)(param_2 + 9) == '\x01') {
    *(undefined4 *)(*param_1 + (param_3 + 0x220) * 4) = *(undefined4 *)(param_2 + 0x10);
  }
  return;
}

