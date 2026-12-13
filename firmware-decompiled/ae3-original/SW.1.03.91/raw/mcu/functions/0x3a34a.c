// 功能：功能未能确认；检查条件 param_3 != 0x40。
// rea decompile_all
// name: FUN_0003a34a
// address: 0x3a34a
// body: available
// range: 0x3a34a-0x3a433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003a34a(undefined4 param_1,undefined2 *param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  char *pcVar13;
  undefined2 local_3c;
  undefined1 local_3a;
  byte local_38 [20];
  
  bVar10 = 0;
  bVar12 = 0;
  if (param_3 != 0x40) {
    FUN_00076b84(param_1,0x78);
    return;
  }
  FUN_00040c88(4,DAT_0003a43c,DAT_0003a438,0xb0b,DAT_0003a434,param_2,param_2 + 0x10);
  uVar4 = DAT_0003a440;
  uVar3 = DAT_0003a43c;
  uVar2 = DAT_0003a438;
  local_3a = 0;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0;
  local_38[0xd] = 0;
  local_38[0xe] = 0;
  local_38[0xf] = 0;
  pbVar9 = local_38;
LAB_0003a41a:
  local_3c = *param_2;
  iVar6 = 1;
  iVar7 = 0;
  pcVar13 = (char *)&local_3c;
  bVar11 = bVar10;
  do {
    cVar1 = *pcVar13;
    bVar10 = cVar1 - 0x30;
    if (bVar10 < 10) {
      bVar5 = bVar10;
      if (iVar7 != 0) goto LAB_0003a3b0;
    }
    else {
      if ((byte)(cVar1 + 0x9fU) < 6) {
        if (iVar7 == 0) {
          bVar5 = cVar1 + 0xa9;
          goto LAB_0003a3ba;
        }
        bVar10 = cVar1 + 0xa9;
      }
      else {
        bVar10 = bVar11;
        if ((byte)(cVar1 + 0xbfU) < 6) {
          if (iVar7 == 0) {
            bVar5 = cVar1 - 0x37;
            goto LAB_0003a3ba;
          }
          bVar10 = cVar1 - 0x37;
        }
      }
LAB_0003a3b0:
      bVar8 = bVar10 | bVar12 << 4;
      bVar11 = bVar10;
      bVar5 = bVar12;
      if (1 < iVar6) break;
    }
LAB_0003a3ba:
    bVar12 = bVar5;
    iVar7 = iVar7 + 1;
    iVar6 = iVar6 + 1;
    pcVar13 = pcVar13 + 1;
  } while( true );
  *pbVar9 = bVar8;
  FUN_00040c88(4,uVar3,uVar2,0xb28,uVar4,&local_3c,bVar8);
  param_2 = param_2 + 1;
  pbVar9 = pbVar9 + 1;
  if (pbVar9 == local_38 + 0x10) {
    FUN_00067ed0(local_38);
    return;
  }
  goto LAB_0003a41a;
}

