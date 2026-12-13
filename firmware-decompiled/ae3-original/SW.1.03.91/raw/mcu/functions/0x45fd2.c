// 功能：功能未能确认；根据 param_2 分派处理分支。
// rea decompile_all
// name: FUN_00045fd2
// address: 0x45fd2
// body: available
// range: 0x45fd2-0x45ff9 inclusive
// range: 0x45ffe-0x460c1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00045fd2(uint param_1,undefined4 param_2,uint param_3,uint param_4,undefined1 *param_5)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_5 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else if ((param_3 == 0) || (param_4 != 0)) {
    *param_5 = 0xfe;
    param_5[1] = 0x5a;
    param_5[2] = 0xaa;
    param_5[3] = 0xa5;
    switch(param_2) {
    case 0:
      param_5[4] = 0x11;
      break;
    case 1:
      param_5[4] = 0x10;
      break;
    case 2:
      param_5[4] = 0x21;
      break;
    case 3:
      param_5[4] = 0x41;
      break;
    default:
      return 0;
    }
    uVar2 = param_1 >> 0x18 & 0xc0;
    if (uVar2 == 0x40) {
      param_5[5] = 8;
    }
    else if (uVar2 == 0xc0) {
      param_5[5] = 0xc;
    }
    else {
      if (uVar2 != 0) {
        return 0;
      }
      param_5[5] = 4;
    }
    uVar2 = param_3;
    if (0x1ef < param_3) {
      uVar2 = 0x1f0;
    }
    param_5[6] = (char)(param_1 >> 0x18);
    param_5[7] = (char)(param_1 >> 0x10);
    param_5[8] = (char)(param_1 >> 8);
    param_5[9] = (char)param_1;
    param_5[10] = (char)uVar2;
    puVar4 = (undefined1 *)(uVar2 >> 8);
    param_5[0xb] = (char)(uVar2 >> 8);
    uVar5 = param_4;
    uVar6 = param_3;
    if (param_3 != 0) {
      puVar3 = (undefined1 *)(param_4 - 1);
      puVar4 = param_5 + 0xb;
      uVar5 = 0;
      do {
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar3;
        uVar5 = uVar5 + 1 & 0xffff;
      } while (uVar5 < uVar2);
      uVar6 = uVar2;
      if (param_3 == 0) {
        uVar6 = 1;
      }
    }
    uVar1 = FUN_0004649c(param_5 + 4,uVar2 + 8 & 0xffff,puVar4,uVar5,param_4);
    param_5[uVar6 + 0xc & 0xffff] = uVar1;
    param_5[uVar6 + 0xd & 0xffff] = 0xa5;
    param_5[uVar6 + 0xe & 0xffff] = 0x55;
    param_5[uVar6 + 0xf & 0xffff] = 0x5a;
    uVar2 = uVar6 + 0x10 & 0xffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

