// 功能：功能未能确认；根据 *DAT_0006d4d0 分派处理分支。
// rea decompile_all
// name: FUN_0006d3d8
// address: 0x6d3d8
// body: available
// range: 0x6d3d8-0x6d40d inclusive
// range: 0x6d412-0x6d4cd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006d3d8(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 auStack_48 [48];
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0003042c(auStack_48,0,0x30);
    iVar2 = FUN_0003043c(param_1,auStack_48,0x30);
    if (iVar2 == 0) {
      iVar2 = FUN_0006d35c(param_1);
      return iVar2;
    }
  }
  if (*DAT_0006d4d0 == 0xff) {
    iVar3 = FUN_000640fc();
    iVar2 = -(iVar3 + 1);
    bVar1 = (byte)(iVar3 + 1) & 3;
    if (-1 < iVar2) {
      bVar1 = -((byte)iVar2 & 3);
    }
    *DAT_0006d4d0 = bVar1;
  }
  switch(*DAT_0006d4d0) {
  case 0:
    uVar10 = 2;
    puVar7 = DAT_0006d4ec;
    break;
  case 1:
    uVar10 = 3;
    puVar7 = DAT_0006d4d4;
    break;
  case 2:
    uVar10 = 4;
    puVar7 = DAT_0006d4e4;
    break;
  case 3:
    uVar10 = 5;
    puVar7 = DAT_0006d4e8;
    break;
  default:
    return 1;
  }
  iVar2 = puVar7[9];
  puVar8 = param_1 + 0xc;
  puVar9 = puVar7;
  do {
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    uVar6 = param_1[3];
    *puVar9 = *param_1;
    puVar9[1] = uVar4;
    puVar9[2] = uVar5;
    puVar9[3] = uVar6;
    puVar9 = puVar9 + 4;
    param_1 = param_1 + 4;
  } while (param_1 != puVar8);
  puVar7[9] = iVar2 + 1;
  iVar2 = FUN_0004bcb0(uVar10,puVar7);
  FUN_00040c88(3,DAT_0006d4e0,DAT_0006d4dc,0x2d42,DAT_0006d4d8,*DAT_0006d4d0,*puVar7,puVar7[9]);
  if (iVar2 == 0) {
    iVar3 = -(*DAT_0006d4d0 + 1);
    bVar1 = (byte)(*DAT_0006d4d0 + 1) & 3;
    if (-1 < iVar3) {
      bVar1 = -((byte)iVar3 & 3);
    }
    *DAT_0006d4d0 = bVar1;
  }
  return iVar2;
}

